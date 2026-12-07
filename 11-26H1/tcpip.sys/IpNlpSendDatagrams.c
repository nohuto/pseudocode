/*
 * XREFs of IpNlpSendDatagrams
 * Callers:
 *     <none>
 * Callees:
 *     IppSendDatagramsCommon
 */

void __fastcall IpNlpSendDatagrams(__int64 *a1, __int64 *a2)
{
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 v4; // r10

  v2 = *a1;
  v3 = *(unsigned __int16 *)(a1[5] + 4);
  *(_DWORD *)(*a2 + 136) &= ~0x2000000u;
  v4 = a1[5];
  if ( (*(_BYTE *)(v4 + 14) & 0x10) != 0 )
  {
    IppSendDatagramsCommon(0, *(_BYTE *)(v4 + 14), *a1, *(_QWORD *)(v2 + 72 * (v3 + 7) + 64), a2);
  }
  else
  {
    IppSendDatagramsCommon(0, *(_BYTE *)(v4 + 14), *a1, a2[1], a2);
  }
}
