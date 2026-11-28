/*
 * XREFs of FseCloseConnectionSocket @ 0x1401BF7E0
 * Callers:
 *     CloseSocketForPartition @ 0x1401BEE9C (CloseSocketForPartition.c)
 * Callees:
 *     WPP_SF__guid_d @ 0x14018229C (WPP_SF__guid_d.c)
 *     WPP_SF__guid_ @ 0x1401BDF74 (WPP_SF__guid_.c)
 *     FseAllocateSocketOpContext @ 0x1401BF6B4 (FseAllocateSocketOpContext.c)
 *     FseWskEnqueueOp @ 0x1401BFC78 (FseWskEnqueueOp.c)
 */

__int64 __fastcall FseCloseConnectionSocket(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // [rsp+20h] [rbp-18h]
  PSLIST_ENTRY ListEntry; // [rsp+40h] [rbp+8h] BYREF

  ListEntry = 0LL;
  if ( !a1 )
    return 3221225485LL;
  v4 = *(_QWORD *)(a1 + 168);
  v5 = FseAllocateSocketOpContext(a1, a2, 0, 0, &ListEntry);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 44) == 4 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        WPP_SF__guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x10u,
          (__int64)&WPP_62add70d9e4936c16dce6a7cff110820_Traceguids,
          v4 + 24);
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      WPP_SF__guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x11u,
        (__int64)&WPP_62add70d9e4936c16dce6a7cff110820_Traceguids,
        v4 + 24);
    }
    FseWskEnqueueOp(ListEntry);
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    LODWORD(v7) = v5;
    WPP_SF__guid_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
      (__int64)&WPP_62add70d9e4936c16dce6a7cff110820_Traceguids,
      v4 + 24,
      v7);
  }
  return v6;
}
