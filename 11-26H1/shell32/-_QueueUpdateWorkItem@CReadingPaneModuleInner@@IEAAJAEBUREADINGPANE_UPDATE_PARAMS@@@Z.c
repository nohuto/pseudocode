/*
 * XREFs of ?_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z @ 0x1800E0808
 * Callers:
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x1800E0644 (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 * Callees:
 *     ?CreateInstance@CReadingPaneUpdateWorkItem@@SAJAEBUREADINGPANE_UPDATE_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x1800E099C (-CreateInstance@CReadingPaneUpdateWorkItem@@SAJAEBUREADINGPANE_UPDATE_PARAMS@@PEAPEAUIFrameWorkI.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CReadingPaneModuleInner::_QueueUpdateWorkItem(
        IUnknown **this,
        const struct READINGPANE_UPDATE_PARAMS *a2)
{
  HRESULT Instance; // ebx
  void *v5; // rcx
  IUnknown *punk; // [rsp+30h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF
  __int64 v9; // [rsp+40h] [rbp-10h] BYREF

  v9 = 0LL;
  ppvOut = 0LL;
  Instance = IUnknown_QueryService(this[27], &IID_IFrameManager, &GUID_00000000_0000_0000_c000_000000000046, &ppvOut);
  if ( Instance >= 0 )
  {
    v5 = ppvOut;
    Instance = -2147467262;
    v9 = 0LL;
    if ( ppvOut )
    {
      punk = 0LL;
      Instance = (**(__int64 (__fastcall ***)(void *, GUID *, IUnknown **))ppvOut)(
                   ppvOut,
                   &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
                   &punk);
      if ( Instance >= 0 )
      {
        Instance = ((__int64 (__fastcall *)(IUnknown *, const struct _GUID *, GUID *, __int64 *))punk->lpVtbl[1].QueryInterface)(
                     punk,
                     &OID_FrameTaskManager,
                     &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                     &v9);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      v5 = ppvOut;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
    if ( Instance >= 0 )
    {
      punk = 0LL;
      Instance = CReadingPaneUpdateWorkItem::CreateInstance(a2, (struct IFrameWorkItem **)&punk);
      if ( Instance >= 0 )
      {
        IUnknown_Set(this + 38, punk);
        Instance = (*(__int64 (__fastcall **)(__int64, IUnknown *, void *, __int64))(*(_QWORD *)v9 + 24LL))(
                     v9,
                     this[38],
                     &TOID_ReadingPaneUpdateTask,
                     1LL);
      }
      if ( punk )
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
  }
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  return (unsigned int)Instance;
}
