/*
 * XREFs of UpdateDecayingActivityLevel @ 0x1C0125468
 * Callers:
 *     OlmNotifyReceiveComplete @ 0x1C00A2354 (OlmNotifyReceiveComplete.c)
 *     OlmNotifyAcknowledgeComplete @ 0x1C01239B4 (OlmNotifyAcknowledgeComplete.c)
 *     UpdateOffloadPriority @ 0x1C01254D4 (UpdateOffloadPriority.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 */

__int64 __fastcall UpdateDecayingActivityLevel(__int64 a1)
{
  unsigned __int64 MicrosecondCount; // r8
  __int64 result; // rax
  unsigned __int64 v4; // r8
  unsigned int v5; // r9d

  MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
  result = 0x624DD2F1A9FBE77LL * MicrosecondCount;
  v4 = MicrosecondCount / 0x3E8;
  v5 = v4 - *(_DWORD *)(a1 + 128);
  if ( v5 >= 0x64 )
  {
    *(_QWORD *)(a1 + 120) >>= v5 / 0x64;
    result = (unsigned int)v4 + 100 * (v5 / 0x64) - v5;
    *(_DWORD *)(a1 + 128) = result;
  }
  return result;
}
