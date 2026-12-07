/*
 * XREFs of ExpCloudbookHardwareLockedProvider
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExpOsProductCacheProviderHelper
 *     memmove
 *     ZwQuerySystemInformation
 */

__int64 __fastcall ExpCloudbookHardwareLockedProvider(
        __int64 a1,
        _DWORD *a2,
        void *a3,
        unsigned int a4,
        unsigned int *a5,
        _BYTE *a6)
{
  __int64 result; // rax
  char v10; // dl
  size_t v11; // r8
  BOOL Src; // [rsp+40h] [rbp-58h] BYREF
  _OWORD SystemInformation[2]; // [rsp+48h] [rbp-50h] BYREF
  int v14; // [rsp+68h] [rbp-30h]

  v14 = 0;
  memset(SystemInformation, 0, sizeof(SystemInformation));
  result = ExpOsProductCacheProviderHelper(a1, (UNICODE_STRING *)L"*,", a2, a3, a4, a5, a6);
  if ( (int)(result + 0x80000000) >= 0 && (_DWORD)result != -1073741789 )
  {
    *a5 = 4;
    if ( ZwQuerySystemInformation(SystemCodeIntegrityUnlockInformation, SystemInformation, 0x24u, 0LL) < 0 )
    {
      result = 3221225524LL;
    }
    else if ( a4 < *a5 )
    {
      result = 3221225507LL;
    }
    else
    {
      v10 = SystemInformation[0] & 5;
      *a2 = 4;
      v11 = *a5;
      Src = v10 == 5;
      memmove(a3, &Src, v11);
      result = 0LL;
    }
    *a6 = 1;
  }
  return result;
}
