/*
 * XREFs of PciRootAssembleCustomProperties
 * Callers:
 *     PciRootSetCustomProperties
 * Callees:
 *     <none>
 */

__int64 __fastcall PciRootAssembleCustomProperties(__int64 a1, __int64 a2)
{
  int v2; // r8d
  _DWORD *v3; // r9
  int v4; // eax
  unsigned int i; // r11d
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int v15; // edx
  char v16; // cl
  char v17; // cl
  char v18; // cl
  char v19; // cl
  __int64 v20; // rcx
  bool v21; // cf
  __int64 v22; // rdx
  char v23; // cl
  unsigned int v24; // edx
  unsigned int v25; // edx
  unsigned int v26; // edx
  unsigned int v27; // edx
  unsigned int v28; // edx
  unsigned int v29; // edx
  unsigned int v30; // edx
  unsigned int v31; // edx
  __int64 v32; // rcx
  char v33; // cl

  v2 = *(_DWORD *)(a1 + 64);
  v3 = (_DWORD *)(a2 + 32);
  v4 = *(_DWORD *)(a1 + 72);
  for ( i = 0; i < 0x13; ++i )
  {
    v7 = *(_DWORD *)(*((_QWORD *)v3 - 4) + 16LL);
    if ( v7 > 0xA )
    {
      v24 = v7 - 11;
      if ( v24 )
      {
        v25 = v24 - 1;
        if ( !v25 )
        {
          v19 = v4;
          goto LABEL_19;
        }
        v26 = v25 - 1;
        if ( !v26 )
        {
          v18 = v4;
          goto LABEL_17;
        }
        v27 = v26 - 1;
        if ( !v27 )
        {
          v16 = v4;
          goto LABEL_15;
        }
        v28 = v27 - 1;
        if ( !v28 )
        {
          v23 = v4;
          goto LABEL_36;
        }
        v29 = v28 - 1;
        if ( v29 )
        {
          v30 = v29 - 1;
          if ( !v30 )
          {
            if ( v4 || (v20 = 0LL, (PciSystemWideHackFlags & 0x80u) != 0LL) )
            {
              v20 = 0xFFFFFFFFLL;
            }
            goto LABEL_62;
          }
          v31 = v30 - 1;
          if ( v31 )
          {
            if ( v31 != 1 )
            {
              return 0LL;
            }
            v32 = *(_QWORD *)(a1 + 8);
            if ( v32 )
            {
              v20 = *(unsigned __int16 *)(v32 + 8);
            }
            else
            {
              v20 = 0LL;
            }
            goto LABEL_62;
          }
          v22 = (unsigned int)-(PciSystemMsiEnabled != 0);
LABEL_27:
          *((_QWORD *)v3 - 1) = v22;
LABEL_63:
          *v3 = 0;
          goto LABEL_64;
        }
        v33 = v4;
      }
      else
      {
        v33 = v2;
      }
      v17 = v33 & 0x10;
      goto LABEL_60;
    }
    if ( v7 == 10 )
    {
      v23 = v2;
LABEL_36:
      v17 = v23 & 8;
      goto LABEL_60;
    }
    v8 = v7 - 1;
    if ( !v8 )
    {
      v20 = *(int *)(a1 + 40);
      goto LABEL_62;
    }
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            v13 = v12 - 1;
            if ( !v13 )
            {
              v21 = (*(_BYTE *)(*(_QWORD *)(a1 + 16) + 1112LL) & 0x10) != 0;
              goto LABEL_61;
            }
            v14 = v13 - 1;
            if ( v14 )
            {
              v15 = v14 - 1;
              if ( v15 )
              {
                if ( v15 != 1 )
                {
                  return 0LL;
                }
                v16 = v2;
LABEL_15:
                v17 = v16 & 4;
LABEL_60:
                v21 = v17 != 0;
LABEL_61:
                v20 = -(__int64)v21;
LABEL_62:
                *((_QWORD *)v3 - 1) = v20;
                goto LABEL_63;
              }
              v18 = v2;
LABEL_17:
              v17 = v18 & 2;
              goto LABEL_60;
            }
            v19 = v2;
LABEL_19:
            v20 = ((v19 & 1) == 0) - 1LL;
            goto LABEL_62;
          }
          if ( *(_DWORD *)(a1 + 40) != 3 && *(_BYTE *)(a1 + 44) )
          {
            v20 = *(int *)(a1 + 60);
            goto LABEL_62;
          }
        }
        else if ( *(_DWORD *)(a1 + 40) != 3 && *(_BYTE *)(a1 + 44) )
        {
          v22 = -(__int64)(*(_BYTE *)(a1 + 56) != 0);
          goto LABEL_27;
        }
      }
      else if ( *(_DWORD *)(a1 + 40) != 3 && *(_BYTE *)(a1 + 44) )
      {
        v20 = *(unsigned int *)(a1 + 52);
        goto LABEL_62;
      }
    }
    else if ( *(_DWORD *)(a1 + 40) != 3 && *(_BYTE *)(a1 + 44) )
    {
      v20 = *(unsigned int *)(a1 + 48);
      goto LABEL_62;
    }
LABEL_64:
    v3 += 10;
  }
  return 0LL;
}
