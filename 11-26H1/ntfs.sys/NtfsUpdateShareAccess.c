/*
 * XREFs of NtfsUpdateShareAccess
 * Callers:
 *     NtfsOpenAttribute
 * Callees:
 *     <none>
 */

void __fastcall NtfsUpdateShareAccess(_FILE_OBJECT *a1, char a2, __int64 a3, __int64 a4)
{
  _LINK_SHARE_ACCESS *v4; // rbx
  ULONG v6; // r9d
  int v7; // eax
  char v8; // cl
  int v9; // eax
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  _QWORD *v12; // rdx
  _QWORD *v13; // rdx

  v4 = 0LL;
  v6 = 0;
  if ( (a2 & 3) == 0 || (a2 & 1) == 0 )
  {
    if ( !a4 )
    {
      goto LABEL_7;
    }
    goto LABEL_3;
  }
  if ( !a4 )
  {
    if ( *(_WORD *)(a3 + 264) )
    {
      goto LABEL_24;
    }
    v9 = *(_DWORD *)(a3 + 256);
    if ( v9 == 128 )
    {
      goto LABEL_14;
    }
    if ( v9 )
    {
LABEL_24:
      if ( *(_DWORD *)(a3 + 256) != 160 )
      {
        goto LABEL_7;
      }
    }
    else if ( (*(_DWORD *)(a3 + 200) & 0x10) == 0 )
    {
      goto LABEL_7;
    }
LABEL_14:
    a1->DeleteAccess = 0;
    a1->SharedDelete = 1;
    IoUpdateLinkShareAccessEx(a1, (PSHARE_ACCESS)(a3 + 228), 0LL, 0);
    return;
  }
LABEL_3:
  v4 = (_LINK_SHARE_ACCESS *)(a4 + 36);
  if ( *(_WORD *)(a3 + 264) )
  {
    goto LABEL_4;
  }
  v7 = *(_DWORD *)(a3 + 256);
  if ( v7 == 128 )
  {
    goto LABEL_7;
  }
  if ( v7 )
  {
LABEL_4:
    if ( *(_DWORD *)(a3 + 256) != 160 )
    {
      goto LABEL_16;
    }
  }
  else if ( (*(_DWORD *)(a3 + 200) & 0x10) == 0 )
  {
LABEL_16:
    v6 = 128;
  }
LABEL_7:
  IoUpdateLinkShareAccessEx(a1, (PSHARE_ACCESS)(a3 + 228), v4, v6);
  if ( v4 )
  {
    v8 = *(_BYTE *)(*(_QWORD *)(a4 + 192) + 65LL) & 3;
    if ( v8 == 2 || v8 == 1 )
    {
      v10 = *(_QWORD *)(a4 + 48);
      if ( v8 == 2 )
      {
        v11 = *(_QWORD **)(v10 + 48);
        v13 = (_QWORD *)(v10 + 48);
        while ( v11 != v13 )
        {
          if ( (*((_DWORD *)v11 - 13) & 2) == 0 && *(_BYTE *)(v11[17] + 65LL) == 1 )
          {
LABEL_33:
            *((_DWORD *)v11 - 5) = *(_DWORD *)(a4 + 36);
            *((_DWORD *)v11 - 4) = *(_DWORD *)(a4 + 40);
            *((_DWORD *)v11 - 3) = *(_DWORD *)(a4 + 44);
            return;
          }
          v11 = (_QWORD *)*v11;
        }
      }
      else
      {
        v11 = *(_QWORD **)(v10 + 48);
        v12 = (_QWORD *)(v10 + 48);
        while ( v11 != v12 )
        {
          if ( (*((_DWORD *)v11 - 13) & 2) == 0 && *(_BYTE *)(v11[17] + 65LL) == 2 )
          {
            goto LABEL_33;
          }
          v11 = (_QWORD *)*v11;
        }
      }
    }
  }
}
