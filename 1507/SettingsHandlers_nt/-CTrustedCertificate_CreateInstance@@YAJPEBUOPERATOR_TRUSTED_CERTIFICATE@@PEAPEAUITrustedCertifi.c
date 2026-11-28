/*
 * XREFs of ?CTrustedCertificate_CreateInstance@@YAJPEBUOPERATOR_TRUSTED_CERTIFICATE@@PEAPEAUITrustedCertificate@@@Z @ 0x180221948
 * Callers:
 *     ?AddRecord@CTrustedCertificateList@@UEAAJPEBUOPERATOR_TRUSTED_CERTIFICATE@@@Z @ 0x18021FBB0 (-AddRecord@CTrustedCertificateList@@UEAAJPEBUOPERATOR_TRUSTED_CERTIFICATE@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x180034AA0 (WPP_SF_.c)
 */

__int64 __fastcall CTrustedCertificate_CreateInstance(
        const struct OPERATOR_TRUSTED_CERTIFICATE *a1,
        struct ITrustedCertificate **a2)
{
  PVOID *v4; // rcx

  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, &WPP_b9945ca3bcdb0820fa99e2d44ba1a31c_Traceguids);
      v4 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v4 != &WPP_GLOBAL_Control && *((_BYTE *)v4 + 25) >= 5u && (*((_DWORD *)v4 + 7) & 0x20000) != 0 )
      WPP_SF_((TRACEHANDLE)v4[2], 0xBu, &WPP_b9945ca3bcdb0820fa99e2d44ba1a31c_Traceguids);
  }
  return CTrustedCertificate::CreateInstance(a1, a2);
}
