/*
 * XREFs of ?InvokeURLSearchHook@@YAJPEAUIURLSearchHook@@PEBGPEAGIPEAUISearchContext@@@Z
 * Callers:
 *     ?TryURLSearchHooks@@YAJPEBGPEAGIPEAUISearchContext@@@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall InvokeURLSearchHook(
        struct IURLSearchHook *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  unsigned __int64 v5; // rsi
  struct IURLSearchHookVtbl *lpVtbl; // rax
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-1088h] BYREF
  unsigned __int16 v11[2088]; // [rsp+40h] [rbp-1078h] BYREF

  v5 = a4;
  StringCchCopyW(v11, 0x824uLL, a2);
  lpVtbl = a1->lpVtbl;
  v10 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IURLSearchHook *, GUID *, __int64 *))lpVtbl->Translate)(
         a1,
         &IID_IURLSearchHook2,
         &v10) < 0 )
  {
    v8 = ((__int64 (__fastcall *)(struct IURLSearchHook *, unsigned __int16 *, __int64))a1->lpVtbl[3].Translate)(
           a1,
           v11,
           2084LL);
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, __int64, _QWORD))(*(_QWORD *)v10 + 32LL))(
           v10,
           v11,
           2084LL,
           0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( v8 >= 0 )
  {
    StringCchCopyW(a3, v5, v11);
  }
  return (unsigned int)v8;
}
