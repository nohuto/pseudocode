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

__int64 __fastcall SendDwmIconChange(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rbp
  __int64 v12; // rbx
  void *v13; // rax
  _BYTE v15[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v16; // [rsp+28h] [rbp-10h]

  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v15, a2, a3, a4);
  if ( (unsigned int)HasCaptionIcon((__int64)a1, v5, v6, v7)
    && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 8) != 0
    && GetWindowSmIcon(a1) )
  {
    v10 = *(_QWORD *)GetWindowSmIcon(a1);
  }
  else
  {
    v10 = 0LL;
  }
  v11 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 272LL);
  if ( v15[0] )
  {
    --*(_DWORD *)(v16 + 28);
  }
  v12 = *(_QWORD *)a1;
  v13 = (void *)ReferenceDwmApiPort(v9, v8);
  return DwmAsyncIconChange(v13, v12, v10, v11);
}
