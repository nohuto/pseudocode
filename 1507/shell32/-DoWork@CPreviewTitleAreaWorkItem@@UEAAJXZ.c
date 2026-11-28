/*
 * XREFs of ?DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x1803DB1F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     GIT_UnregisterProgress @ 0x1800A5098 (GIT_UnregisterProgress.c)
 *     GIT_RegisterProgress @ 0x1800A5168 (GIT_RegisterProgress.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800AC53C (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ExtractNullSelection@CPreviewTitleAreaWorkItem@@IEAAXK@Z @ 0x1803DC0A4 (-_ExtractNullSelection@CPreviewTitleAreaWorkItem@@IEAAXK@Z.c)
 *     ?_ExtractSelection@CPreviewTitleAreaWorkItem@@IEAAXKPEAUIShellItemArray@@@Z @ 0x1803DC328 (-_ExtractSelection@CPreviewTitleAreaWorkItem@@IEAAXKPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CPreviewTitleAreaWorkItem::DoWork(CPreviewTitleAreaWorkItem *this)
{
  int v2; // esi
  __int64 v3; // r14
  struct IShellItemArray *v5; // [rsp+20h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &PreviewPane_MetadataExtractorDoWork_Start);
  GIT_RegisterProgress(*((_DWORD *)this + 38), &GUID_9800906a_0ff7_4bf3_8c75_665b304c2fb7, (unsigned int *)this + 39);
  v2 = PSCreateMemoryPropertyStore(&GUID_3017056d_9a91_4e90_937d_746c72abbf4f, (void **)this + 10);
  if ( v2 >= 0 )
  {
    if ( *((_DWORD *)this + 43) )
    {
      v5 = 0LL;
      v2 = -2147467259;
      if ( *((_QWORD *)this + 9) )
      {
        v2 = CMarshaledInterface::_Unmarshal(
               (CPreviewTitleAreaWorkItem *)((char *)this + 72),
               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               (void **)&v5,
               1);
        if ( v2 >= 0 )
          CPreviewTitleAreaWorkItem::_ExtractSelection(this, *((_DWORD *)this + 43), v5);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v5);
    }
    else
    {
      CPreviewTitleAreaWorkItem::_ExtractNullSelection(this, *((_DWORD *)this + 42));
    }
  }
  v3 = *((_QWORD *)this + 13);
  if ( v3
    && (*(int (__fastcall **)(_QWORD, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v3 + 24LL))(
         *((_QWORD *)this + 13),
         L"PreviewTitleAreaWorkItem",
         0LL,
         1LL) >= 0 )
  {
    *((_BYTE *)this + 112) = 1;
  }
  GIT_UnregisterProgress(*((_DWORD *)this + 38), &GUID_9800906a_0ff7_4bf3_8c75_665b304c2fb7, *((_DWORD *)this + 39));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &PreviewPane_MetadataExtractorDoWork_Stop);
  return (unsigned int)v2;
}
