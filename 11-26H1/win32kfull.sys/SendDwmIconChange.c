/*
 * XREFs of SendDwmIconChange
 * Callers:
 *     ?DwmNotifyChildrenCreateDestroy@@YAXPEBUtagDESKTOP@@H@Z
 *     ?xxxDWP_SetIcon@@YAPEAUHICON__@@PEAUtagWND@@_KPEAU1@@Z
 *     ?xxxSetClassIconEnum@@YAHPEAUtagWND@@_J@Z
 *     xxxRecreateSmallIcons
 *     xxxSetLayeredWindow
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?GetWindowSmIcon@@YAPEAUtagCURSOR@@PEAUtagWND@@@Z
 *     _HasCaptionIcon
 *     DwmAsyncIconChange
 */

__int64 __fastcall SendDwmIconChange(struct tagWND *a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rsi
  __int64 v6; // rbp
  __int64 v7; // rbx
  void *v8; // rax
  _BYTE v10[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+28h] [rbp-10h]

  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v10, a2);
  if ( (unsigned int)HasCaptionIcon((__int64)a1)
    && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 8) != 0
    && GetWindowSmIcon(a1) )
  {
    v5 = *(_QWORD *)GetWindowSmIcon(a1);
  }
  else
  {
    v5 = 0LL;
  }
  v6 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 272LL);
  if ( v10[0] )
  {
    --*(_DWORD *)(v11 + 28);
  }
  v7 = *(_QWORD *)a1;
  v8 = (void *)ReferenceDwmApiPort(v4, v3);
  return DwmAsyncIconChange(v8, v7, v5, v6);
}
