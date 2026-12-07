/*
 * XREFs of VfMiscMmUnmapLockedPages_Entry
 * Callers:
 *     <none>
 * Callees:
 *     CarReportRuleViolationFromNt
 *     MmIsUserAddress
 *     PsGetProcessExitProcessCalled
 *     VfUtilCheckRuleEnforcement
 *     ViTargetAddToCounter
 *     ZwQueryVirtualMemory
 */

char __fastcall VfMiscMmUnmapLockedPages_Entry(__int64 a1)
{
  unsigned __int8 CurrentIrql; // di
  const void *v3; // rsi
  __int64 v4; // rdx
  void *v5; // rdi
  ULONG_PTR v6; // r8
  int VirtualMemory; // eax
  _DWORD *v8; // rax
  int v9; // esi
  int v10; // r14d
  __int64 v11; // r15
  __int64 v12; // r8
  unsigned __int64 v13; // r9
  __int128 MemoryInformation; // [rsp+40h] [rbp-39h] BYREF
  __int128 v16; // [rsp+50h] [rbp-29h]
  __int128 v17; // [rsp+60h] [rbp-19h]
  _OWORD v18[2]; // [rsp+70h] [rbp-9h] BYREF
  __int128 v19; // [rsp+90h] [rbp+17h]

  MemoryInformation = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  memset(v18, 0, sizeof(v18));
  v19 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  v3 = *(const void **)(a1 + 16);
  if ( MmIsUserAddress(v3) )
  {
    if ( CurrentIrql <= 1u )
    {
      goto LABEL_7;
    }
    v4 = 122LL;
  }
  else
  {
    if ( CurrentIrql <= 2u )
    {
      goto LABEL_7;
    }
    v4 = 121LL;
  }
  CarReportRuleViolationFromNt(196, v4, CurrentIrql, (ULONG_PTR)v3, *(_QWORD *)(a1 + 8), 0xBu, *(_QWORD *)a1);
LABEL_7:
  v5 = *(void **)(a1 + 16);
  if ( MmIsUserAddress(v5) )
  {
    LOBYTE(VirtualMemory) = PsGetProcessExitProcessCalled((__int64)KeGetCurrentThread()->ApcState.Process);
    if ( !(_BYTE)VirtualMemory )
    {
      v8 = *(_DWORD **)(a1 + 8);
      v9 = v8[11];
      v10 = v8[8];
      v11 = (unsigned int)v8[10];
      if ( ZwQueryVirtualMemory(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             v5,
             (MEMORY_INFORMATION_CLASS)7,
             &MemoryInformation,
             0x30uLL,
             0LL) < 0
        || (BYTE12(MemoryInformation) & 1) == 0 )
      {
        goto LABEL_24;
      }
      v12 = (((_WORD)v9 + (_WORD)v10) & 0xFFF) + v11 + 4095;
      v13 = *(_QWORD *)(a1 + 16) & 0xFFFFFFFFFFFFF000uLL;
      if ( (_QWORD)MemoryInformation != v13 || (LOBYTE(VirtualMemory) = 0, (_QWORD)v16 != (v12 & 0xFFFFFFFFFFFFF000uLL)) )
      {
        if ( (unsigned __int64)v16 < 0x3000
          || (_QWORD)MemoryInformation + 4096LL != v13
          || (_QWORD)v16 - 0x2000LL != (v12 & 0xFFFFFFFFFFFFF000uLL)
          || ZwQueryVirtualMemory(
               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
               (PVOID)MemoryInformation,
               MemoryBasicInformation,
               v18,
               0x30uLL,
               0LL) < 0
          || *(_QWORD *)&v18[0] != (_QWORD)MemoryInformation
          || DWORD1(v19)
          || (VirtualMemory = ZwQueryVirtualMemory(
                                (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                                (PVOID)(v16 - 4096 + MemoryInformation),
                                MemoryBasicInformation,
                                v18,
                                0x30uLL,
                                0LL),
              VirtualMemory < 0)
          || *(_QWORD *)&v18[0] != (_QWORD)v16 + (_QWORD)MemoryInformation - 4096LL
          || DWORD1(v19) )
        {
LABEL_24:
          VirtualMemory = VfUtilCheckRuleEnforcement(*(_QWORD *)a1);
          if ( VirtualMemory == 1 )
          {
            LOBYTE(VirtualMemory) = CarReportRuleViolationFromNt(
                                      196,
                                      185LL,
                                      *(_QWORD *)(a1 + 16),
                                      *(_QWORD *)(a1 + 8),
                                      0LL,
                                      0xBu,
                                      *(_QWORD *)a1);
          }
        }
      }
    }
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 8);
    LOWORD(VirtualMemory) = *(_WORD *)(v6 + 10);
    if ( (VirtualMemory & 1) == 0 )
    {
      LOBYTE(VirtualMemory) = CarReportRuleViolationFromNt(
                                196,
                                182LL,
                                v6,
                                *(__int16 *)(v6 + 10),
                                1LL,
                                0xBu,
                                *(_QWORD *)a1);
    }
  }
  if ( (MmVerifierData & 0x1000) != 0 )
  {
    LOBYTE(VirtualMemory) = ViTargetAddToCounter(
                              *(_QWORD *)a1,
                              200LL,
                              0xD0u,
                              -(__int64)*(unsigned int *)(*(_QWORD *)(a1 + 8) + 40LL));
  }
  return VirtualMemory;
}
