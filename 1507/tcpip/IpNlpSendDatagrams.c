/*
 * XREFs of IpNlpSendDatagrams @ 0x1C000C4F0
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1C005F2C0 (IpNlpFastSendDatagram.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C000C540 (IppSendDatagramsCommon.c)
 */

__int64 __fastcall IpNlpSendDatagrams(_QWORD *a1, _QWORD *a2)
{
  unsigned __int64 v2; // r9
  unsigned __int8 v3; // al
  __int64 v4; // r9

  v2 = *a1 + ((unsigned __int64)*(unsigned __int16 *)(a1[5] + 4LL) << 6);
  *(_DWORD *)(*a2 + 136LL) &= ~0x2000000u;
  v3 = *(_BYTE *)(a1[5] + 8LL);
  if ( (v3 & 0x10) != 0 )
    v4 = *(_QWORD *)(v2 + 552);
  else
    v4 = a2[1];
  return IppSendDatagramsCommon((_DWORD)a1, v3, *a1, v4, (_DWORD)a2);
}
