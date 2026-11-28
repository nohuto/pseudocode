/*
 * XREFs of ?HasFullScreenApp@CFullScreenManager@@UEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x1800466F0
 * Callers:
 *     ?_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ @ 0x18000A0E4 (-_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFullScreenManager::HasFullScreenApp(CFullScreenManager *this, IUnknown *a2, int *a3)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // esi
  void *v6; // rbx
  __int64 (__fastcall *v7)(FullScreenPositioner *__hidden, int *); // rdi
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *ppvOut; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0;
  ppvOut = 0LL;
  v4 = IUnknown_QueryService(
         a2,
         &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
         &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
         &ppvOut);
  v5 = v4;
  if ( v4 < 0 )
  {
    v9 = 209LL;
  }
  else
  {
    v6 = ppvOut;
    v7 = *(__int64 (__fastcall **)(FullScreenPositioner *__hidden, int *))(*(_QWORD *)ppvOut + 56LL);
    if ( v7 == FullScreenPositioner::HasFullScreenViewVisible )
    {
      *a3 = *((_QWORD *)ppvOut + 11) != 0LL;
LABEL_4:
      v5 = 0;
      goto LABEL_5;
    }
    v4 = v7((FullScreenPositioner *)ppvOut, a3);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v6 = ppvOut;
      goto LABEL_4;
    }
    v9 = 210LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v9,
    (unsigned int)"shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
    (const char *)(unsigned int)v4,
    v10);
  v6 = ppvOut;
LABEL_5:
  if ( v6 )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v5;
}
