/*
 * XREFs of ?IUnknown_SeekToZero@@YAJPEAUIUnknown@@@Z @ 0x180575DC8
 * Callers:
 *     ?_GetObject@CISFMenuCallback@@AEAAJPEAUtagSMDATA@@AEBU_GUID@@PEAPEAX@Z @ 0x180575EF8 (-_GetObject@CISFMenuCallback@@AEAAJPEAUtagSMDATA@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SetObject@CISFMenuCallback@@AEAAJPEAUtagSMDATA@@AEBU_GUID@@PEAPEAX@Z @ 0x1805760E4 (-_SetObject@CISFMenuCallback@@AEAAJPEAUtagSMDATA@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IUnknown_SeekToZero(struct IUnknown *a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+38h] [rbp-20h] BYREF

  v3 = 0LL;
  v1 = -2147467259;
  if ( a1
    && ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_0000000c_0000_0000_c000_000000000046,
         &v3) >= 0 )
  {
    v1 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v3 + 40LL))(v3, 0LL, 0LL, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
