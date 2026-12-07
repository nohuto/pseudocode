/*
 * XREFs of PopDiagSnapPassiveHistogram
 * Callers:
 *     PopTraceThermalRequestPassiveHistogram
 *     PopTraceThermalZonePassiveHistogram
 * Callees:
 *     <none>
 */

char __fastcall PopDiagSnapPassiveHistogram(__int64 a1, __int64 a2)
{
  char v2; // r9
  __int64 v3; // r10
  __int64 v5; // rax
  unsigned __int64 v6; // rcx

  v2 = 0;
  v3 = 0LL;
  do
  {
    v5 = *(_QWORD *)(a1 + 8 * v3 + 192);
    v6 = *(_QWORD *)(a1 + 8 * v3 + 24) - v5;
    *(_QWORD *)(a1 + 8 * v3 + 24) = v5;
    *(_DWORD *)(a2 + 4 * v3) = v6 / 0x989680;
    if ( (unsigned int)v3 < 0x14 && (unsigned int)(v6 / 0x989680) )
    {
      v2 = 1;
    }
    v3 = (unsigned int)(v3 + 1);
  }
  while ( (unsigned int)v3 < 0x15 );
  return v2;
}
