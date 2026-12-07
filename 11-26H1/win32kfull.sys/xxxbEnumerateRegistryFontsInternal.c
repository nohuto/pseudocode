/*
 * XREFs of ?xxxbEnumerateRegistryFontsInternal@@YAHPEAXK@Z
 * Callers:
 *     ?xxxbEnumerateRegistryFonts@@YAHKIPEBG0@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?vCheckMMInstance@@YAXPEAGPEAUtagDESIGNVECTOR@@@Z
 *     __security_check_cookie
 *     ExchangeW32ThreadLock
 *     memset_0
 *     PopAndFreeW32ThreadLock
 *     xxxAddFontResourceW
 */

__int64 __fastcall xxxbEnumerateRegistryFontsInternal(HANDLE KeyHandle, int a2)
{
  ULONG v4; // r14d
  __int64 result; // rax
  __int64 v6; // rdi
  struct tagTHREADINFO *v7; // rax
  ULONG v8; // esi
  NTSTATUS v9; // eax
  __int64 v10; // rdx
  unsigned __int64 v11; // rax
  __int16 v12; // bx
  WCHAR *v13; // rbx
  __int64 v14; // rax
  void *v15; // rbx
  ULONG ResultLength; // [rsp+30h] [rbp-59h] BYREF
  _QWORD v17[3]; // [rsp+38h] [rbp-51h] BYREF
  struct tagDESIGNVECTOR v18; // [rsp+50h] [rbp-39h] BYREF
  unsigned __int16 v19[4]; // [rsp+A0h] [rbp+17h] BYREF
  wchar_t v20; // [rsp+A8h] [rbp+1Fh]

  memset_0(&v18, 0, sizeof(v18));
  v4 = 1074;
  *(_QWORD *)v19 = *(_QWORD *)L".FON";
  v20 = aFon[4];
  ResultLength = 0;
  result = Win32AllocPoolZInit(1074LL, 1919972181LL);
  v6 = result;
  if ( result )
  {
    v7 = PtiCurrent();
    v8 = 0;
    v17[0] = *((_QWORD *)v7 + 47);
    *((_QWORD *)v7 + 47) = v17;
    v17[2] = Win32FreePool;
    v17[1] = v6;
    while ( 1 )
    {
      v9 = ZwEnumerateValueKey(KeyHandle, v8, KeyValueFullInformation, (PVOID)v6, v4 - 10, &ResultLength);
      if ( v9 != STATUS_BUFFER_OVERFLOW && v9 != STATUS_BUFFER_TOO_SMALL
        || (ResultLength += 10, v14 = Win32AllocPoolZInit(ResultLength, 1919972181LL), (v15 = (void *)v14) != 0LL)
        && (ExchangeW32ThreadLock(v14, (__int64)v17),
            v4 = ResultLength,
            v6 = (__int64)v15,
            v9 = ZwEnumerateValueKey(KeyHandle, v8, KeyValueFullInformation, v15, ResultLength - 10, &ResultLength),
            v9 != STATUS_BUFFER_OVERFLOW)
        && v9 != STATUS_BUFFER_TOO_SMALL )
      {
        if ( v9 < 0 )
        {
          PopAndFreeW32ThreadLock((__int64)v17, v10);
          return 1LL;
        }
        if ( *(_DWORD *)(v6 + 4) == 1 )
        {
          v11 = (unsigned __int64)*(unsigned int *)(v6 + 16) >> 1;
          v12 = *(_WORD *)(v6 + 2 * v11 + 20);
          *(_WORD *)(v6 + 2 * v11 + 20) = 0;
          vCheckMMInstance((wchar_t *)(v6 + 20), &v18);
          *(_WORD *)(v6 + 2 * ((unsigned __int64)*(unsigned int *)(v6 + 16) >> 1) + 20) = v12;
          v13 = (WCHAR *)(v6 + *(unsigned int *)(v6 + 8));
          if ( wcschr(v13, 0x2Eu) )
          {
            xxxAddFontResourceW(v13, a2, (unsigned __int64)&v18 & -(__int64)(v18.dvNumAxes != 0));
          }
          else
          {
            RtlStringCchCatW(v13, (unsigned __int64)(v4 - *(_DWORD *)(v6 + 8)) >> 1, (char *)v19);
          }
        }
      }
      ++v8;
    }
  }
  return result;
}
