/*
 * XREFs of ?s_DispatchWorkItem@CFrameTaskManager@@CAHPEAUIFrameWorkItem@@PEAX@Z @ 0x18017D540
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFrameTaskManager::s_DispatchWorkItem(void *p, _QWORD *pData)
{
  IUnknown *v3; // rcx
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  (*(void (__fastcall **)(void *))(*(_QWORD *)p + 48LL))(p);
  v3 = (IUnknown *)pData[2];
  ppvOut = 0LL;
  if ( IUnknown_QueryService(v3, &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, const wchar_t *, _QWORD, __int64))(*(_QWORD *)ppvOut + 24LL))(
      ppvOut,
      L"DUIWorkItem",
      0LL,
      1LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 1LL;
}
