/*
 * XREFs of IsDirectXAppRunningFullScreen @ 0x18051A97C
 * Callers:
 *     ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiTouchInvocation@@1@Z @ 0x18024A700 (-TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiTouchInvocation@@1@Z.c)
 * Callees:
 *     CloseHandle_0 @ 0x18013B4A6 (CloseHandle_0.c)
 *     WaitForSingleObject_0 @ 0x18013BC1E (WaitForSingleObject_0.c)
 *     ReleaseMutex_0 @ 0x18013CAB2 (ReleaseMutex_0.c)
 *     _TestExclusiveModeMutex @ 0x18051A90C (_TestExclusiveModeMutex.c)
 */

_BOOL8 IsDirectXAppRunningFullScreen()
{
  BOOL v0; // ebx
  HANDLE v1; // rax
  void *v2; // rdi
  DWORD v3; // eax

  v0 = 0;
  v1 = OpenMutexW(0x100000u, 0, L"Local\\__DDrawCheckExclMode__");
  v2 = v1;
  if ( v1 )
  {
    v3 = WaitForSingleObject_0(v1, 0x1Eu);
    if ( !v3 || v3 == 128 )
    {
      v0 = TestExclusiveModeMutex();
      ReleaseMutex_0(v2);
    }
    CloseHandle_0(v2);
  }
  return v0;
}
