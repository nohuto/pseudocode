/*
 * XREFs of ?_LoadTypeLib@CAccessible@@AEAAHXZ @ 0x180562510
 * Callers:
 *     ?GetIDsOfNames@CAccessible@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z @ 0x180561A20 (-GetIDsOfNames@CAccessible@@UEAAJAEBU_GUID@@PEAPEAGIKPEAJ@Z.c)
 *     ?GetTypeInfo@CAccessible@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x180561AD0 (-GetTypeInfo@CAccessible@@UEAAJIKPEAPEAUITypeInfo@@@Z.c)
 *     ?Invoke@CAccessible@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180561EF0 (-Invoke@CAccessible@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEA.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessible::_LoadTypeLib(CAccessible *this)
{
  char *v1; // rbx
  ITypeLib *v2; // rcx
  ITypeLib *pptlib; // [rsp+30h] [rbp-18h] BYREF

  v1 = (char *)this + 32;
  if ( *((_QWORD *)this + 4) )
    return 1LL;
  pptlib = 0LL;
  if ( LoadRegTypeLib(&LIBID_Accessibility, 1u, 0, 0, &pptlib) >= 0 )
  {
    ((void (__fastcall *)(ITypeLib *, GUID *, char *))pptlib->lpVtbl[2].QueryInterface)(pptlib, &IID_IAccessible, v1);
    v2 = pptlib;
    pptlib = 0LL;
    if ( v2 )
      ((void (__fastcall *)(ITypeLib *))v2->lpVtbl->Release)(v2);
    return 1LL;
  }
  return 0LL;
}
