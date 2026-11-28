/*
 * XREFs of ?GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z @ 0x18028E0F8
 * Callers:
 *     ?SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z @ 0x180295208 (-SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z.c)
 * Callees:
 *     ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180297628 (-_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 GetCachedWordBreakerFromLCID(const struct _GUID *a1, unsigned int a2, int a3, ...)
{
  _QWORD *v3; // rdi
  unsigned int v5; // ebp
  int LanguageResourcePool; // ebx
  int v8; // [rsp+70h] [rbp+18h] BYREF
  __int64 v9; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  _QWORD *v11; // [rsp+80h] [rbp+28h] BYREF
  va_list va1; // [rsp+80h] [rbp+28h]
  va_list va2; // [rsp+88h] [rbp+30h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v11 = va_arg(va2, _QWORD *);
  v8 = a3;
  v3 = v11;
  v11 = 0LL;
  v5 = (unsigned int)a1;
  *v3 = 0LL;
  LanguageResourcePool = _GetLanguageResourcePool(a1, (void **)va1);
  if ( LanguageResourcePool >= 0 )
  {
    v9 = 0LL;
    v8 = 0;
    LanguageResourcePool = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD, __int64, GUID *, __int64 *, int *))(*v11 + 24LL))(
                             v11,
                             v5,
                             a2,
                             260LL,
                             &GUID_d53552c8_77e3_101a_b552_08002b33b0e6,
                             (__int64 *)va,
                             &v8);
    if ( LanguageResourcePool >= 0 )
    {
      LanguageResourcePool = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v9)(
                               v9,
                               &GUID_d53552c8_77e3_101a_b552_08002b33b0e6,
                               v3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    (*(void (__fastcall **)(_QWORD *))(*v11 + 16LL))(v11);
  }
  return (unsigned int)LanguageResourcePool;
}
