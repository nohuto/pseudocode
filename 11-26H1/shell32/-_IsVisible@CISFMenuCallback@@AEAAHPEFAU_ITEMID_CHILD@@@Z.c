/*
 * XREFs of ?_IsVisible@CISFMenuCallback@@AEAAHPEFAU_ITEMID_CHILD@@@Z @ 0x180576058
 * Callers:
 *     ?CallbackSM@CISFMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z @ 0x180575D30 (-CallbackSM@CISFMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall CISFMenuCallback::_IsVisible(CISFMenuCallback *this, struct _ITEMID_CHILD *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 4);
  return v2
      && (*(unsigned int (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v2 + 32LL))(v2, &CLSID_ISFBand, 2LL) == 0;
}
