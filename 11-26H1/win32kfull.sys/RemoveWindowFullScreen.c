/*
 * XREFs of RemoveWindowFullScreen
 * Callers:
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     ?UpdateWindowRects@@YAXPEAUtagWND@@PEBUtagPOINT@@PEBUtagSIZE@@PEAH3@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     CalcWindowFullScreen
 * Callees:
 *     PostShellHookMessagesEx
 */

void __fastcall RemoveWindowFullScreen(__int64 a1)
{
  *(_DWORD *)(a1 + 380) &= ~0x400u;
  PostShellHookMessagesEx((LastWokenThread *)0x36, *(_QWORD *)a1);
}
