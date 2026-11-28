/*
 * XREFs of IUnknown_ActivateBrowserProgressSession @ 0x18008859C
 * Callers:
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x1800863E8 (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x1800785D0 (-Release@CBrowserProgressAggregator@@UEAAKXZ.c)
 *     ?ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x180079190 (-ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IUnknown_ActivateBrowserProgressSession(IUnknown *a1, unsigned int a2)
{
  HRESULT Service; // esi
  __int64 (__fastcall *v4)(CBrowserProgressAggregator *, int); // rdi
  HRESULT v5; // eax
  __int64 (__fastcall *v6)(CBrowserProgressAggregator *); // rdi
  CBrowserProgressAggregator *v8; // [rsp+40h] [rbp+18h] BYREF

  Service = IUnknown_QueryService(
              a1,
              &IID_IBrowserProgressAggregator,
              &GUID_18140cbd_aa23_4384_a38d_6a8d3e2be505,
              (void **)&v8);
  if ( Service >= 0 )
  {
    v4 = *(__int64 (__fastcall **)(CBrowserProgressAggregator *, int))(*(_QWORD *)v8 + 48LL);
    if ( v4 == CBrowserProgressAggregator::ActivateSession )
      v5 = CBrowserProgressAggregator::ActivateSession(v8, a2);
    else
      v5 = v4(v8, a2);
    Service = v5;
    v6 = *(__int64 (__fastcall **)(CBrowserProgressAggregator *))(*(_QWORD *)v8 + 16LL);
    if ( v6 == CBrowserProgressAggregator::Release )
      CBrowserProgressAggregator::Release(v8);
    else
      v6(v8);
  }
  return (unsigned int)Service;
}
