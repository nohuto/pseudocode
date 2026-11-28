/*
 * XREFs of SHGetThreadUndoManager @ 0x1800D31A0
 * Callers:
 *     ?FOUndo_FileReallyDeleted@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D1ABC (-FOUndo_FileReallyDeleted@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetToolTip@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1800D2D10 (-GetToolTip@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?CanDo@@YAHH@Z @ 0x1800D2EF4 (-CanDo@@YAHH@Z.c)
 *     ?GetUndoRedoText@@YAJPEAGIHH@Z @ 0x1800D2FF4 (-GetUndoRedoText@@YAJPEAGIHH@Z.c)
 *     SHELL32_SHGetThreadUndoManager @ 0x1802386E0 (SHELL32_SHGetThreadUndoManager.c)
 *     ?_UndoThread@@YAKPEAX@Z @ 0x1803DD1B0 (-_UndoThread@@YAKPEAX@Z.c)
 * Callees:
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z @ 0x1800D3BCC (-DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z.c)
 *     SHCreateLocalServer @ 0x1800D47E0 (SHCreateLocalServer.c)
 *     ?IsLowMICProcess@@YAHXZ @ 0x1800D48E4 (-IsLowMICProcess@@YAHXZ.c)
 *     SHCreateThreadUndoManager @ 0x1800D4CA0 (SHCreateThreadUndoManager.c)
 *     ??1?$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801F9A7C (--1-$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61051567@@@details@wil@@QEAA_NXZ @ 0x180215D18 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61051567@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     TryAcquireDesktopUndoManagerFromROT @ 0x180359510 (TryAcquireDesktopUndoManagerFromROT.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHGetThreadUndoManager(void **ppv, int a2)
{
  DWORD v4; // ecx
  void *Value; // rax
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  *ppv = 0LL;
  v4 = g_tlsUndoManager;
  if ( g_tlsUndoManager == -1 )
  {
    v6 = -2147467259;
    DelayAllocateTLS_AllocateInternal(&g_tlsUndoManager, L"UndoManager");
    v4 = g_tlsUndoManager;
    if ( g_tlsUndoManager == -1 )
      return (unsigned int)v6;
  }
  Value = TlsGetValue(v4);
  if ( Value )
    return (unsigned int)QISearch(
                           Value,
                           &`CUndoManager::QueryInterface'::`2'::qit,
                           &GUID_d001f200_ef97_11ce_9bc9_00aa00608e01,
                           ppv);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61051567>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61051567>::GetImpl'::`2'::impl) )
  {
    if ( a2 )
    {
      v8 = 0LL;
      v6 = SHCreateLocalServer(&CLSID_DesktopUndoManager);
      if ( v6 < 0 )
        goto LABEL_17;
    }
    else
    {
      if ( (unsigned int)IsLowMICProcess() )
        return (unsigned int)-2147024891;
      v8 = 0LL;
      v6 = TryAcquireDesktopUndoManagerFromROT(&v8);
      if ( v6 < 0 || !v8 )
      {
LABEL_17:
        wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>(&v8);
        return (unsigned int)v6;
      }
    }
    v6 = SHCreateThreadUndoManager(ppv);
    goto LABEL_17;
  }
  v8 = 0LL;
  v6 = SHCreateLocalServer(&CLSID_DesktopUndoManager);
  if ( v6 >= 0 )
  {
    v6 = SHCreateThreadUndoManager(ppv);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
