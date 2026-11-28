/*
 * XREFs of FlpLookupGroup @ 0x1C0098DC4
 * Callers:
 *     Fl8AddGroup @ 0x1C0098B70 (Fl8AddGroup.c)
 *     Fl8pPCFUpdateUDPMulticastTriggeredFilters @ 0x1C01822B0 (Fl8pPCFUpdateUDPMulticastTriggeredFilters.c)
 *     FlpAcceptPacket @ 0x1C018ED54 (FlpAcceptPacket.c)
 * Callees:
 *     FlpHash @ 0x1C0098E50 (FlpHash.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 */

_QWORD *__fastcall FlpLookupGroup(__int64 a1, const void *a2, unsigned __int16 a3)
{
  _QWORD *v4; // rsi
  unsigned __int16 v5; // r11
  _QWORD *v6; // rbx
  size_t v8; // rbp

  v4 = (_QWORD *)(16LL * (unsigned int)FlpHash(a2, a3) + a1 + 8);
  v6 = (_QWORD *)*v4;
  if ( (_QWORD *)*v4 == v4 )
    return 0LL;
  v8 = v5;
  while ( memcmp((char *)v6 + 18, a2, v8) )
  {
    v6 = (_QWORD *)*v6;
    if ( v6 == v4 )
      return 0LL;
  }
  return v6 - 2;
}
