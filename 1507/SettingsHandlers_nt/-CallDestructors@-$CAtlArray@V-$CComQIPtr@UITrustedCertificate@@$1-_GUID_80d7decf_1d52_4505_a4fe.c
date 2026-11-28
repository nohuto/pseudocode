/*
 * XREFs of ?CallDestructors@?$CAtlArray@V?$CComQIPtr@UITrustedCertificate@@$1?_GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UITrustedCertificate@@$1?_GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08@@3U__s_GUID@@B@2@@ATL@@CAXPEAV?$CComQIPtr@UITrustedCertificate@@$1?_GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08@@3U__s_GUID@@B@2@_K@Z @ 0x18021F3E0
 * Callers:
 *     ??1?$CInterfaceArray@UIConnectionInfo@@$1?_GUID_f6eccbfa_d27f_4c1b_9f0e_cf94ccde2b10@@3U__s_GUID@@B@ATL@@QEAA@XZ @ 0x18021EFFC (--1-$CInterfaceArray@UIConnectionInfo@@$1-_GUID_f6eccbfa_d27f_4c1b_9f0e_cf94ccde2b10@@3U__s_GUID.c)
 *     ??1CConnectionInfoList@@QEAA@XZ @ 0x18021F02C (--1CConnectionInfoList@@QEAA@XZ.c)
 *     ??1CTrustedCertificateList@@QEAA@XZ @ 0x18021FA84 (--1CTrustedCertificateList@@QEAA@XZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

_UNKNOWN **__fastcall ATL::CAtlArray<ATL::CComQIPtr<ITrustedCertificate,&__s_GUID const _GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08>,ATL::CComQIPtrElementTraits<ITrustedCertificate,&__s_GUID const _GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08>>::CallDestructors(
        __int64 a1,
        unsigned __int64 a2)
{
  _UNKNOWN **result; // rax
  unsigned __int64 i; // rdi
  __int64 v6; // rsi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  if ( a2 )
  {
    result = &retaddr;
    for ( i = 0LL; i < a2; ++i )
    {
      v6 = *(_QWORD *)(a1 + 8 * i);
      if ( v6 )
        result = (_UNKNOWN **)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 16LL))(*(_QWORD *)(a1 + 8 * i));
    }
  }
  return result;
}
