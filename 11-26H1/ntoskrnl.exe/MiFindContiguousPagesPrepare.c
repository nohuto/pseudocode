/*
 * XREFs of MiFindContiguousPagesPrepare
 * Callers:
 *     MiFindContiguousPagesEx
 * Callees:
 *     MiAssignDefaultChannel
 *     MiCreateUltraThreadContext
 *     MiReferencePageRuns
 *     MiSufficientAvailablePages
 */

__int64 __fastcall MiFindContiguousPagesPrepare(__int64 **a1)
{
  __int64 *v1; // rdi
  __int64 v3; // rsi
  int v4; // r14d
  __int64 *v5; // r15
  struct _KTHREAD *CurrentThread; // rcx
  _KPROCESS *Process; // r11
  struct _KPRCB *CurrentPrcb; // rbp
  unsigned int NodeColor; // ecx
  unsigned __int8 v10; // al
  unsigned int *p_PageColor; // r10
  __int64 v12; // r11
  int v13; // r9d
  __int64 v14; // r9
  unsigned int v15; // r8d
  __int64 *v16; // rax

  v1 = *a1;
  v3 = **a1;
  v4 = *((_DWORD *)*a1 + 15);
  v5 = (__int64 *)(*a1)[5];
  if ( (*(_DWORD *)(v3 + 4) & 0x10) == 0 && !(unsigned int)MiSufficientAvailablePages(**a1, (unsigned __int64)v5 + 50) )
  {
    return 3221225626LL;
  }
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  if ( Process == (_KPROCESS *)-1024LL || (Process[2].ContextSwitches & 0xF) != 0 || CurrentThread->ApcStateIndex != 1 )
  {
    CurrentPrcb = (struct _KPRCB *)KiProcessorBlock[CurrentThread->IdealProcessor];
    NodeColor = CurrentPrcb->NodeColor;
  }
  else
  {
    NodeColor = CurrentThread->ApcState.Process->IdealGlobalNode;
    CurrentPrcb = KeGetCurrentPrcb();
  }
  v10 = MiAssignDefaultChannel(NodeColor);
  *((_DWORD *)a1 + 6) = (v13 | v10 & 1) << 8;
  if ( !p_PageColor || (*(_DWORD *)(v12 + 1208) & 0xF) != 0 )
  {
    p_PageColor = &CurrentPrcb->PageColor;
  }
  a1[2] = (__int64 *)p_PageColor;
  v14 = 4LL;
  if ( *((_BYTE *)a1 + 8) != 2 )
  {
    v14 = 0LL;
  }
  if ( !(unsigned int)MiCreateUltraThreadContext((__int64)(a1 + 14), (__int64)(a1 + 2), 8, v14) )
  {
    return 3221225626LL;
  }
  if ( (v4 & 0xB800008) == 0x8000000 && (MiFlags & 0x30) != 0 )
  {
    *((_BYTE *)a1 + 9) = 1;
  }
  v15 = *((_DWORD *)v1 + 13);
  if ( v15 >= (unsigned __int16)KeNumberNodes )
  {
    *((_DWORD *)v1 + 13) = v15 | 0x80000000;
  }
  v16 = (__int64 *)MiReferencePageRuns((ULONG_PTR *)v3, 1u);
  a1[30] = v16;
  a1[31] = &v16[2 * *(unsigned int *)v16 + 2];
  if ( ((v1[3] - 1) & v1[3]) != 0 )
  {
    v1[3] = 0LL;
  }
  a1[7] = (__int64 *)v1[1];
  a1[9] = (__int64 *)v1[3];
  a1[11] = (__int64 *)v1[4];
  a1[10] = v5;
  *((_BYTE *)a1 + 96) = (v4 & 0x2000) != 0;
  return 0LL;
}
