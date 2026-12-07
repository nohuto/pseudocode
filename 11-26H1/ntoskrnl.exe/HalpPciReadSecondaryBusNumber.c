/*
 * XREFs of HalpPciReadSecondaryBusNumber
 * Callers:
 *     HalpPciConvertDevicePathToRid
 * Callees:
 *     __security_check_cookie
 *     HalpGetPCIData
 *     memset_0
 */

__int64 __fastcall HalpPciReadSecondaryBusNumber(unsigned __int16 a1, char a2, char a3, char a4, unsigned __int8 *a5)
{
  __int64 v9; // rdx
  char v11[25]; // [rsp+30h] [rbp-78h] BYREF
  unsigned __int8 v12; // [rsp+49h] [rbp-5Fh]
  unsigned __int8 v13; // [rsp+4Ah] [rbp-5Eh]

  memset_0(v11, 0, 0x40uLL);
  LOBYTE(v9) = a2;
  if ( (unsigned int)HalpGetPCIData(a1, v9, a3 & 0x1F | (32 * (a4 & 7u)), v11, 0, 0x40u) != 64 )
  {
    return 3221226627LL;
  }
  if ( (v11[14] & 0x7F) != 1 || v12 <= (unsigned int)v11[24] || v13 < v12 )
  {
    return 3221225486LL;
  }
  *a5 = v12;
  return 0LL;
}
