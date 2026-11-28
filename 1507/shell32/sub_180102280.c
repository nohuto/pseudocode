/*
 * XREFs of sub_180102280 @ 0x180102280
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHCoInitialize @ 0x1800C827C (SHCoInitialize.c)
 *     ??_GCACBackgroundJobInitData@@QEAAPEAXI@Z @ 0x18010230C (--_GCACBackgroundJobInitData@@QEAAPEAXI@Z.c)
 *     ?GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z @ 0x180102714 (-GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 */

__int64 __fastcall sub_180102280(CACBackgroundJobInitData *this)
{
  unsigned int v2; // edx
  HRESULT v3; // edi
  CACBackgroundJob *v4; // rax
  CACBackgroundJob *v5; // rsi

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(
      Microsoft_Windows_Shell_CoreHandle,
      &ShellTask_ACThread_GenerationCompletionListThread_Start);
  v3 = SHCoInitialize();
  if ( v3 >= 0 )
  {
    v4 = (CACBackgroundJob *)DirectUI::HAllocAndZero((DirectUI *)0x28);
    v5 = v4;
    if ( v4 )
    {
      CACBackgroundJob::GenerateCompletionList(v4, this);
      CZeroInitNew::operator delete(v5);
    }
    if ( !v3 )
      CoUninitialize();
  }
  if ( this )
    CACBackgroundJobInitData::`scalar deleting destructor'(this, v2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_ACThread_GenerationCompletionListThread_Stop);
  return 0LL;
}
