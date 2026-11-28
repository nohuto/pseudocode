/*
 * XREFs of IpNlpSendDatagrams @ 0x1400B91F0
 * Callers:
 *     <none>
 * Callees:
 *     IppSendDatagramsCommon @ 0x1400B9250 (IppSendDatagramsCommon.c)
 */

__int64 __fastcall IpNlpSendDatagrams(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 v4; // r10
  __int64 v5; // r9

  v2 = *a1;
  v3 = *(unsigned __int16 *)(a1[5] + 4);
  *(_DWORD *)(*a2 + 136LL) &= ~0x2000000u;
  v4 = a1[5];
  if ( (*(_BYTE *)(v4 + 14) & 0x10) != 0 )
    v5 = *(_QWORD *)(v2 + 72 * (v3 + 7) + 64);
  else
    v5 = a2[1];
  return IppSendDatagramsCommon(0, *(unsigned __int8 *)(v4 + 14), *a1, v5, (__int64)a2);
}
