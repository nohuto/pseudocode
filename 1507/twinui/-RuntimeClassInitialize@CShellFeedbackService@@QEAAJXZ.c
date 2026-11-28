/*
 * XREFs of ?RuntimeClassInitialize@CShellFeedbackService@@QEAAJXZ @ 0x1800F63FC
 * Callers:
 *     ??$MakeAndInitialize@VCShellFeedbackService@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800F67D0 (--$MakeAndInitialize@VCShellFeedbackService@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnkno.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellFeedbackService::RuntimeClassInitialize(CShellFeedbackService *this)
{
  if ( (dword_1807302E0 & 1) == 0 )
  {
    dword_1807302E0 |= 1u;
    qword_18072FD50 = 0LL;
    qword_18072FD58 = 0LL;
    xmmword_18072FD40 = IID_IShellFeedbackService;
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           (CShellFeedbackService *)((char *)this + 16),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)&xmmword_18072FD40,
           1LL);
}
