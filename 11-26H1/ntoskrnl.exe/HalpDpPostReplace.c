/*
 * XREFs of HalpDpPostReplace
 * Callers:
 *     HalpDpReplaceControl
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpAcpiPmRegisterAvailable
 *     HalpAcpiPmRegisterRead
 *     HalpAcpiPmRegisterWrite
 *     HalpSetClockAfterSleep
 */

__int64 __fastcall HalpDpPostReplace(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // r9
  __int16 v5; // bx
  __int64 v6; // r10
  __int64 v7; // r8
  __int64 v8; // rax
  int v9; // ecx
  __int16 v10; // [rsp+40h] [rbp+8h] BYREF
  __int16 v11; // [rsp+48h] [rbp+10h] BYREF

  result = 0LL;
  v4 = a1;
  v11 = 0;
  v10 = 0;
  if ( *(_BYTE *)(a1 + 45) )
  {
    if ( *(_DWORD *)a1 )
    {
      v6 = *(_QWORD *)(a1 + 72);
      if ( v6 )
      {
        v7 = 1000LL * *(_QWORD *)(a1 + 80) / v6;
        v8 = 1000LL * *(_QWORD *)(a1 + 96);
        *(_DWORD *)(a1 + 88) = v7;
        v9 = v8 / v6;
        result = (unsigned int)(1000LL * *(_QWORD *)(v4 + 112) / v6) - v9;
        *(_DWORD *)(v4 + 120) = result;
        *(_DWORD *)(v4 + 104) = v9 - v7;
      }
    }
  }
  else
  {
    if ( (HalpPlatformFlags & 4) != 0 )
    {
      HalpSetClockAfterSleep(a1, a2, a3, a1);
    }
    LOBYTE(a1) = 1;
    guard_dispatch_icall_no_overrides(a1, a2, a3, v4);
    result = HalpAcpiPmRegisterAvailable(0);
    if ( (int)result >= 0 )
    {
      HalpAcpiPmRegisterRead(0, (unsigned __int8)byte_140FBC118 >> 1, (__int64)&v11, 2u, 0LL);
      v5 = v11;
      v10 = v11;
      if ( (int)HalpAcpiPmRegisterAvailable(3) >= 0 )
      {
        HalpAcpiPmRegisterRead(3, (unsigned __int8)byte_140FBC118 >> 1, (__int64)&v11, 2u, 0LL);
        v5 = v11 | v10;
      }
      v10 = v5 | 0x20;
      HalpAcpiPmRegisterWrite(0, (unsigned __int8)byte_140FBC118 >> 1, (__int64)&v10, 2u, 0LL);
      result = HalpAcpiPmRegisterAvailable(3);
      if ( (int)result >= 0 )
      {
        return HalpAcpiPmRegisterWrite(3, (unsigned __int8)byte_140FBC118 >> 1, (__int64)&v10, 2u, 0LL);
      }
    }
  }
  return result;
}
