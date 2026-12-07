/*
 * XREFs of HalpCreateMachineCheckErrorRecord
 * Callers:
 *     HalpCreateErrorRecord
 * Callees:
 *     __security_check_cookie
 *     HalpCreateMcaMemoryErrorRecord
 *     HalpCreateMcaProcessorErrorRecord
 *     HalpMcaAMDIsMemoryError
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 */

__int64 __fastcall HalpCreateMachineCheckErrorRecord(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int16 v4; // bx
  unsigned int v5; // r15d
  char v9; // bp
  int v10; // eax
  int McaMemoryErrorRecord; // eax
  unsigned int v12; // ebx
  unsigned int v14; // ecx
  _GROUP_AFFINITY Affinity; // [rsp+30h] [rbp-68h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+40h] [rbp-58h] BYREF

  v4 = *(_WORD *)(a2 + 120);
  v5 = a4;
  Affinity = 0LL;
  PreviousAffinity = 0LL;
  v9 = 0;
  if ( KeGetCurrentIrql() < 2u )
  {
    v14 = *((_DWORD *)KiGlobalState + *(unsigned int *)(a2 + 96));
    Affinity.Reserved[1] = 0;
    Affinity.Reserved[2] = 0;
    *(_DWORD *)&Affinity.Group = (unsigned __int16)(v14 >> 6);
    Affinity.Mask = 1LL << v14;
    KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
    v9 = 1;
  }
  v10 = *(_DWORD *)(a2 + 84);
  if ( v10 == 1 )
  {
    if ( v4 == 336 || v4 == 308 || (unsigned __int16)(v4 - 192) <= 0xFu || v4 == 378 || (v4 & 0xEF80) == 0x80 )
    {
      goto LABEL_12;
    }
  }
  else if ( v10 == 2 && HalpMcaAMDIsMemoryError(a2 + 80, v4, a3, a4) )
  {
LABEL_12:
    McaMemoryErrorRecord = HalpCreateMcaMemoryErrorRecord(a1, a2, a3, v5);
    goto LABEL_6;
  }
  McaMemoryErrorRecord = HalpCreateMcaProcessorErrorRecord(a1, a2, a3, v5);
LABEL_6:
  v12 = McaMemoryErrorRecord;
  if ( McaMemoryErrorRecord >= 0 && (*(_QWORD *)(a2 + 120) & 0x2000000000000000LL) != 0 && *(_DWORD *)(a3 + 12) == 2 )
  {
    *(_DWORD *)(a3 + 104) |= 1u;
  }
  if ( v9 )
  {
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
  return v12;
}
