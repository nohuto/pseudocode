/*
 * XREFs of ??1?$ComPtr@VSttExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1801042B4
 * Callers:
 *     _SttExperienceManagerFactory::CreateInstance_::_1_::dtor$0 @ 0x1803BE673 (_SttExperienceManagerFactory--CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIImmersiveLayoutChanges@@UISttExperienceManager@SttInternal@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A7240 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_1800A7240.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<SttExperienceManager>::~ComPtr<SttExperienceManager>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IImmersiveLayoutChanges,SttInternal::ISttExperienceManager,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
