/*
 * XREFs of IPSecGetAhSaFramingRequirements @ 0x14026D2FC
 * Callers:
 *     IpSecAhInitInbound @ 0x14019D518 (IpSecAhInitInbound.c)
 *     IPSecDeterminePolicyChangeNotification @ 0x140269364 (IPSecDeterminePolicyChangeNotification.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall IPSecGetAhSaFramingRequirements(
        __int64 a1,
        int a2,
        _DWORD *a3,
        _DWORD *a4,
        unsigned int *a5,
        _QWORD *a6)
{
  __int64 v6; // r10
  __int64 v7; // r10
  int v8; // ecx
  int v9; // eax
  int v10; // ecx
  unsigned __int64 result; // rax
  unsigned int v12; // ecx
  unsigned int v13; // ecx

  v6 = *(_QWORD *)(a1 + 8);
  *a6 = v6;
  v7 = 24LL * *(unsigned __int8 *)(v6 + 1);
  v8 = *((unsigned __int8 *)&off_14022C800 + 8 * v7 + 9);
  v9 = *((unsigned __int8 *)&off_14022C800 + 8 * v7 + 8);
  *a4 = v8;
  v10 = v9 + v8;
  *a3 = v10;
  result = (unsigned int)(v10 + 12);
  if ( a2 )
  {
    if ( a2 != 41 )
      return result;
    v12 = (v10 + 19) & 0xFFFFFFF8;
  }
  else
  {
    v12 = (v10 + 15) & 0xFFFFFFFC;
  }
  v13 = v12 - result;
  result = (unsigned __int64)a5;
  *a5 = v13;
  return result;
}
