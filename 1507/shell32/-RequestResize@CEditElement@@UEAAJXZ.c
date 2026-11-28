/*
 * XREFs of ?RequestResize@CEditElement@@UEAAJXZ @ 0x1803E3AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SyncRect@HWNDFloat@@IEAAXIHH@Z @ 0x1801104F4 (-SyncRect@HWNDFloat@@IEAAXIHH@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CEditElement::RequestResize(CEditElement *this, __int64 a2)
{
  __int64 v2; // rdi
  bool v3; // al
  BOOL SecuritySet; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 7);
  v3 = 0;
  SecuritySet = 0;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, BOOL *))(*(_QWORD *)v2 + 176LL))(v2, &SecuritySet);
    v3 = SecuritySet;
  }
  HWNDFloat::SyncRect((CEditElement *)((char *)this - 312), a2, 1, v3 & 4);
  return 0LL;
}
