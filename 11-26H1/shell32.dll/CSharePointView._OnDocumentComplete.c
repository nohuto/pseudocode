/*
 * XREFs of ?_OnDocumentComplete@CSharePointView@@AEAAHXZ
 * Callers:
 *     ?Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSharePointView::_OnDocumentComplete(CSharePointView *this)
{
  int (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  v2 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 237);
  if ( v2 && (**v2)(v2, &GUID_000214f1_0000_0000_c000_000000000046, &v4) >= 0 )
  {
    (*(void (__fastcall **)(__int64, CSharePointView *, __int64))(*(_QWORD *)v4 + 32LL))(v4, this, 2LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return 1LL;
}
