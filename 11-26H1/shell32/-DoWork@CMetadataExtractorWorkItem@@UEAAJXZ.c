/*
 * XREFs of ?DoWork@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x18039A3A0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIShellItemArray@@@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x1800CD1E4 (-Unmarshal@-$CMarshalInterfaceOnce@UIShellItemArray@@@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z @ 0x1800CD3FC (-GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z.c)
 *     ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z @ 0x1800CD514 (-GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_ExtractNullSelection@CMetadataExtractorWorkItem@@IEAAXK@Z @ 0x18039BAAC (-_ExtractNullSelection@CMetadataExtractorWorkItem@@IEAAXK@Z.c)
 *     ?_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z @ 0x18039BD3C (-_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMetadataExtractorWorkItem::DoWork(CMetadataExtractorWorkItem *this, __int64 a2, __int64 a3)
{
  int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r8
  struct IShellItemArray *v9[2]; // [rsp+30h] [rbp-48h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &PreviewPane_MetadataExtractorDoWork_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  GIT_RegisterProgress(
    *((_DWORD *)this + 40),
    (__int64)&GUID_1888049c_721c_431e_9a63_78fe745d1eea,
    (unsigned int *)this + 41);
  v4 = PSCreateMemoryPropertyStore(&GUID_3017056d_9a91_4e90_937d_746c72abbf4f, (void **)this + 10);
  if ( v4 >= 0 )
  {
    if ( *((_DWORD *)this + 45) )
    {
      v9[0] = 0LL;
      v4 = CMarshalInterfaceOnce<IShellItemArray>::Unmarshal((__int64 *)this + 9, (LPVOID *)v9);
      if ( v4 >= 0 )
        CMetadataExtractorWorkItem::_ExtractSelection(this, *((_DWORD *)this + 45), v9[0]);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v9);
    }
    else
    {
      CMetadataExtractorWorkItem::_ExtractNullSelection(this, *((_DWORD *)this + 44));
    }
  }
  if ( !*((_DWORD *)this + 29) )
    *((_DWORD *)this + 29) = 1;
  v5 = *((_QWORD *)this + 13);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v5 + 24LL))(
      v5,
      L"MetadataExtractorWorkItem",
      0LL,
      1LL);
    *((_DWORD *)this + 28) = 1;
  }
  GIT_UnregisterProgress(*((_DWORD *)this + 40), &GUID_1888049c_721c_431e_9a63_78fe745d1eea, *((_DWORD *)this + 41));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      &PreviewPane_MetadataExtractorDoWork_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  return (unsigned int)v4;
}
