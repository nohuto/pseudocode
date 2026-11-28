/*
 * XREFs of ?InvokeCommand@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z @ 0x1802CE9A4
 * Callers:
 *     ?Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802CE920 (-Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     IUnknown_GetParentWindow @ 0x1800C4B60 (IUnknown_GetParentWindow.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x1802193D0 (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Fire_ExplorerTelemetryFromSiteWithShellItemArray @ 0x1804FC2B4 (Fire_ExplorerTelemetryFromSiteWithShellItemArray.c)
 *     ?SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x18057EBF4 (-SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESO.c)
 */

__int64 __fastcall CDiscImageMountVerb::InvokeCommand(
        CDiscImageMountVerb *this,
        struct IShellItemArray *a2,
        __int64 a3)
{
  __int64 v5; // rdx
  int v6; // edi
  __int64 v7; // r8
  void *v8; // rcx
  LPSTREAM *v9; // rbx
  LPSTREAM *ppStm; // [rsp+30h] [rbp-28h] BYREF
  LPUNKNOWN pUnk; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DiscImage_MountVerb_Start);
  v5 = *((_QWORD *)this + 1);
  pUnk = 0LL;
  v6 = SHCopyItemArrayConvertLinksToTargets(a2, v5, a3, 3LL, &pUnk);
  if ( v6 < 0 )
    goto LABEL_10;
  Fire_ExplorerTelemetryFromSiteWithShellItemArray(*((_QWORD *)this + 1), 15488LL, v7, pUnk);
  v6 = CTLocalAllocPolicy::Alloc(v8, 64, 0x10uLL, (void **)&ppStm);
  if ( v6 < 0 )
    goto LABEL_10;
  v9 = ppStm;
  IUnknown_GetParentWindow(*((IUnknown **)this + 1), (HWND *)ppStm + 1);
  v6 = CoMarshalInterThreadInterfaceInStream(&GUID_b63ea76d_1f85_456f_a19c_48159efa858b, pUnk, v9);
  if ( v6 >= 0 )
  {
    if ( SHCreateThread(MountThreadProc, v9, 0xCu, 0LL) )
      v9 = 0LL;
    else
      SafeReleaseMarshalInterface(v9);
  }
  LocalFree(v9);
  if ( v6 < 0 )
LABEL_10:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1140LL,
      (__int64)"shell\\shell32\\discimagemount.cpp",
      (const char *)(unsigned int)v6);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&pUnk);
  return 0LL;
}
