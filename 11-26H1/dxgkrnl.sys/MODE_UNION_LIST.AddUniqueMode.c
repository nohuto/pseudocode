/*
 * XREFs of ?AddUniqueMode@MODE_UNION_LIST@@QEAAJAEBU_D3DKMT_DISPLAYMODE@@@Z
 * Callers:
 *     ??ROBTAIN_MODES_ON_SOURCE@@QEBAJPEAPEAU_D3DKMT_DISPLAYMODE@@PEAI01@Z
 *     ??ROBTAIN_PREFERRED_MODES_ON_PATH@@QEBAJPEAPEAU_D3DKMT_DISPLAYMODE@@PEAI@Z
 * Callees:
 *     ?AddMode@MODE_UNION_LIST@@QEAAJAEBU_D3DKMT_DISPLAYMODE@@I@Z
 *     ?RemoveMode@MODE_UNION_LIST@@AEAAXI@Z
 *     _UpgradeDispModeFlags
 */

__int64 __fastcall MODE_UNION_LIST::AddUniqueMode(MODE_UNION_LIST *this, const struct _D3DKMT_DISPLAYMODE *a2)
{
  __int64 v2; // rbx
  __int64 v5; // rbp
  __int64 v6; // r10
  __int64 v7; // rdx
  __int64 v8; // r9
  int v9; // ecx
  unsigned __int32 Width; // eax
  int v11; // r9d
  __int64 v12; // rax
  int v13; // r8d
  unsigned __int32 Height; // ecx
  int v15; // ecx
  int v16; // eax
  __int64 v18; // rcx

  LODWORD(v2) = *((_DWORD *)this + 4);
  if ( !(_DWORD)v2 )
  {
    return MODE_UNION_LIST::AddMode(this, a2, v2);
  }
  v5 = *((_QWORD *)this + 4);
  v6 = (unsigned int)(v2 - 1);
  v7 = *((_QWORD *)this + 1);
  v8 = 44LL * *(unsigned int *)(v5 + 4 * v6);
  v9 = *(_DWORD *)(v8 + v7);
  if ( a2->Width != v9 )
  {
    Width = a2->Width;
    goto LABEL_12;
  }
  v9 = *(_DWORD *)(v8 + v7 + 4);
  Width = a2->Height;
  if ( Width != v9 )
  {
    goto LABEL_12;
  }
  v9 = *(_DWORD *)(v8 + v7 + 8);
  Width = a2->Format;
  if ( Width != v9 )
  {
    goto LABEL_12;
  }
  v9 = (*(_DWORD *)(v8 + v7 + 40) >> 4) & 1;
  Width = (*((_DWORD *)&a2->Flags + 1) >> 4) & 1;
  if ( Width != v9 )
  {
    goto LABEL_12;
  }
  v9 = *(_DWORD *)(v8 + v7 + 12);
  Width = a2->IntegerRefreshRate;
  if ( Width != v9
    || (v9 = *(_DWORD *)(v8 + v7 + 24), Width = a2->ScanLineOrdering, Width != v9)
    || (v9 = *(_DWORD *)(v8 + v7 + 32), Width = a2->DisplayFixedOutput, Width != v9)
    || (v9 = *(_DWORD *)(v8 + v7 + 28), Width = a2->DisplayOrientation, Width != v9) )
  {
LABEL_12:
    if ( (int)(Width - v9) <= 0 )
    {
      goto LABEL_13;
    }
    return MODE_UNION_LIST::AddMode(this, a2, v2);
  }
LABEL_13:
  if ( (int)v6 < 0 )
  {
    v2 = 0LL;
LABEL_36:
    v15 = 0;
  }
  else
  {
    v11 = 0;
    do
    {
      v2 = (unsigned int)(((int)v6 + v11) >> 1);
      v12 = 44LL * *(unsigned int *)(v5 + 4LL * (int)v2);
      v13 = *(_DWORD *)(v7 + v12);
      if ( a2->Width == v13 )
      {
        v13 = *(_DWORD *)(v7 + v12 + 4);
        Height = a2->Height;
        if ( Height == v13 )
        {
          v13 = *(_DWORD *)(v7 + v12 + 8);
          Height = a2->Format;
          if ( Height == v13 )
          {
            v13 = (*(_DWORD *)(v7 + v12 + 40) >> 4) & 1;
            Height = (*((_DWORD *)&a2->Flags + 1) >> 4) & 1;
            if ( Height == v13 )
            {
              v13 = *(_DWORD *)(v7 + v12 + 12);
              Height = a2->IntegerRefreshRate;
              if ( Height == v13 )
              {
                v13 = *(_DWORD *)(v7 + v12 + 24);
                Height = a2->ScanLineOrdering;
                if ( Height == v13 )
                {
                  v13 = *(_DWORD *)(v7 + v12 + 32);
                  Height = a2->DisplayFixedOutput;
                  if ( Height == v13 )
                  {
                    v13 = *(_DWORD *)(v7 + v12 + 28);
                    Height = a2->DisplayOrientation;
                    if ( Height == v13 )
                    {
                      goto LABEL_36;
                    }
                  }
                }
              }
            }
          }
        }
      }
      else
      {
        Height = a2->Width;
      }
      v15 = Height - v13;
      if ( !v15 )
      {
        break;
      }
      v16 = v2 - 1;
      if ( v15 >= 0 )
      {
        v16 = v6;
      }
      LODWORD(v6) = v16;
      if ( v15 >= 0 )
      {
        v11 = v2 + 1;
      }
    }
    while ( v11 <= v16 );
  }
  if ( v15 > 0 )
  {
    v2 = (unsigned int)(v2 + 1);
  }
  if ( v15 )
  {
    return MODE_UNION_LIST::AddMode(this, a2, v2);
  }
  v18 = v7 + 44LL * *(unsigned int *)(v5 + 4 * v2);
  if ( !v18 )
  {
    return MODE_UNION_LIST::AddMode(this, a2, v2);
  }
  if ( (*(_DWORD *)(v18 + 36) & 2) != 0 )
  {
    MODE_UNION_LIST::RemoveMode(this, v2);
    MODE_UNION_LIST::AddMode(this, a2, v2);
  }
  else
  {
    UpgradeDispModeFlags(v18, (__int64)a2);
  }
  return 0LL;
}
