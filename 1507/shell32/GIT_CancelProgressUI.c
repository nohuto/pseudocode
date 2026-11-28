/*
 * XREFs of GIT_CancelProgressUI @ 0x1800A5254
 * Callers:
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180080A84 (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     UnMarshalFromGIT @ 0x1800A4408 (UnMarshalFromGIT.c)
 *     ?CancelProgressUI@CBrowserProgressAggregatorConnector@@UEAAJXZ @ 0x1800A52E0 (-CancelProgressUI@CBrowserProgressAggregatorConnector@@UEAAJXZ.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ @ 0x1800A56A0 (-Release@CBrowserProgressAggregatorConnector@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GIT_CancelProgressUI(unsigned int a1)
{
  int v1; // esi
  __int64 (__fastcall *v2)(CBrowserProgressAggregatorConnector *__hidden); // rdi
  unsigned int (__fastcall *v3)(CBrowserProgressAggregatorConnector *__hidden); // rdi
  CBrowserProgressAggregatorConnector *v5; // [rsp+38h] [rbp+10h] BYREF

  v1 = UnMarshalFromGIT(a1, (__int64)&GUID_20174539_b2c7_4ec7_970b_04201f9cdbad, &v5);
  if ( v1 >= 0 )
  {
    v2 = *(__int64 (__fastcall **)(CBrowserProgressAggregatorConnector *__hidden))(*(_QWORD *)v5 + 56LL);
    if ( v2 == CBrowserProgressAggregatorConnector::CancelProgressUI )
      CBrowserProgressAggregatorConnector::CancelProgressUI(v5);
    else
      v2(v5);
    v3 = *(unsigned int (__fastcall **)(CBrowserProgressAggregatorConnector *__hidden))(*(_QWORD *)v5 + 16LL);
    if ( v3 == CBrowserProgressAggregatorConnector::Release )
      CBrowserProgressAggregatorConnector::Release(v5);
    else
      v3(v5);
  }
  return (unsigned int)v1;
}
