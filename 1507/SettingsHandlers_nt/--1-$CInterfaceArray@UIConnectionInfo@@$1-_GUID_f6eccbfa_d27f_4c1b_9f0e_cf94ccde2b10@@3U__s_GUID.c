/*
 * XREFs of ??1?$CInterfaceArray@UIConnectionInfo@@$1?_GUID_f6eccbfa_d27f_4c1b_9f0e_cf94ccde2b10@@3U__s_GUID@@B@ATL@@QEAA@XZ @ 0x18021EFFC
 * Callers:
 *     _CConnectionInfoList::CConnectionInfoList_::_1_::dtor$1 @ 0x18021EF6C (_CConnectionInfoList--CConnectionInfoList_--_1_--dtor$1.c)
 *     _CConnectionInfoList::_CConnectionInfoList_::_1_::dtor$1 @ 0x18021F0FB (_CConnectionInfoList--_CConnectionInfoList_--_1_--dtor$1.c)
 *     _CTrustedCertificateList::CTrustedCertificateList_::_1_::dtor$1 @ 0x18021F9F4 (_CTrustedCertificateList--CTrustedCertificateList_--_1_--dtor$1.c)
 *     _CTrustedCertificateList::_CTrustedCertificateList_::_1_::dtor$1 @ 0x18021FB53 (_CTrustedCertificateList--_CTrustedCertificateList_--_1_--dtor$1.c)
 * Callees:
 *     ?CallDestructors@?$CAtlArray@V?$CComQIPtr@UITrustedCertificate@@$1?_GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UITrustedCertificate@@$1?_GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08@@3U__s_GUID@@B@2@@ATL@@CAXPEAV?$CComQIPtr@UITrustedCertificate@@$1?_GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08@@3U__s_GUID@@B@2@_K@Z @ 0x18021F3E0 (-CallDestructors@-$CAtlArray@V-$CComQIPtr@UITrustedCertificate@@$1-_GUID_80d7decf_1d52_4505_a4fe.c)
 */

void __fastcall ATL::CInterfaceArray<IConnectionInfo,&__s_GUID const _GUID_f6eccbfa_d27f_4c1b_9f0e_cf94ccde2b10>::~CInterfaceArray<IConnectionInfo,&__s_GUID const _GUID_f6eccbfa_d27f_4c1b_9f0e_cf94ccde2b10>(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    ATL::CAtlArray<ATL::CComQIPtr<ITrustedCertificate,&__s_GUID const _GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08>,ATL::CComQIPtrElementTraits<ITrustedCertificate,&__s_GUID const _GUID_80d7decf_1d52_4505_a4fe_fdf9a16d0c08>>::CallDestructors(
      v2,
      *(_QWORD *)(a1 + 8));
    free(*(void **)a1);
  }
}
