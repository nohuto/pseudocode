/*
 * XREFs of FseCloseConnectionSocket
 * Callers:
 *     CloseSocketForPartition
 * Callees:
 *     FseAllocateSocketOpContext
 *     FseWskEnqueueOp
 *     WPP_SF__guid_
 *     WPP_SF__guid_d
 */

__int64 __fastcall FseCloseConnectionSocket(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  int v5; // eax
  unsigned int v6; // edi
  __int64 (__fastcall *v7)(PVOID); // rdx
  __int64 v8; // [rsp+20h] [rbp-18h]
  PSLIST_ENTRY ListEntry; // [rsp+40h] [rbp+8h] BYREF

  ListEntry = 0LL;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  v4 = *(_QWORD *)(a1 + 168);
  v5 = FseAllocateSocketOpContext(a1, a2, 0, 0, &ListEntry);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 44) == 4 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF__guid_(
          WPP_GLOBAL_Control->Logger,
          0x10u,
          (__int64)&WPP_62add70d9e4936c16dce6a7cff110820_Traceguids,
          v4 + 24);
      }
      v7 = FseWskOpDisconnect;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF__guid_(
          WPP_GLOBAL_Control->Logger,
          0x11u,
          (__int64)&WPP_62add70d9e4936c16dce6a7cff110820_Traceguids,
          v4 + 24);
      }
      v7 = FseWskOpCloseConnectionSocket;
    }
    FseWskEnqueueOp(ListEntry, (__int64)v7);
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v8) = v5;
    WPP_SF__guid_d(
      WPP_GLOBAL_Control->Logger,
      0xFu,
      (__int64)&WPP_62add70d9e4936c16dce6a7cff110820_Traceguids,
      v4 + 24,
      v8);
  }
  return v6;
}
