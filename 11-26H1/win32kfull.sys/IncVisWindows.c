/*
 * XREFs of ?IncVisWindows@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?SetMinimize@@YAXPEAUtagWND@@W4MinimizeCommand@@@Z
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     xxxSetWindowStyle
 * Callees:
 *     ?IsForegroundWindow@@YA_NPEBUtagWND@@@Z
 *     FVisCountable
 */

void __fastcall IncVisWindows(struct tagWND *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // r8
  unsigned int *v7; // rdx
  unsigned int v8; // r9d

  if ( (unsigned int)FVisCountable((__int64)a1) )
  {
    v2 = *((_QWORD *)a1 + 2);
    ++*(_DWORD *)(v2 + 936);
    if ( (tagTHREADINFO::GetForegroundActivate(v2) & 0x20) != 0 && IsForegroundWindow(a1, v3, v4, v5) )
    {
      tagTHREADINFO::ClearForegroundActivate(v2, 32LL);
    }
    v6 = *(_QWORD *)(v2 + 456);
    v7 = (unsigned int *)(v6 + 1004);
    v8 = *(_DWORD *)(v6 + 1000) + 1;
    *(_DWORD *)(v6 + 1000) = v8;
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 233LL) & 0x60) != 0 )
    {
      ++*v7;
    }
    if ( v8 > *v7 )
    {
      tagPROCESSINFO::UpdateProcessVisibility(v6, 0LL);
    }
    *(_QWORD *)(v2 + 1360) |= 0x100000000uLL;
    EtwTraceProcessWindowInfo(v2);
  }
}
