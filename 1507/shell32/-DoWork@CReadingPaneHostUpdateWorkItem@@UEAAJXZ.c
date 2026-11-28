/*
 * XREFs of ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x1803DD1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180012BC4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     GIT_UnregisterProgress @ 0x1800A5098 (GIT_UnregisterProgress.c)
 *     GIT_RegisterProgress @ 0x1800A5168 (GIT_RegisterProgress.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800AC53C (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetPreviewItemFromArray@@YAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z @ 0x1803DD398 (-GetPreviewItemFromArray@@YAJPEAUIShellItemArray@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CReadingPaneHostUpdateWorkItem::DoWork(CReadingPaneHostUpdateWorkItem *this)
{
  int v2; // ebx
  int PreviewItemFromArray; // edi
  const struct _GUID *v4; // rdx
  void *v6; // [rsp+20h] [rbp-28h] BYREF
  struct IShellItemArray *v7; // [rsp+28h] [rbp-20h] BYREF

  GIT_RegisterProgress(*((_DWORD *)this + 21), &GUID_7dc63744_308a_41b0_b21f_52e7edbce935, (unsigned int *)this + 22);
  v2 = 0;
  PreviewItemFromArray = -2147467259;
  v7 = 0LL;
  if ( *((_QWORD *)this + 8) )
  {
    PreviewItemFromArray = CMarshaledInterface::_Unmarshal(
                             (CReadingPaneHostUpdateWorkItem *)((char *)this + 64),
                             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                             (void **)&v7,
                             1);
    if ( PreviewItemFromArray >= 0 )
    {
      v6 = 0LL;
      PreviewItemFromArray = GetPreviewItemFromArray(v7, v4, &v6);
      if ( PreviewItemFromArray >= 0 )
        PreviewItemFromArray = CMarshaledInterface::Marshal(
                                 (__int64)this + 72,
                                 (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 (__int64)v6,
                                 1);
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v6);
    }
  }
  GIT_UnregisterProgress(*((_DWORD *)this + 21), &GUID_7dc63744_308a_41b0_b21f_52e7edbce935, *((_DWORD *)this + 22));
  LOBYTE(v2) = PreviewItemFromArray >= 0;
  *((_DWORD *)this + 20) = v2;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
  return 0LL;
}
