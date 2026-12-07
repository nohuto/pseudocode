/*
 * XREFs of ?DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_ExtractNullSelection@CPreviewTitleAreaWorkItem@@IEAAXK@Z
 *     ?_ExtractSelection@CPreviewTitleAreaWorkItem@@IEAAXKPEAUIShellItemArray@@@Z
 *     ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z
 *     ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIShellItemArray@@@@QEAAJPEAPEAUIShellItemArray@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPreviewTitleAreaWorkItem::DoWork(CPreviewTitleAreaWorkItem *this, __int64 a2, __int64 a3)
{
  int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r8
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &PreviewPane_MetadataExtractorDoWork_Start, a3, 1u, &v9);
  }
  GIT_RegisterProgress(
    *((_DWORD *)this + 38),
    (__int64)&GUID_9800906a_0ff7_4bf3_8c75_665b304c2fb7,
    (unsigned int *)this + 39);
  v4 = PSCreateMemoryPropertyStore(&GUID_3017056d_9a91_4e90_937d_746c72abbf4f, (void **)this + 10);
  if ( v4 >= 0 )
  {
    if ( *((_DWORD *)this + 43) )
    {
      v9.Ptr = 0LL;
      v4 = CMarshalInterfaceOnce<IShellItemArray>::Unmarshal((__int64 *)this + 9, (LPVOID *)&v9);
      if ( v4 >= 0 )
      {
        CPreviewTitleAreaWorkItem::_ExtractSelection(this, *((_DWORD *)this + 43), (struct IShellItemArray *)v9.Ptr);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v9);
    }
    else
    {
      CPreviewTitleAreaWorkItem::_ExtractNullSelection(this, *((_DWORD *)this + 42));
    }
  }
  v5 = *((_QWORD *)this + 13);
  if ( v5
    && (*(int (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v5 + 24LL))(
         v5,
         L"PreviewTitleAreaWorkItem",
         0LL,
         1LL) >= 0 )
  {
    *((_BYTE *)this + 112) = 1;
  }
  GIT_UnregisterProgress(*((_DWORD *)this + 38), &GUID_9800906a_0ff7_4bf3_8c75_665b304c2fb7, *((_DWORD *)this + 39));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v6, &PreviewPane_MetadataExtractorDoWork_Stop, v7, 1u, &v9);
  }
  return (unsigned int)v4;
}
