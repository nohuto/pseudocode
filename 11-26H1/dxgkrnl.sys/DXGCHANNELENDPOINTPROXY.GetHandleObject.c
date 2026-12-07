/*
 * XREFs of ?GetHandleObject@DXGCHANNELENDPOINTPROXY@@UEAAPEAXIW4_HMGRENTRY_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGCHANNELENDPOINTPROXY::GetHandleObject(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v6; // eax
  __int64 v7; // r9
  unsigned int v8; // ecx
  int v9; // ecx

  if ( *(struct _KTHREAD **)(a1 + 96) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 533;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_HandleTableMutex.IsOwner()", 533LL, 0LL, 0LL, 0LL, 0LL);
  }
  v6 = (a2 >> 6) & 0xFFFFFF;
  if ( v6 < *(_DWORD *)(a1 + 56) )
  {
    v7 = *(_QWORD *)(a1 + 40);
    v8 = *(_DWORD *)(v7 + 16LL * v6 + 8);
    if ( a2 >> 30 == ((v8 >> 5) & 3) && (v8 & 0x2000) == 0 )
    {
      v9 = v8 & 0x1F;
      if ( v9 )
      {
        if ( a3 == v9 )
        {
          return *(_QWORD *)(v7 + 16LL * v6);
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  return 0LL;
}
