/*
 * XREFs of RssQueryPortIndex @ 0x140265008
 * Callers:
 *     RssFindOrCreateAdapter @ 0x140262668 (RssFindOrCreateAdapter.c)
 *     RssControlAddInterface @ 0x140264CB0 (RssControlAddInterface.c)
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     RssQueryPortAdapterInfo @ 0x14025A208 (RssQueryPortAdapterInfo.c)
 */

__int64 __fastcall RssQueryPortIndex(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned int v4; // ebx
  __int64 v6; // rax
  __int64 (__fastcall *v7)(__int64, __int64, __int64, __int64, _DWORD *, int *); // rax
  __int64 result; // rax
  int v9[4]; // [rsp+40h] [rbp-108h] BYREF
  _DWORD v10[52]; // [rsp+50h] [rbp-F8h] BYREF

  v4 = a2;
  if ( (_DWORD)a2 )
  {
    memset(v10, 0, 0xCCuLL);
    result = RssQueryPortAdapterInfo(a1, v4, v10);
    *a3 = v10[44];
  }
  else
  {
    v6 = RssControl;
    *a3 = 0;
    v7 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _DWORD *, int *))(v6 + 8);
    v9[0] = 4;
    return v7(a1, a2, 14LL, 1LL, a3, v9);
  }
  return result;
}
