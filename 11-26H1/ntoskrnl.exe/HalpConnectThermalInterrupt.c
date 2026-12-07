/*
 * XREFs of HalpConnectThermalInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     HalpInterruptFindLines
 *     HalpInterruptGetIdentifiers
 *     HalpInterruptGetPriority
 *     HalpInterruptSetIdtEntry
 *     HalpInterruptSetLineStateInternal
 *     HalpInterruptSetProblemEx
 */

__int64 __fastcall HalpConnectThermalInterrupt(ULONG_PTR BugCheckParameter4)
{
  __int64 result; // rax
  __int64 v3; // r8
  __int64 v4; // rdi
  __int64 v5; // r9
  KPCR *Pcr; // rsi
  ULONG_PTR v7; // r10
  __int128 v8; // [rsp+30h] [rbp-40h] BYREF
  __int128 v9; // [rsp+40h] [rbp-30h]
  __int128 v10; // [rsp+50h] [rbp-20h]
  __int64 v11; // [rsp+60h] [rbp-10h]
  int v12; // [rsp+98h] [rbp+28h] BYREF
  __int64 v13; // [rsp+A0h] [rbp+30h] BYREF

  v13 = 0LL;
  v8 = 0LL;
  v11 = 0LL;
  v9 = 0LL;
  v12 = 0;
  v10 = 0LL;
  result = HalpInterruptGetIdentifiers(KeGetPcr()->Prcb.Number, &v12, 0LL);
  if ( (int)result >= 0 )
  {
    v4 = HalpInterruptController;
    v13 = 0LL;
    LODWORD(v13) = *(_DWORD *)(HalpInterruptController + 256);
    HIDWORD(v13) = -2;
    if ( *(_DWORD *)(HalpInterruptController + 240) == 2 && HalpInterruptFindLines((int *)&v13, 0LL, v3) )
    {
      Pcr = KeGetPcr();
      if ( !BYTE1(Pcr->HalReserved[5]) )
      {
        if ( HalpInterruptThermalServiceRoutine )
        {
          if ( HalpInterruptThermalServiceRoutine != BugCheckParameter4 )
          {
            HalpInterruptSetProblemEx(0LL, 36, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intsup.c", 0xD97u);
            KeBugCheckEx(0x5Cu, 0x200uLL, HalpInterruptLastProblem, v7, BugCheckParameter4);
          }
        }
        else
        {
          HalpInterruptThermalServiceRoutine = BugCheckParameter4;
        }
        HalpInterruptSetIdtEntry(
          0xCDu,
          (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))HalpInterruptThermalService,
          12,
          v5,
          -1LL);
        BYTE1(Pcr->HalReserved[5]) = 1;
        goto LABEL_8;
      }
      if ( HalpInterruptThermalServiceRoutine == BugCheckParameter4 )
      {
LABEL_8:
        *(_QWORD *)&v8 = 1LL;
        v10 = 0LL;
        LODWORD(v10) = v12;
        *((_QWORD *)&v8 + 1) = 0x1000000001LL;
        *(_QWORD *)&v9 = 0x1FFFFFFFFLL;
        *((_QWORD *)&v9 + 1) = 4LL;
        LODWORD(v11) = 205;
        HIDWORD(v11) = HalpInterruptGetPriority(v4, 0xCDu);
        return HalpInterruptSetLineStateInternal(v4, (__int64)&v13, (__int64)&v8);
      }
      HalpInterruptSetProblemEx(0LL, 36, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intsup.c", 0xDB4u);
      return 3221226021LL;
    }
    else
    {
      return 3221225659LL;
    }
  }
  return result;
}
