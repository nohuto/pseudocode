/*
 * XREFs of ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z @ 0x1805869E0
 * Callers:
 *     ?WriteIconToICOFile@@YA_NPEBGH0@Z @ 0x180587058 (-WriteIconToICOFile@@YA_NPEBGH0@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     LocalFree_0 @ 0x1802ABD91 (LocalFree_0.c)
 *     WINRT_IMPL_CloseHandle @ 0x1802ABDA9 (WINRT_IMPL_CloseHandle.c)
 *     CreateFileW_0 @ 0x1802ABDE5 (CreateFileW_0.c)
 *     ReadFile_0 @ 0x1802ABDF1 (ReadFile_0.c)
 *     SetFilePointer_0 @ 0x1802AC5AF (SetFilePointer_0.c)
 *     ?AdjustIconImagePointers@@YA_NPEAUICONIMAGE@@@Z @ 0x180586310 (-AdjustIconImagePointers@@YA_NPEAUICONIMAGE@@@Z.c)
 *     ?FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z @ 0x1805863F0 (-FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z.c)
 *     ?IsPNGImage@@YA_NPEBE@Z @ 0x180586458 (-IsPNGImage@@YA_NPEBE@Z.c)
 *     ?IsValidPNGImage@@YA_NPEBE@Z @ 0x180586484 (-IsValidPNGImage@@YA_NPEBE@Z.c)
 *     ?ReadICOHeader@@YAIPEAX@Z @ 0x180586500 (-ReadICOHeader@@YAIPEAX@Z.c)
 */

struct ICONRESOURCE *__fastcall ReadIconFromICOFile(LPCWSTR lpSrc)
{
  struct ICONRESOURCE *v1; // rbx
  HANDLE FileW_0; // rax
  void *v3; // rsi
  bool i; // di
  unsigned int ICOHeader; // eax
  void *v6; // rcx
  unsigned int v7; // r14d
  int v8; // eax
  unsigned __int16 *v9; // rcx
  unsigned __int64 v10; // rcx
  void *v11; // rcx
  _DWORD *v12; // r14
  __int64 v13; // rcx
  unsigned int v14; // r13d
  unsigned __int64 v15; // r12
  const unsigned __int8 *v16; // rcx
  unsigned __int8 *v17; // r9
  DWORD NumberOfBytesRead; // [rsp+40h] [rbp-C0h] BYREF
  struct ICONRESOURCE *v20; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID lpBuffer; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Dest[264]; // [rsp+60h] [rbp-A0h] BYREF

  v1 = 0LL;
  v20 = 0LL;
  if ( !ExpandEnvironmentStringsForUserW(0LL, lpSrc, Dest, 0x104u) )
    goto LABEL_21;
  FileW_0 = CreateFileW_0(Dest, 0x80000000, 0, 0LL, 3u, 0x80u, 0LL);
  v3 = FileW_0;
  if ( FileW_0 == (HANDLE)-1LL )
    goto LABEL_21;
  i = 0;
  ICOHeader = ReadICOHeader(FileW_0);
  v7 = ICOHeader;
  if ( ICOHeader != -1 )
  {
    v8 = CTLocalAllocPolicy::Alloc(v6, 64, ((unsigned __int64)ICOHeader << 6) + 1112, (void **)&v20);
    v1 = v20;
    if ( v8 >= 0 )
    {
      v9 = (unsigned __int16 *)((char *)v20 + 4);
      *((_DWORD *)v20 + 261) = v7;
      StringCchCopyW(v9, 0x104uLL, Dest);
      StringCchCopyW((unsigned __int16 *)v1 + 262, 0x104uLL, (unsigned __int16 *)&pszStart);
      NumberOfBytesRead = 0;
      v10 = *((unsigned int *)v1 + 261);
      lpBuffer = 0LL;
      v21 = 0LL;
      if ( (int)ULongLongMult(v10, 0x10uLL, &v21) >= 0 && (int)CTLocalAllocPolicy::Alloc(v11, 64, v21, &lpBuffer) >= 0 )
      {
        v12 = lpBuffer;
        if ( ReadFile_0(v3, lpBuffer, 16 * *((_DWORD *)v1 + 261), &NumberOfBytesRead, 0LL) )
        {
          v13 = 16LL * *((unsigned int *)v1 + 261);
          if ( NumberOfBytesRead == v13 )
          {
            v14 = 0;
            for ( i = 1; v14 < *((_DWORD *)v1 + 261); ++v14 )
            {
              if ( !i )
                break;
              v15 = (unsigned __int64)v14 << 6;
              i = 0;
              if ( (int)CTLocalAllocPolicy::Alloc(
                          (void *)v13,
                          64,
                          (unsigned int)v12[4 * v14 + 2],
                          (void **)((char *)v1 + v15 + 1064)) >= 0 )
              {
                *(_DWORD *)((char *)v1 + v15 + 1072) = v12[4 * v14 + 2];
                if ( SetFilePointer_0(v3, v12[4 * v14 + 3], 0LL, 0) != -1
                  && ReadFile_0(v3, *(LPVOID *)((char *)v1 + v15 + 1064), v12[4 * v14 + 2], &NumberOfBytesRead, 0LL)
                  && NumberOfBytesRead == v12[4 * v14 + 2] )
                {
                  if ( IsPNGImage(*(const unsigned __int8 **)((char *)v1 + v15 + 1064)) )
                  {
                    if ( IsValidPNGImage(v16) )
                    {
                      i = 1;
                      *(_DWORD *)((char *)v1 + v15 + 1048) = v17[19] | ((v17[18] | ((v17[17] | (v17[16] << 8)) << 8)) << 8);
                      v13 = v17[23] | ((v17[22] | ((v17[21] | (v17[20] << 8)) << 8)) << 8);
                      *(_DWORD *)((char *)v1 + v15 + 1052) = v13;
                      *(_QWORD *)((char *)v1 + v15 + 1088) = v17 + 16;
                    }
                  }
                  else
                  {
                    i = AdjustIconImagePointers((struct ICONRESOURCE *)((char *)v1 + v15 + 1048)) != 0;
                  }
                }
              }
            }
            LocalFree_0(v12);
          }
        }
      }
    }
  }
  WINRT_IMPL_CloseHandle(v3);
  if ( !i )
  {
LABEL_21:
    FreeIconResource(&v20);
    return v20;
  }
  return v1;
}
