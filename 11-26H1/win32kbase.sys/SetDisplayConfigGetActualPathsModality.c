/*
 * XREFs of ?SetDisplayConfigGetActualPathsModality@@YAJPEAPEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callers:
 *     DrvSetActualPathModalityToDisplayJournal
 *     DrvSetDisplayConfig
 * Callees:
 *     _guard_dispatch_icall
 *     GetPathsModality
 *     GreDeleteFastMutex
 *     memset
 *     PALLOCNOZ
 */

__int64 __fastcall SetDisplayConfigGetActualPathsModality(struct D3DKMT_GETPATHSMODALITY **a1)
{
  int v1; // ebx
  __int64 DxgkWin32kInterface; // rax
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // r8
  _DWORD *v8; // rdx
  int v9; // eax
  int PathsModality; // r12d
  char *v11; // rdi
  unsigned int v12; // r8d
  unsigned int v13; // ebx
  unsigned int i; // r15d
  char *v15; // r14
  __int64 v16; // rsi
  int v17; // r9d
  int v18; // edx
  _DWORD *v19; // rcx
  char *v20; // r13
  __int64 v21; // rdx
  _OWORD *v22; // rcx
  _OWORD *v23; // rax
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int64 v33; // rax
  __int64 v34; // rax
  int v35; // ecx
  unsigned __int64 v36; // rdx
  __int64 v37; // rax
  unsigned __int64 v38; // rdx
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rax
  __int128 v43; // [rsp+20h] [rbp-E0h] BYREF
  PVOID Buffer[2]; // [rsp+30h] [rbp-D0h]
  _BYTE v45[304]; // [rsp+40h] [rbp-C0h] BYREF

  v1 = 0;
  v43 = 0LL;
  *(_OWORD *)Buffer = 0LL;
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(a1);
  if ( (*(unsigned int (__fastcall **)(__int128 *, _QWORD))(DxgkWin32kInterface + 696))(&v43, 0LL) == -1073741789 )
  {
    if ( LODWORD(Buffer[0]) )
    {
      Buffer[1] = (PVOID)PALLOCNOZ((unsigned int)(1088 * LODWORD(Buffer[0])), 2004116844LL, v5);
      if ( Buffer[1] )
      {
        HIDWORD(Buffer[0]) = Buffer[0];
        v6 = DxDdGetDxgkWin32kInterface(v4);
        if ( (*(unsigned int (__fastcall **)(__int128 *, _QWORD))(v6 + 696))(&v43, 0LL) == -1073741789
          && (v4 = LODWORD(Buffer[0]), LODWORD(Buffer[0]) <= HIDWORD(Buffer[0])) )
        {
          if ( LODWORD(Buffer[0]) )
          {
            v7 = LODWORD(Buffer[0]);
            v8 = (char *)Buffer[1] + 1084;
            do
            {
              v9 = v1 + 1;
              if ( (*v8 & 1) == 0 )
              {
                v9 = v1;
              }
              v8 += 272;
              v1 = v9;
              --v7;
            }
            while ( v7 );
          }
        }
        else
        {
          Buffer[0] = 0LL;
        }
      }
    }
  }
  PathsModality = GetPathsModality(v4, (char **)a1, 0x1000040u, v1, v43);
  if ( PathsModality >= 0 )
  {
    v11 = (char *)*a1;
    if ( v1 )
    {
      v12 = (unsigned int)Buffer[0];
      v13 = 0;
      for ( i = *((unsigned __int16 *)v11 + 10); v13 < v12; ++v13 )
      {
        if ( i >= *((unsigned __int16 *)v11 + 11) )
        {
          break;
        }
        v15 = (char *)Buffer[1];
        v16 = 1088LL * v13;
        if ( (*(_DWORD *)((_BYTE *)Buffer[1] + v16 + 1084) & 1) != 0 )
        {
          v17 = *((unsigned __int16 *)v11 + 10);
          v18 = 0;
          if ( (_WORD)v17 )
          {
            v19 = v11 + 76;
            while ( *(v19 - 1) != *(_DWORD *)((char *)Buffer[1] + v16)
                 || *v19 != *(_DWORD *)((char *)Buffer[1] + v16 + 4)
                 || v19[2] != *(_DWORD *)((char *)Buffer[1] + v16 + 8) )
            {
              ++v18;
              v19 += 74;
              if ( v18 >= v17 )
              {
                goto LABEL_24;
              }
            }
          }
          else
          {
LABEL_24:
            v20 = &v11[296 * i];
            memset(v45, 0, 0x128uLL);
            v21 = 2LL;
            v22 = v20 + 56;
            v23 = v45;
            do
            {
              v24 = v23[1];
              *v22 = *v23;
              v25 = v23[2];
              v22[1] = v24;
              v26 = v23[3];
              v22[2] = v25;
              v27 = v23[4];
              v22[3] = v26;
              v28 = v23[5];
              v22[4] = v27;
              v29 = v23[6];
              v22[5] = v28;
              v30 = v23[7];
              v23 += 8;
              v22[6] = v29;
              v22 += 8;
              *(v22 - 1) = v30;
              --v21;
            }
            while ( v21 );
            v31 = *v23;
            v32 = v23[1];
            v33 = *((_QWORD *)v23 + 4);
            *v22 = v31;
            v22[1] = v32;
            *((_QWORD *)v22 + 4) = v33;
            *((_DWORD *)v20 + 21) = *(_DWORD *)&v15[v16 + 8];
            *((_QWORD *)v20 + 9) = *(_QWORD *)&v15[v16];
            v34 = 0x1000000000000000LL;
            v20[185] = *(_DWORD *)&v15[v16 + 1084] & 2 | ((*(_DWORD *)&v15[v16 + 1084] & 4) != 0) | (*(_DWORD *)&v15[v16 + 1084] >> 3) & 4;
            v35 = *(_DWORD *)&v15[v16 + 1056];
            if ( v35 != 5 )
            {
              v34 = 0LL;
            }
            v36 = v34 | ((unsigned __int64)(*(_DWORD *)&v15[v16 + 1084] & 0x10) << 53);
            v37 = 0x1000000000000000LL;
            if ( v35 != 3 )
            {
              v37 = 0LL;
            }
            v38 = v37 | v36;
            v39 = 0x400000000000000LL;
            if ( v35 != 2 )
            {
              v39 = 0LL;
            }
            v40 = v39 | v38;
            v41 = 0x908700000000000LL;
            if ( v35 != 4 )
            {
              v41 = 0x108700000000000LL;
            }
            *((_QWORD *)v20 + 7) |= v41 | v40;
            v12 = (unsigned int)Buffer[0];
            ++i;
          }
        }
      }
      *((_WORD *)v11 + 10) = i;
    }
  }
  if ( Buffer[1] )
  {
    GreDeleteFastMutex((char *)Buffer[1]);
  }
  return (unsigned int)PathsModality;
}
