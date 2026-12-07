/*
 * XREFs of HalpInterruptUpdateLocalUnitIdentifier
 * Callers:
 *     HalpInterruptSwapProcessorIdentifiers
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpInterruptSetProblemEx
 *     KeGetProcessorIndexFromNumber
 */

__int64 __fastcall HalpInterruptUpdateLocalUnitIdentifier(int a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int i; // eax
  unsigned __int64 v9; // r9
  char v10; // al
  unsigned __int64 v11; // rdx
  ULONG ProcessorIndexFromNumber; // eax
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // r14
  int v16; // r8d
  unsigned int v17; // r8d
  __int64 v19; // rcx
  unsigned int j; // eax
  unsigned __int64 v21; // rcx
  int v22; // r11d
  int v23; // r10d
  unsigned __int64 k; // rdx
  __int64 v25; // rax
  __int64 v26; // rax
  unsigned __int64 m; // rdx
  __int64 v28; // rax
  int v29; // [rsp+58h] [rbp+10h] BYREF

  v29 = a2;
  for ( i = 0; ; ++i )
  {
    if ( i >= (unsigned int)HalpInterruptProcessorCount )
    {
      HalpInterruptSetProblemEx(0LL, 21, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\replace.c", 0x3F1u);
      return 3221226021LL;
    }
    v9 = (unsigned __int64)i << 6;
    if ( *(_DWORD *)(v9 + HalpInterruptProcessorState) == a1 )
    {
      break;
    }
  }
  v10 = *(_BYTE *)(v9 + HalpInterruptProcessorState + 13);
  v11 = v9 + HalpInterruptProcessorState + 16;
  *(_DWORD *)(v9 + HalpInterruptProcessorState) = a2;
  ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber((PPROCESSOR_NUMBER)(v11 & -(__int64)(v10 != 0)));
  v14 = HalpInterruptTargets;
  v15 = ProcessorIndexFromNumber;
  *(_DWORD *)(HalpInterruptLocalIds + 4LL * ProcessorIndexFromNumber) = a2;
  *(_OWORD *)a3 = *(_OWORD *)(v14 + 24LL * ProcessorIndexFromNumber);
  *(_QWORD *)(a3 + 16) = *(_QWORD *)(v14 + 24LL * ProcessorIndexFromNumber + 16);
  if ( *(_DWORD *)(v14 + 24LL * ProcessorIndexFromNumber) == 4 )
  {
    *(_DWORD *)(v14 + 24LL * ProcessorIndexFromNumber + 8) = v29;
  }
  if ( *(_QWORD *)(HalpInterruptController + 144) )
  {
    LOBYTE(v13) = 1;
    v16 = guard_dispatch_icall_no_overrides(*(_QWORD *)(HalpInterruptController + 16), &v29, a4, v13);
    if ( v16 < 0 )
    {
      HalpInterruptSetProblemEx(
        HalpInterruptController,
        9,
        v16,
        (__int64)"minkernel\\hals\\lib\\interrupts\\common\\replace.c",
        0x415u);
      return v17;
    }
    v19 = HalpInterruptTargets;
    *(_OWORD *)(HalpInterruptTargets + 24 * v15) = *(_OWORD *)a4;
    *(_QWORD *)(v19 + 24 * v15 + 16) = *(_QWORD *)(a4 + 16);
  }
  for ( j = 0; j < HalpInterruptDynamicProcessorCount; ++j )
  {
    v21 = (unsigned __int64)j << 6;
    if ( *(_DWORD *)(v21 + HalpInterruptDynamicProcessorState) == a1 )
    {
      *(_DWORD *)(v21 + HalpInterruptDynamicProcessorState) = v29;
      break;
    }
  }
  v22 = -1;
  v23 = 29;
  if ( *(_DWORD *)a3 == 6 )
  {
    for ( k = HalpInterruptClusterData; ; k += 24LL )
    {
      if ( k >= HalpInterruptClusterDataEnd )
      {
        HalpInterruptSetProblemEx(0LL, 29, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\replace.c", 0x44Cu);
        goto LABEL_24;
      }
      if ( *(_DWORD *)k == *(_DWORD *)(a3 + 8) )
      {
        break;
      }
    }
    v25 = *(_QWORD *)(k + 8) & ~(1LL << (*((_BYTE *)KiGlobalState + 4 * v15) & 0x3F));
    *(_QWORD *)(k + 8) = v25;
    if ( !v25 )
    {
      *(_DWORD *)k = -1;
    }
  }
LABEL_24:
  v26 = HalpInterruptTargets;
  *(_OWORD *)a4 = *(_OWORD *)(HalpInterruptTargets + 24 * v15);
  *(_QWORD *)(a4 + 16) = *(_QWORD *)(v26 + 24 * v15 + 16);
  if ( *(_DWORD *)a4 == 6 )
  {
    for ( m = HalpInterruptClusterData; m < HalpInterruptClusterDataEnd; m += 24LL )
    {
      if ( *(_DWORD *)m == v22 || *(_DWORD *)m == *(_DWORD *)(a4 + 8) )
      {
        *(_DWORD *)m = *(_DWORD *)(a4 + 8);
        v28 = *(_QWORD *)(m + 8);
        _bittestandset64(&v28, *((_DWORD *)KiGlobalState + v15) & 0x3F);
        *(_QWORD *)(m + 8) = v28;
        return 0LL;
      }
    }
    HalpInterruptSetProblemEx(0LL, v23, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\replace.c", 0x46Fu);
  }
  return 0LL;
}
