/*
 * XREFs of ?_QueueUpdateWorkItem@CReadingPaneModuleHost@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z @ 0x1800E0AC0
 * Callers:
 *     ?Update@CReadingPaneModuleHost@@QEAAXH_N@Z @ 0x18023983C (-Update@CReadingPaneModuleHost@@QEAAXH_N@Z.c)
 * Callees:
 *     ?CreateInstance@CReadingPaneHostUpdateWorkItem@@SAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x1800E0C4C (-CreateInstance@CReadingPaneHostUpdateWorkItem@@SAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@PEAPEAUIFr.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CReadingPaneModuleHost::_QueueUpdateWorkItem(
        IUnknown **this,
        const struct READINGPANEHOST_UPDATE_PARAMS *a2)
{
  HRESULT Instance; // ebx
  void *v5; // rcx
  void *ppvOut; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8; // [rsp+38h] [rbp-18h] BYREF
  __int64 v9; // [rsp+40h] [rbp-10h] BYREF

  v9 = 0LL;
  ppvOut = 0LL;
  Instance = IUnknown_QueryService(this[44], &IID_IFrameManager, &GUID_00000000_0000_0000_c000_000000000046, &ppvOut);
  if ( Instance >= 0 )
  {
    v5 = ppvOut;
    Instance = -2147467262;
    v9 = 0LL;
    if ( ppvOut )
    {
      v8 = 0LL;
      Instance = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
                   ppvOut,
                   &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
                   &v8);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, GUID *, __int64 *))(*(_QWORD *)v8 + 24LL))(
                     v8,
                     &OID_FrameTaskManager,
                     &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                     &v9);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      v5 = ppvOut;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
    if ( Instance >= 0 )
    {
      ppvOut = 0LL;
      Instance = CReadingPaneHostUpdateWorkItem::CreateInstance(a2, (struct IFrameWorkItem **)&ppvOut);
      if ( Instance >= 0 )
      {
        IUnknown_Set(this + 46, (IUnknown *)ppvOut);
        Instance = (*(__int64 (__fastcall **)(__int64, void *, void *, __int64))(*(_QWORD *)v9 + 24LL))(
                     v9,
                     ppvOut,
                     &TOID_ReadingPaneHostUpdateTask,
                     1LL);
      }
      if ( ppvOut )
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  return (unsigned int)Instance;
}
