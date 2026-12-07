/*
 * XREFs of ?_IsVisible@CISFMenuCallback@@AEAAHPEFAU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?CallbackSM@CISFMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_BOOL8 __fastcall CISFMenuCallback::_IsVisible(CISFMenuCallback *this, struct _ITEMID_CHILD *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 4);
  return v2
      && (*(unsigned int (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v2 + 32LL))(v2, &CLSID_ISFBand, 2LL) == 0;
}
