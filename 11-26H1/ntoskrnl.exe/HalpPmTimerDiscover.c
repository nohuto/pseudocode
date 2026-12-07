/*
 * XREFs of HalpPmTimerDiscover
 * Callers:
 *     HalpTimerRegisterBuiltinPluginsCommon
 * Callees:
 *     __security_check_cookie
 *     HalpPmTimerConfigure
 *     HalpTimerRegister
 *     HalSocGetAcpiTable
 *     memset_0
 */

__int64 HalpPmTimerDiscover()
{
  char *AcpiTable; // rax
  __int64 v1; // rbx
  bool v2; // zf
  _DWORD v4[2]; // [rsp+20h] [rbp-69h] BYREF
  __int64 (__fastcall *v5)(); // [rsp+28h] [rbp-61h]
  __int128 *v6; // [rsp+78h] [rbp-11h]
  int v7; // [rsp+80h] [rbp-9h]
  int v8; // [rsp+84h] [rbp-5h]
  __int64 v9; // [rsp+88h] [rbp-1h]
  int v10; // [rsp+94h] [rbp+Bh]
  int v11; // [rsp+A8h] [rbp+1Fh]
  __int128 v12; // [rsp+B0h] [rbp+27h] BYREF
  __int128 v13; // [rsp+C0h] [rbp+37h]

  v12 = 0LL;
  v13 = 0LL;
  AcpiTable = HalSocGetAcpiTable(1346584902);
  v1 = (__int64)AcpiTable;
  if ( AcpiTable && ((unsigned __int8)AcpiTable[8] < 5u || (*((_DWORD *)AcpiTable + 28) & 0x100000) == 0) )
  {
    memset_0(v4, 0, 0x90uLL);
    v4[0] = 1;
    v4[1] = 144;
    v12 = 0LL;
    v13 = 0LL;
    if ( !(unsigned int)HalpPmTimerConfigure(v1, (__int64)&v12, (__int64)v4) )
    {
      v2 = (*(_DWORD *)(v1 + 112) & 0x100) == 0;
      v8 = 24;
      if ( !v2 )
      {
        LOBYTE(v12) = 1;
        v8 = 32;
      }
      v7 = 32;
      v6 = &v12;
      v9 = 3579545LL;
      v5 = HalpPmTimerInitialize;
      v10 = 2;
      v11 = 1;
      HalpTimerRegister((__int64)v4, 0LL);
    }
  }
  return 0LL;
}
