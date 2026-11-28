/*
 * XREFs of ??1?$CComObjectRootEx@VCComMultiThreadModel@ATL@@@ATL@@QEAA@XZ @ 0x18021B1EC
 * Callers:
 *     _COperator::COperator_::_1_::dtor$0 @ 0x18021B0E9 (_COperator--COperator_--_1_--dtor$0.c)
 *     _COperator::_COperator_::_1_::dtor$0 @ 0x18021B322 (_COperator--_COperator_--_1_--dtor$0.c)
 *     _CConnectionInfoList::CConnectionInfoList_::_1_::dtor$0 @ 0x18021EF5C (_CConnectionInfoList--CConnectionInfoList_--_1_--dtor$0.c)
 *     _CConnectionInfoList::_CConnectionInfoList_::_1_::dtor$0 @ 0x18021F0EB (_CConnectionInfoList--_CConnectionInfoList_--_1_--dtor$0.c)
 *     _CTrustedCertificateList::CTrustedCertificateList_::_1_::dtor$0 @ 0x18021F9E4 (_CTrustedCertificateList--CTrustedCertificateList_--_1_--dtor$0.c)
 *     _CTrustedCertificateList::_CTrustedCertificateList_::_1_::dtor$0 @ 0x18021FB43 (_CTrustedCertificateList--_CTrustedCertificateList_--_1_--dtor$0.c)
 *     _CConnectionInfo::CConnectionInfo_::_1_::dtor$0 @ 0x180220364 (_CConnectionInfo--CConnectionInfo_--_1_--dtor$0.c)
 *     _CConnectionInfo::_CConnectionInfo_::_1_::dtor$0 @ 0x180220538 (_CConnectionInfo--_CConnectionInfo_--_1_--dtor$0.c)
 *     _CTrustedCertificate::CTrustedCertificate_::_1_::dtor$0 @ 0x180221769 (_CTrustedCertificate--CTrustedCertificate_--_1_--dtor$0.c)
 *     _CTrustedCertificate::_CTrustedCertificate_::_1_::dtor$0 @ 0x1802218D0 (_CTrustedCertificate--_CTrustedCertificate_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>(
        __int64 a1)
{
  __int64 v1; // rcx

  v1 = a1 + 8;
  if ( *(_BYTE *)(v1 + 40) )
  {
    *(_BYTE *)(v1 + 40) = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)v1);
  }
}
