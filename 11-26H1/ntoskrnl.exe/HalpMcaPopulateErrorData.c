/*
 * XREFs of HalpMcaPopulateErrorData
 * Callers:
 *     HalpMcaReadError
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpGetCpuVendor
 *     HalpHvGetMachineCheckContext
 *     HalpMcaPopulateErrorDataEx
 *     HalpReadExtendedMcaRegistersAMD
 *     HalpReadExtendedMcaRegistersIntel
 *     HalpWheaGetApicId
 *     HalpWheaReadMsrAddress
 *     HalpWheaReadMsrMisc
 */

void __fastcall HalpMcaPopulateErrorData(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  unsigned int v8; // ebp
  char CpuVendor; // cl
  __int64 v11; // rsi
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  char v15; // di
  int v16; // eax
  bool v17; // zf
  __int64 v18; // rax
  _OWORD v19[6]; // [rsp+38h] [rbp-60h] BYREF

  v8 = a2;
  if ( a6 )
  {
    HalpMcaPopulateErrorDataEx(a1, a2, a3, a5, a6 - 1);
  }
  else
  {
    *(_DWORD *)a5 = 5;
    CpuVendor = HalpGetCpuVendor();
    if ( CpuVendor == 2 )
    {
      *(_DWORD *)(a5 + 4) = 1;
    }
    else
    {
      v16 = 0;
      if ( CpuVendor == 1 )
      {
        v16 = 2;
      }
      *(_DWORD *)(a5 + 4) = v16;
    }
    *(_QWORD *)(a5 + 8) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    *(_DWORD *)(a5 + 16) = a1;
    *(_DWORD *)(a5 + 68) = HalpWheaGetApicId(a1);
    v11 = guard_dispatch_icall_no_overrides(a1, 378LL, 0LL);
    *(_DWORD *)(a5 + 36) = v8;
    *(_QWORD *)(a5 + 40) = a3;
    if ( (a3 & 0x400000000000000LL) != 0 )
    {
      *(_QWORD *)(a5 + 48) = HalpWheaReadMsrAddress(a1, v8);
    }
    if ( (a3 & 0x800000000000000LL) != 0 && HalpMcaMiscImplemented )
    {
      *(_QWORD *)(a5 + 56) = HalpWheaReadMsrMisc(a1, v8);
    }
    v12 = guard_dispatch_icall_no_overrides(a1, 377LL, 0LL);
    v14 = *(unsigned int *)(a5 + 4);
    if ( (_DWORD)v14 == 1 )
    {
      HalpReadExtendedMcaRegistersIntel(v12, v13, a1, a5);
    }
    else if ( (_DWORD)v14 == 2 )
    {
      HalpReadExtendedMcaRegistersAMD(v14, v8, a1, a5);
    }
    v15 = v11;
    if ( (v11 & 4) != 0 )
    {
      v17 = HalpHvWheaEnlightenedCpuManager == 0;
      *(_QWORD *)(a5 + 20) = v11;
      if ( !v17 )
      {
        v19[0] = 0LL;
        if ( (int)HalpHvGetMachineCheckContext((unsigned int)a1, (__int64)v19) >= 0 && LODWORD(v19[0]) != 2 )
        {
          v15 = v11 & 0xFD;
        }
      }
      if ( a4 && (v15 & 2) != 0 )
      {
        *(_QWORD *)(a5 + 28) = *(_QWORD *)(a4 + 360);
      }
      if ( (unsigned __int8)HalpGetCpuVendor() == 2 )
      {
        v18 = guard_dispatch_icall_no_overrides(a1, 377LL, 0LL);
      }
      else
      {
        v18 = 0LL;
      }
      *(_QWORD *)(a5 + 264) = v18;
    }
  }
}
