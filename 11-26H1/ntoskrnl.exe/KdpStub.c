/*
 * XREFs of KdpStub
 * Callers:
 *     KdTrap
 * Callees:
 *     KdEnableDebugger
 *     KdpTrap
 */

char __fastcall KdpStub(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, char a6)
{
  __int64 v11; // rcx
  int v12; // eax

  if ( *(_DWORD *)a3 == -2147483645
    && *(_DWORD *)(a3 + 24)
    && ((v11 = *(_QWORD *)(a3 + 32), (unsigned __int64)(v11 - 3) <= 2) || v11 == 1) )
  {
    v12 = *(_DWORD *)(a4 + 48);
    ++*(_QWORD *)(a4 + 248);
    if ( (v12 & 0x100080) == 0x100080 )
    {
      ++*(_QWORD *)(*(int *)(a4 + 1256) + a4 + 1240);
    }
    return 1;
  }
  else if ( !KdPitchDebugger
         && KdAutoEnableOnEvent
         && KdPreviouslyEnabled
         && !(_BYTE)KdDebuggerEnabled
         && KdEnableDebugger() >= 0
         && (_BYTE)KdDebuggerEnabled )
  {
    return KdpTrap(a1, a2, a3, a4, a5, a6);
  }
  else
  {
    return 0;
  }
}
