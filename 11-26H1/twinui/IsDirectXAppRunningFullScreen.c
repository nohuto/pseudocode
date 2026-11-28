/*
 * XREFs of IsDirectXAppRunningFullScreen @ 0x18037A22C
 * Callers:
 *     ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInvocation@@4@Z @ 0x1801CF720 (-TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInv.c)
 * Callees:
 *     WaitForSingleObject_0 @ 0x18010755F (WaitForSingleObject_0.c)
 *     ReleaseMutex_0 @ 0x180107577 (ReleaseMutex_0.c)
 *     WINRT_IMPL_CloseHandle @ 0x18010764A (WINRT_IMPL_CloseHandle.c)
 */

__int64 IsDirectXAppRunningFullScreen()
{
  unsigned int v0; // ebx
  HANDLE v1; // rax
  void *v2; // rdi
  DWORD v3; // eax
  HANDLE v4; // rax
  void *v5; // rsi
  DWORD v6; // eax

  v0 = 0;
  v1 = OpenMutexW(0x100000u, 0, L"Local\\__DDrawCheckExclMode__");
  v2 = v1;
  if ( v1 )
  {
    v3 = WaitForSingleObject_0(v1, 0x1Eu);
    if ( !v3 || v3 == 128 )
    {
      v4 = OpenMutexW(0x100000u, 0, L"Local\\__DDrawExclMode__");
      v5 = v4;
      if ( v4 )
      {
        v6 = WaitForSingleObject_0(v4, 0);
        if ( !v6 || v6 == 128 )
        {
          ReleaseMutex_0(v5);
        }
        else if ( v6 == 258 )
        {
          v0 = 1;
        }
        WINRT_IMPL_CloseHandle(v5);
      }
      ReleaseMutex_0(v2);
    }
    WINRT_IMPL_CloseHandle(v2);
  }
  return v0;
}
