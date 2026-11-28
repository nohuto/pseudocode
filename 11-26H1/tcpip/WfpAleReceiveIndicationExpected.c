/*
 * XREFs of WfpAleReceiveIndicationExpected @ 0x1401702A8
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1400C6E34 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     WfpAleGetEpochContext @ 0x140125194 (WfpAleGetEpochContext.c)
 */

bool __fastcall WfpAleReceiveIndicationExpected(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned __int16 v3; // di
  int v5; // [rsp+38h] [rbp+10h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  v5 = 0;
  if ( (_DWORD)a2 == 6 )
  {
    if ( !a1 )
      return 0;
    if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
      goto LABEL_5;
  }
  if ( !*(_BYTE *)(a1 + 618) )
  {
LABEL_5:
    WfpAleGetEpochContext(a1, a2, &v6);
    v2 = v6;
    if ( v6 )
    {
      v3 = *(_WORD *)(v6 + 56);
      if ( ((v3 - 44) & 0xFFF9) == 0 )
      {
        KfdGetLayerCacheEpoch(v3, &v5);
        if ( !(unsigned int)KfdIsLayerEmpty(v3) )
          return v5 != *(_DWORD *)(v2 + 48);
        return 0;
      }
    }
  }
  return 1;
}
