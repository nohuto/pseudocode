/*
 * XREFs of HalpPicDiscover
 * Callers:
 *     HalpInitializeInterrupts
 * Callees:
 *     HalpInterruptRegisterController
 *     HalpInterruptRegisterLine
 *     HalSocGetAcpiTable
 *     memset_0
 */

__int64 HalpPicDiscover()
{
  char *AcpiTable; // rax
  __int64 result; // rax
  int v2; // [rsp+20h] [rbp-E0h] BYREF
  int v3; // [rsp+24h] [rbp-DCh]
  int v4; // [rsp+28h] [rbp-D8h]
  __int64 v5; // [rsp+2Ch] [rbp-D4h]
  int v6; // [rsp+34h] [rbp-CCh]
  int v7; // [rsp+38h] [rbp-C8h]
  __int128 v8; // [rsp+3Ch] [rbp-C4h]
  int v9; // [rsp+4Ch] [rbp-B4h]
  int v10; // [rsp+50h] [rbp-B0h] BYREF
  int v11; // [rsp+54h] [rbp-ACh]
  __int64 v12; // [rsp+58h] [rbp-A8h]
  __int64 (__fastcall *v13)(); // [rsp+60h] [rbp-A0h]
  __int64 v14; // [rsp+68h] [rbp-98h]
  __int64 v15; // [rsp+70h] [rbp-90h]
  __int64 v16; // [rsp+78h] [rbp-88h]
  __int64 v17; // [rsp+88h] [rbp-78h]
  __int64 (__fastcall *v18)(); // [rsp+98h] [rbp-68h]
  __int64 (__fastcall *v19)(); // [rsp+A8h] [rbp-58h]
  __int64 (*v20)(__int64, __int64, __int64); // [rsp+B0h] [rbp-50h]
  __int64 v21; // [rsp+B8h] [rbp-48h]
  int *v22; // [rsp+128h] [rbp+28h]
  int v23; // [rsp+130h] [rbp+30h]
  int v24; // [rsp+134h] [rbp+34h]
  __int64 v25; // [rsp+138h] [rbp+38h]
  int v26; // [rsp+140h] [rbp+40h]
  __int64 v27; // [rsp+144h] [rbp+44h]
  int v28; // [rsp+190h] [rbp+90h] BYREF

  v28 = 0;
  AcpiTable = HalSocGetAcpiTable(1128878145);
  if ( AcpiTable && (AcpiTable[40] & 1) == 0 )
  {
    return 0LL;
  }
  memset_0(&v10, 0, 0x100uLL);
  v10 = 1;
  v22 = &v28;
  v11 = 256;
  v18 = HalpPicWriteEndOfInterrupt;
  v23 = 4;
  v19 = HalpPicSetLineState;
  v24 = 1;
  v20 = xKdEnumerateDebuggingDevices;
  v25 = 45056LL;
  v27 = 0LL;
  v12 = 0LL;
  v13 = HalpPicInitializeIoUnit;
  v17 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v21 = 0LL;
  v26 = 0;
  v28 = 45056;
  result = HalpInterruptRegisterController((__int64)&v10);
  if ( (int)result >= 0 )
  {
    memset_0(&v10, 0, 0x100uLL);
    v10 = 1;
    v22 = &v28;
    v11 = 256;
    v18 = HalpPicWriteEndOfInterrupt;
    v19 = HalpPicSetLineState;
    v20 = xKdEnumerateDebuggingDevices;
    v23 = 4;
    v24 = 1;
    v25 = 45057LL;
    v27 = 0LL;
    v12 = 0LL;
    v13 = HalpPicInitializeIoUnit;
    v17 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v21 = 0LL;
    v26 = 0;
    v28 = 45057;
    result = HalpInterruptRegisterController((__int64)&v10);
    if ( (int)result >= 0 )
    {
      v3 = 1;
      v5 = 6LL;
      v9 = 0;
      v6 = -1;
      v4 = 2;
      v8 = 0LL;
      v7 = -1;
      v2 = 45056;
      result = HalpInterruptRegisterLine((__int64)&v2);
      if ( (int)result >= 0 )
      {
        LODWORD(v5) = 2;
        v3 = 0;
        v4 = 8;
        v7 = -1;
        v2 = 45056;
        result = HalpInterruptRegisterLine((__int64)&v2);
        if ( (int)result >= 0 )
        {
          v5 = 6LL;
          v9 = 0;
          v8 = 0LL;
          v6 = 45056;
          v3 = 2;
          v4 = 3;
          v7 = -1;
          v2 = 45057;
          result = HalpInterruptRegisterLine((__int64)&v2);
          if ( (int)result >= 0 )
          {
            LODWORD(v5) = 2;
            v3 = 0;
            v4 = 8;
            v7 = -1;
            v2 = 45057;
            return HalpInterruptRegisterLine((__int64)&v2);
          }
        }
      }
    }
  }
  return result;
}
