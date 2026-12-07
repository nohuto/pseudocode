/*
 * XREFs of WerEscalationReadImageVersionInfoForModuleBase
 * Callers:
 *     WerEscalationReadImageVersionInfoForModuleBaseSafe
 * Callees:
 *     RtlCompareMemory
 *     RtlImageNtHeaderEx
 *     wcslen
 */

int __fastcall WerEscalationReadImageVersionInfoForModuleBase(char *BaseOfImage, __int64 a2)
{
  SIZE_T v4; // rax
  PIMAGE_NT_HEADERS v5; // rcx
  __int64 VirtualAddress; // r8
  char *v7; // rdx
  char *v8; // r8
  unsigned int v9; // ecx
  unsigned int v10; // r10d
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // rcx
  unsigned int i; // r9d
  unsigned __int64 v14; // r9
  __int64 v15; // rcx
  unsigned int v16; // r11d
  unsigned __int64 v17; // r10
  unsigned __int64 v18; // rcx
  unsigned int j; // r9d
  unsigned __int64 v20; // r9
  unsigned __int64 v21; // r10
  unsigned __int64 v22; // r9
  unsigned int *v23; // rcx
  char *v24; // rsi
  unsigned __int64 v25; // rbp
  size_t v26; // r8
  _WORD *v27; // rax
  __int64 v28; // rcx
  __int16 v29; // dx
  unsigned __int64 v30; // rbx
  unsigned __int64 v31; // rdi
  SIZE_T v32; // rcx
  int v33; // ebx
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rax
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+40h] [rbp+8h] BYREF

  OutHeaders = 0LL;
  *(_OWORD *)a2 = 0LL;
  LODWORD(v4) = RtlImageNtHeaderEx(3u, BaseOfImage, 0LL, &OutHeaders);
  if ( (v4 & 0x80000000) == 0LL )
  {
    v5 = OutHeaders;
    *(_DWORD *)a2 = OutHeaders->FileHeader.TimeDateStamp;
    LODWORD(v4) = v5->OptionalHeader.CheckSum;
    *(_DWORD *)(a2 + 4) = v4;
    if ( v5->OptionalHeader.NumberOfRvaAndSizes > 2 )
    {
      VirtualAddress = v5->OptionalHeader.DataDirectory[2].VirtualAddress;
      if ( (_DWORD)VirtualAddress )
      {
        if ( v5->OptionalHeader.DataDirectory[2].Size >= 0x10 )
        {
          v7 = &BaseOfImage[v5->OptionalHeader.SizeOfImage];
          if ( v7 >= BaseOfImage )
          {
            v8 = &BaseOfImage[VirtualAddress];
            v4 = (SIZE_T)(v8 + 16);
            if ( v8 + 16 <= v7 && v4 >= (unsigned __int64)v8 && v8 >= BaseOfImage && v8 <= v7 )
            {
              if ( v8 )
              {
                v9 = *((unsigned __int16 *)v8 + 6);
                v10 = *((unsigned __int16 *)v8 + 7);
                LODWORD(v4) = v10 + v9;
                if ( v9 < v10 + v9 )
                {
                  LODWORD(v4) = *((unsigned __int16 *)v8 + 6);
                  v11 = (unsigned __int64)&v8[8 * *((unsigned __int16 *)v8 + 6) + 24];
                  v12 = (unsigned __int64)&v8[8 * *((unsigned __int16 *)v8 + 6) + 16];
                  if ( v11 <= (unsigned __int64)v7
                    && v11 >= v12
                    && v12 >= (unsigned __int64)BaseOfImage
                    && v12 <= (unsigned __int64)v7
                    && v12 )
                  {
                    for ( i = 0; i < v10; ++i )
                    {
                      if ( *(int *)v12 >= 0 && (unsigned __int16)*(_DWORD *)v12 == 16 )
                      {
                        v4 = *(unsigned int *)(v12 + 4);
                        if ( (v4 & 0x80000000) != 0LL )
                        {
                          LODWORD(v4) = v4 & 0x7FFFFFFF;
                          v14 = (unsigned __int64)&v8[v4];
                          v4 += (SIZE_T)(v8 + 16);
                          if ( v4 <= (unsigned __int64)v7
                            && v4 >= v14
                            && v14 >= (unsigned __int64)BaseOfImage
                            && v14 <= (unsigned __int64)v7 )
                          {
                            v15 = *(unsigned __int16 *)(v14 + 12);
                            v16 = *(unsigned __int16 *)(v14 + 14);
                            LODWORD(v4) = v16 + v15;
                            if ( (unsigned int)v15 < v16 + (unsigned int)v15 )
                            {
                              v17 = v14 + 8 * (v15 + 3);
                              v18 = v14 + 8 * (v15 + 2);
                              if ( v17 <= (unsigned __int64)v7
                                && v17 >= v18
                                && v18 >= (unsigned __int64)BaseOfImage
                                && v18 <= (unsigned __int64)v7
                                && v18 )
                              {
                                for ( j = 0; j < v16; ++j )
                                {
                                  if ( *(int *)v18 >= 0 && (unsigned __int16)*(_DWORD *)v18 == 1 )
                                  {
                                    v4 = *(unsigned int *)(v18 + 4);
                                    if ( (v4 & 0x80000000) != 0LL )
                                    {
                                      LODWORD(v4) = v4 & 0x7FFFFFFF;
                                      v20 = (unsigned __int64)&v8[v4];
                                      v21 = (unsigned __int64)&v8[v4 + 16];
                                      if ( v21 <= (unsigned __int64)v7
                                        && v21 >= v20
                                        && v20 >= (unsigned __int64)BaseOfImage
                                        && v20 <= (unsigned __int64)v7 )
                                      {
                                        LODWORD(v4) = *(unsigned __int16 *)(v20 + 12);
                                        if ( (_DWORD)v4 + *(unsigned __int16 *)(v20 + 14) )
                                        {
                                          v22 = v20 + 24;
                                          if ( v22 <= (unsigned __int64)v7 && v22 >= v21 )
                                          {
                                            if ( v21 )
                                            {
                                              v4 = *(unsigned int *)(v21 + 4);
                                              if ( (v4 & 0x80000000) == 0LL )
                                              {
                                                v23 = (unsigned int *)&v8[v4];
                                                v4 += (SIZE_T)(v8 + 16);
                                                if ( v4 <= (unsigned __int64)v7
                                                  && v4 >= (unsigned __int64)v23
                                                  && v23 >= (unsigned int *)BaseOfImage
                                                  && v23 <= (unsigned int *)v7
                                                  && v23[1] >= 0x5C )
                                                {
                                                  v24 = &BaseOfImage[*v23];
                                                  v4 = (SIZE_T)(v24 + 92);
                                                  if ( v24 + 92 <= v7
                                                    && v4 >= (unsigned __int64)v24
                                                    && v24 >= BaseOfImage
                                                    && v24 <= v7 )
                                                  {
                                                    if ( v24 )
                                                    {
                                                      v4 = (SIZE_T)(v24 + 38);
                                                      v25 = (unsigned __int64)(v24 + 6);
                                                      if ( v24 + 38 <= v7
                                                        && v4 >= v25
                                                        && v25 >= (unsigned __int64)BaseOfImage
                                                        && v25 <= (unsigned __int64)v7 )
                                                      {
                                                        v26 = 2 * wcslen(L"VS_VERSION_INFO");
                                                        LODWORD(v4) = 65532;
                                                        if ( v26 >= 0xFFFE )
                                                        {
                                                          LOWORD(v26) = -4;
                                                        }
                                                        if ( v24 != (char *)-6LL )
                                                        {
                                                          v27 = v24 + 6;
                                                          v28 = 16LL;
                                                          do
                                                          {
                                                            if ( !*v27 )
                                                            {
                                                              break;
                                                            }
                                                            ++v27;
                                                            --v28;
                                                          }
                                                          while ( v28 );
                                                          v29 = 16 - v28;
                                                          LODWORD(v4) = 0;
                                                          if ( v28 )
                                                          {
                                                            v26 = (unsigned __int16)v26;
                                                            v30 = (unsigned __int64)(unsigned __int16)v26 >> 1;
                                                            v31 = (unsigned __int64)(unsigned __int16)(2 * v29) >> 1;
                                                            if ( v30 > v31 )
                                                            {
                                                              v26 = (unsigned __int16)(2 * v29);
                                                            }
                                                            v4 = RtlCompareMemory(
                                                                   L"VS_VERSION_INFO",
                                                                   v24 + 6,
                                                                   v26 & 0xFFFFFFFFFFFFFFFEuLL) >> 1;
                                                            v32 = v30;
                                                            if ( v30 > v31 )
                                                            {
                                                              v32 = v31;
                                                            }
                                                            if ( v4 < v32 )
                                                            {
                                                              v33 = aVsVersionInfo[v4]
                                                                  - *(unsigned __int16 *)(v25 + 2 * v4);
                                                            }
                                                            else
                                                            {
                                                              v33 = v30 - v31;
                                                            }
                                                            if ( !v33 )
                                                            {
                                                              *(_DWORD *)(a2 + 8) = *((_DWORD *)v24 + 12);
                                                              LODWORD(v4) = *((_DWORD *)v24 + 13);
                                                              *(_DWORD *)(a2 + 12) = v4;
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
                                        }
                                      }
                                    }
                                    return v4;
                                  }
                                  v35 = v18;
                                  v18 += 8LL;
                                  v4 = v35 + 16;
                                  if ( v4 > (unsigned __int64)v7
                                    || v4 < v18
                                    || v18 < (unsigned __int64)BaseOfImage
                                    || v18 > (unsigned __int64)v7 )
                                  {
                                    return v4;
                                  }
                                }
                              }
                            }
                          }
                        }
                        return v4;
                      }
                      v34 = v12;
                      v12 += 8LL;
                      v4 = v34 + 16;
                      if ( v4 > (unsigned __int64)v7
                        || v4 < v12
                        || v12 < (unsigned __int64)BaseOfImage
                        || v12 > (unsigned __int64)v7 )
                      {
                        return v4;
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
  }
  return v4;
}
