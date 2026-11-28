/*
 * XREFs of ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x1802F7FD4
 * Callers:
 *     CCDllGetVersion @ 0x1802FA120 (CCDllGetVersion.c)
 * Callees:
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     RtlpCheckBounds @ 0x1802F8490 (RtlpCheckBounds.c)
 *     RtlpDetermineVersionResourceValueLengthInBytes @ 0x1802F84CC (RtlpDetermineVersionResourceValueLengthInBytes.c)
 *     RtlpFindNamedVerChild @ 0x1802F8548 (RtlpFindNamedVerChild.c)
 *     RtlpFindVersionResource @ 0x1802F85E4 (RtlpFindVersionResource.c)
 *     RtlpGetFirstVerChild @ 0x1802F8868 (RtlpGetFirstVerChild.c)
 *     RtlpGetNextVerSibling @ 0x1802F8904 (RtlpGetNextVerSibling.c)
 *     RtlpUntrustedStringLengthW @ 0x1802F8964 (RtlpUntrustedStringLengthW.c)
 */

void __fastcall RtlGetVersionResource(void *a1, __int64 a2, __int64 a3, struct _RTL_VERSION_RESOURCE *a4)
{
  __int64 v5; // rcx
  __int64 VersionResource; // rax
  unsigned __int16 *v7; // rbx
  unsigned __int16 *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // edx
  __int64 v12; // rcx
  __int64 NamedVerChild; // rax
  __int64 v14; // rbp
  unsigned __int64 FirstVerChild; // rsi
  __int64 NextVerSibling; // rax
  unsigned __int64 v17; // rbp
  __int64 v18; // rcx
  __int64 v19; // r14
  __int16 *v20; // rsi
  __int64 v21; // rcx
  unsigned __int64 v22; // rbp
  __int64 v23; // rax
  unsigned __int64 i; // r8
  unsigned __int64 v25; // rdx
  __int16 v26; // r9
  __int16 *v27; // rax
  __int64 v28; // rsi
  __int16 v29; // cx
  unsigned __int64 v30; // rbp
  __int64 v31; // r8
  char *v32; // rcx
  unsigned __int64 v33; // rsi
  char *v34; // r14
  __int16 v35; // ax
  __int64 v36; // r8
  char *j; // rdx
  unsigned __int64 k; // r8
  __int16 v39; // r9
  __int16 v40; // cx
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax

  if ( a4 )
  {
    memset_0(a4, 0, 0xE8uLL);
    if ( &_ImageBase != (IMAGE_DOS_HEADER *)-1LL )
    {
      VersionResource = RtlpFindVersionResource(v5, ~(unsigned __int64)&_ImageBase);
      v7 = (unsigned __int16 *)VersionResource;
      if ( VersionResource )
      {
        if ( (unsigned int)RtlpCheckBounds(VersionResource, 8LL, &_ImageBase, ~(unsigned __int64)&_ImageBase) )
        {
          if ( (unsigned int)RtlpCheckBounds(v8, *v8, v9, v10) )
          {
            if ( v11 > 0x5C
              && *(_WORD *)(v12 + 2) < (unsigned __int16)v11
              && *(_WORD *)(v12 + 2) == 52
              && !memcmp_0((const void *)(v12 + 6), L"VS_VERSION_INFO", 0x20uLL) )
            {
              *(_WORD *)a4 = v7[25];
              *((_WORD *)a4 + 1) = v7[24];
              *((_WORD *)a4 + 2) = v7[27];
              *((_WORD *)a4 + 3) = v7[26];
              *((_WORD *)a4 + 4) = v7[29];
              *((_WORD *)a4 + 5) = v7[28];
              *((_WORD *)a4 + 6) = v7[31];
              *((_WORD *)a4 + 7) = v7[30];
              NamedVerChild = RtlpFindNamedVerChild(v7, v7, L"StringFileInfo", 14LL);
              v14 = NamedVerChild;
              if ( NamedVerChild )
              {
                FirstVerChild = RtlpGetFirstVerChild(v7, NamedVerChild);
                if ( FirstVerChild )
                {
                  NextVerSibling = RtlpGetNextVerSibling(v7, v14);
                  v17 = NextVerSibling;
                  while ( NextVerSibling && FirstVerChild < v17 )
                  {
                    v18 = RtlpFindNamedVerChild(v7, FirstVerChild, L"FileVersion", 11LL);
                    if ( v18 )
                    {
                      v19 = *v7;
                      v20 = 0LL;
                      if ( (unsigned int)RtlpCheckBounds(v18, 8LL, v7, v19) )
                      {
                        v22 = (v21 + 33) & 0xFFFFFFFFFFFFFFFCuLL;
                        v23 = RtlpDetermineVersionResourceValueLengthInBytes(v7, v21, v22);
                        if ( v23 )
                          v20 = (__int16 *)(v22 & -(__int64)((unsigned int)RtlpCheckBounds(
                                                                             v22,
                                                                             v23,
                                                                             v7,
                                                                             (unsigned int)v19) != 0));
                      }
                      if ( RtlpUntrustedStringLengthW(v20, v7, v19) )
                      {
                        *((_QWORD *)a4 + 25) = v20;
                        for ( i = 0LL; i < 4; ++i )
                        {
                          v25 = 0LL;
                          while ( 1 )
                          {
                            v26 = v20[v25];
                            if ( (unsigned __int16)(v26 - 48) > 9u )
                              break;
                            *((_WORD *)a4 + 6 * i + v25++ + 61) = v26;
                            if ( v25 >= 6 )
                              return;
                          }
                          if ( !v25 )
                            return;
                          v27 = &v20[v25];
                          v28 = 0LL;
                          if ( *v27 == 46 )
                            v28 = 1LL;
                          v20 = &v27[v28];
                        }
                        while ( 1 )
                        {
                          v29 = *v20;
                          if ( ((*v20 - 32) & 0xFFF7) != 0 )
                            break;
                          ++v20;
                        }
                        v30 = 0LL;
                        if ( v29 )
                        {
                          do
                          {
                            if ( v29 == 40 )
                              break;
                            if ( v29 == 46 )
                              break;
                            v29 = v20[++v30];
                          }
                          while ( v29 );
                          if ( v30 )
                          {
                            v31 = v30;
                            if ( v30 >= 0x10 )
                              v31 = 15LL;
                            memcpy_0((char *)a4 + 90, v20, 2 * v31);
                          }
                        }
                        v32 = (char *)&v20[v30];
                        v33 = 0LL;
                        if ( *(_WORD *)v32 == 40 )
                        {
                          v34 = v32 + 2;
                          v35 = *((_WORD *)v32 + 1);
                          if ( v35 )
                          {
                            do
                            {
                              if ( v35 == 41 )
                                break;
                              if ( v35 == 46 )
                                break;
                              ++v33;
                              v35 = *(_WORD *)&v32[2 * v33 + 2];
                            }
                            while ( v35 );
                            if ( v33 )
                            {
                              v36 = v33;
                              if ( v33 >= 0x10 )
                                v36 = 15LL;
                              memcpy_0((char *)a4 + 58, v34, 2 * v36);
                            }
                          }
                        }
                        else
                        {
                          v34 = v32;
                        }
                        for ( j = &v34[2 * v33]; *(_WORD *)j == 41 || *(_WORD *)j == 46; j += 2 )
                          ;
                        for ( k = 0LL; k < 5; ++k )
                        {
                          v39 = *(_WORD *)j;
                          if ( (unsigned __int16)(*(_WORD *)j - 48) > 9u )
                            return;
                          v40 = *((_WORD *)j + 1);
                          if ( (unsigned __int16)(v40 - 48) > 9u )
                            return;
                          v41 = 3 * k;
                          *((_WORD *)a4 + v41 + 86) = v40;
                          v42 = 6LL;
                          *((_WORD *)a4 + v41 + 85) = v39;
                          if ( (unsigned __int16)(*((_WORD *)j + 2) - 45) > 1u )
                            v42 = 4LL;
                          j += v42;
                        }
                        *((_WORD *)a4 + 8) = *((_WORD *)a4 + 94);
                        *((_WORD *)a4 + 9) = *((_WORD *)a4 + 95);
                        *((_WORD *)a4 + 11) = *((_WORD *)a4 + 97);
                        *((_WORD *)a4 + 12) = *((_WORD *)a4 + 98);
                        *((_WORD *)a4 + 10) = 58;
                        *(_DWORD *)((char *)a4 + 26) = 3145786;
                        *((_WORD *)a4 + 15) = 48;
                        v43 = *((unsigned __int16 *)a4 + 89);
                        if ( v43 - 529 + 10 * (unsigned __int64)*((unsigned __int16 *)a4 + 88) > 0xB )
                        {
                          *(_DWORD *)((char *)a4 + 34) = 88;
                        }
                        else
                        {
                          v44 = 3 * (v43 + 2 * (5LL * *((unsigned __int16 *)a4 + 88) - 264));
                          *((_WORD *)a4 + 17) = *(_WORD *)&algn_180663E98[60 * *((unsigned __int16 *)a4 + 88)
                                                                        - 3166
                                                                        + 6 * v43];
                          *((_WORD *)a4 + 18) = *(_WORD *)&algn_180663E98[2 * v44 + 4];
                          *((_WORD *)a4 + 19) = *(_WORD *)&algn_180663E98[2 * v44 + 6];
                          *((_WORD *)a4 + 21) = *((_WORD *)a4 + 91);
                          *((_WORD *)a4 + 22) = *((_WORD *)a4 + 92);
                          *((_WORD *)a4 + 26) = *((_WORD *)a4 + 85);
                          *((_WORD *)a4 + 27) = *((_WORD *)a4 + 86);
                          *((_WORD *)a4 + 20) = 32;
                          *(_DWORD *)((char *)a4 + 46) = 3276832;
                          *((_WORD *)a4 + 25) = 48;
                          *((_QWORD *)a4 + 26) = v7;
                          v45 = *v7;
                          *((_DWORD *)a4 + 56) |= 1u;
                          *((_QWORD *)a4 + 27) = v45;
                        }
                      }
                      return;
                    }
                    NextVerSibling = RtlpGetNextVerSibling(v7, FirstVerChild);
                    FirstVerChild = NextVerSibling;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}
