/*
 * XREFs of IPSecGetEspSaFramingRequirements @ 0x14028086C
 * Callers:
 *     IpSecEspInitInbound @ 0x140026BB0 (IpSecEspInitInbound.c)
 *     IPSecDeterminePolicyChangeNotification @ 0x140269364 (IPSecDeterminePolicyChangeNotification.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall IPSecGetEspSaFramingRequirements(
        __int64 a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        _WORD *a5,
        _QWORD *a6,
        _QWORD *a7)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  _WORD *result; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx

  if ( *(_DWORD *)a1 == 2 )
  {
    v13 = *(_QWORD *)(a1 + 8);
    *a6 = v13;
    *a4 = 1;
    v14 = 192LL * *(unsigned __int8 *)(v13 + 1);
    *a2 = *((unsigned __int8 *)&unk_14022C808 + v14);
    *a7 = 0LL;
    *a3 = byte_14022C809[v14];
    result = a5;
    *a5 = 1;
  }
  else if ( *(_DWORD *)a1 == 3 )
  {
    v11 = *(_QWORD *)(a1 + 8);
    *a6 = 0LL;
    *a2 = 0;
    *a7 = v11;
    v12 = 6LL * *(unsigned __int8 *)(v11 + 1);
    *a3 = (unsigned __int8)byte_14022C658[8 * v12];
    *a4 = (unsigned __int8)byte_14022C659[8 * v12];
    result = a5;
    *a5 = 256;
  }
  else
  {
    v8 = *(_QWORD *)(a1 + 8);
    *a6 = v8;
    *a7 = v8 + 48;
    *a2 = *((unsigned __int8 *)&unk_14022C808 + 192 * *(unsigned __int8 *)(v8 + 1));
    v9 = 6LL * *(unsigned __int8 *)(v8 + 49);
    *a3 = (unsigned __int8)byte_14022C658[48 * *(unsigned __int8 *)(v8 + 49)];
    *a4 = (unsigned __int8)byte_14022C659[8 * v9];
    result = a5;
    *a5 = 257;
  }
  return result;
}
