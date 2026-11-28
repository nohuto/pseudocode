/*
 * XREFs of ?StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z @ 0x18045F8A8
 * Callers:
 *     ?StartComplete@CMultiComplete@@UEAAJPEBG@Z @ 0x18045F730 (-StartComplete@CMultiComplete@@UEAAJPEBG@Z.c)
 *     ?_OnEnumComplete@CMultiComplete@@AEAAHPEAUMCENUMRESULTS@@J@Z @ 0x1804603CC (-_OnEnumComplete@CMultiComplete@@AEAAHPEAUMCENUMRESULTS@@J@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ?CreateJob@CSearchJobInfo@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBGPEAPEAVCMCJob@@@Z @ 0x18045EA8C (-CreateJob@CSearchJobInfo@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBGPEAPEAVCMCJob@@@Z.c)
 *     ?NeedSearch@CMCJobManager@@QEAAHPEBG@Z @ 0x18045EE44 (-NeedSearch@CMCJobManager@@QEAAHPEBG@Z.c)
 *     ?Start@CMCJob@@QEAAJXZ @ 0x18045F68C (-Start@CMCJob@@QEAAJXZ.c)
 *     ?Stop@CJobInfo@@QEAAXXZ @ 0x18045F9B8 (-Stop@CJobInfo@@QEAAXXZ.c)
 */

__int64 __fastcall CMCJobManager::StartSearch(
        CMCJobManager *this,
        IUnknown *punk,
        const struct MCENUMRESULTS *a3,
        const unsigned __int16 *a4)
{
  int Job; // esi
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // r9
  CMCJob *v12; // rbx
  __int64 SecuritySet; // [rsp+20h] [rbp-38h]
  BOOL v15[2]; // [rsp+30h] [rbp-28h] BYREF

  Job = 1;
  if ( (unsigned int)CMCJobManager::NeedSearch(this, a4) )
  {
    if ( !*((_DWORD *)this + 19) && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Properties_MultiComplete_Match_Start);
    CJobInfo::Stop(this);
    CoTaskMemFree(*((LPVOID *)this + 8));
    v11 = -1LL;
    do
      ++v11;
    while ( a4[v11] );
    Job = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, a4, v11, SecuritySet, (char **)this + 8);
    if ( Job >= 0 )
    {
      if ( *((_DWORD *)this + 19) )
      {
        *((_DWORD *)this + 18) = 1;
      }
      else
      {
        Job = CSearchJobInfo::CreateJob(this, punk, a3, a4, (struct CMCJob **)v15);
        if ( Job >= 0 )
        {
          v12 = *(CMCJob **)v15;
          Job = CMCJob::Start(*(CMCJob **)v15);
          (*(void (__fastcall **)(__int64))(*((_QWORD *)v12 + 4) + 16LL))((__int64)v12 + 32);
        }
      }
    }
  }
  return (unsigned int)Job;
}
