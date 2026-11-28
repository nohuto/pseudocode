/*
 * XREFs of WfpOptionalGetCachedTupleContext @ 0x140170804
 * Callers:
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x14027D41C (IPSecProcessClearTextOnInboundTransportFilter.c)
 * Callees:
 *     WfpAleGetTupleStateEntry @ 0x14010FA00 (WfpAleGetTupleStateEntry.c)
 *     GetTupleKey @ 0x14011A5B0 (GetTupleKey.c)
 *     WfpAleDestroyTupleEntry @ 0x14015639C (WfpAleDestroyTupleEntry.c)
 *     HandOffAuthFwIpsecStateToAleEntry @ 0x14016EFA8 (HandOffAuthFwIpsecStateToAleEntry.c)
 *     WfpGetTuplePacketHash @ 0x14017064C (WfpGetTuplePacketHash.c)
 */

unsigned __int64 __fastcall WfpOptionalGetCachedTupleContext(
        __int64 a1,
        int a2,
        __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        _DWORD *a6,
        _DWORD *a7,
        __int64 a8,
        unsigned int a9,
        int a10)
{
  int v11; // r11d
  __int64 TupleStateEntry; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // rbx
  __int64 v15; // [rsp+40h] [rbp-40h] BYREF
  __int64 v16; // [rsp+48h] [rbp-38h] BYREF
  _OWORD v17[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v18; // [rsp+70h] [rbp-10h]

  v18 = 0LL;
  v16 = 0LL;
  v15 = 0LL;
  memset(v17, 0, sizeof(v17));
  GetTupleKey(a3, a6, a7, a2, a4, a5, a10, (__int64)v17);
  WfpGetTuplePacketHash(a8, v11, a9, &v15);
  TupleStateEntry = WfpAleGetTupleStateEntry(
                      (__int64)v17,
                      (unsigned int)(a10 != 0) + 2,
                      (__int64)&v15,
                      (PRTL_DYNAMIC_HASH_TABLE_ENTRY *)&v16);
  v13 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v16;
  if ( !TupleStateEntry && v16 )
    HandOffAuthFwIpsecStateToAleEntry(v16, a1);
  return WfpAleDestroyTupleEntry((__int64)v13);
}
