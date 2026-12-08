/*
 * XREFs of SHGetThreadUndoManager
 * Callers:
 *     ?_UndoThread@@YAKPEAX@Z
 *     ?CanDo@@YAHH@Z
 *     ?FOUndo_FileReallyDeleted@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?GetToolTip@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 *     ?GetUndoRedoText@@YAJPEAGIHH@Z
 *     SHELL32_SHGetThreadUndoManager
 * Callees:
 *     ??1?$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61051567@@@details@wil@@QEAA_NXZ
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z
 *     ?IsLowMICProcess@@YAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHCreateLocalServer
 *     SHCreateThreadUndoManager
 *     TryAcquireDesktopUndoManagerFromROT
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHGetThreadUndoManager(void **ppv, int a2)
{
  DWORD v4; // ecx
  void *Value; // rax
  int v6; // ebx
  struct IThreadUndoManager *Ptr; // rdx
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+20h] [rbp-18h] BYREF

  *ppv = 0LL;
  v4 = g_tlsUndoManager;
  if ( g_tlsUndoManager == -1 )
  {
    v6 = -2147467259;
    DelayAllocateTLS_AllocateInternal(&g_tlsUndoManager, L"UndoManager");
    v4 = g_tlsUndoManager;
    if ( g_tlsUndoManager == -1 )
    {
      return (unsigned int)v6;
    }
  }
  Value = TlsGetValue(v4);
  if ( Value )
  {
    return (unsigned int)QISearch(
                           Value,
                           &`CUndoManager::QueryInterface'::`2'::qit,
                           &GUID_d001f200_ef97_11ce_9bc9_00aa00608e01,
                           ppv);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61051567>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61051567>::GetImpl'::`2'::impl) )
  {
    if ( a2 )
    {
      v9.Ptr = 0LL;
      v6 = SHCreateLocalServer(&CLSID_DesktopUndoManager, 0, &GUID_9c4960d4_7626_4e13_beec_1adad82ff5a0, (LPVOID *)&v9);
      if ( v6 < 0 )
      {
        goto LABEL_18;
      }
      Ptr = (struct IThreadUndoManager *)v9.Ptr;
    }
    else
    {
      if ( IsLowMICProcess() )
      {
        return (unsigned int)-2147024891;
      }
      v9.Ptr = 0LL;
      v6 = TryAcquireDesktopUndoManagerFromROT(&v9);
      if ( v6 < 0 || (Ptr = (struct IThreadUndoManager *)v9.Ptr) == 0LL )
      {
LABEL_18:
        wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>(&v9);
        return (unsigned int)v6;
      }
    }
    v6 = SHCreateThreadUndoManager(ppv, Ptr);
    goto LABEL_18;
  }
  v9.Ptr = 0LL;
  v6 = SHCreateLocalServer(&CLSID_DesktopUndoManager, 0, &GUID_9c4960d4_7626_4e13_beec_1adad82ff5a0, (LPVOID *)&v9);
  if ( v6 >= 0 )
  {
    v6 = SHCreateThreadUndoManager(ppv, (struct IThreadUndoManager *)v9.Ptr);
    (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v9.Ptr + 16LL))(v9.Ptr);
  }
  return (unsigned int)v6;
}
