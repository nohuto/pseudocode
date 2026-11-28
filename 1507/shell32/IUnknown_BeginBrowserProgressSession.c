/*
 * XREFs of IUnknown_BeginBrowserProgressSession @ 0x1800884F8
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180082C60 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 * Callees:
 *     ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x1800785D0 (-Release@CBrowserProgressAggregator@@UEAAKXZ.c)
 *     ?BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z @ 0x180079260 (-BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IUnknown_BeginBrowserProgressSession(IUnknown *a1, unsigned int *a2)
{
  HRESULT Service; // esi
  __int64 (__fastcall *v4)(CBrowserProgressAggregator *, unsigned int *); // rdi
  HRESULT v5; // eax
  __int64 (__fastcall *v6)(CBrowserProgressAggregator *); // rdi
  CBrowserProgressAggregator *v8; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  Service = IUnknown_QueryService(
              a1,
              &IID_IBrowserProgressAggregator,
              &GUID_18140cbd_aa23_4384_a38d_6a8d3e2be505,
              (void **)&v8);
  if ( Service >= 0 )
  {
    v4 = *(__int64 (__fastcall **)(CBrowserProgressAggregator *, unsigned int *))(*(_QWORD *)v8 + 24LL);
    if ( v4 == CBrowserProgressAggregator::BeginSession )
      v5 = CBrowserProgressAggregator::BeginSession(v8, a2);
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
