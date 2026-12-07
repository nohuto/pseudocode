/*
 * XREFs of MiAllocateVad
 * Callers:
 *     MiAllocateProcessVads
 *     MiCreatePlaceholderStorage
 *     MiFreeVadRange
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MiInitializeQuotaTracker
 *     MiInsertVadEvent
 *     MiLocateExclusiveSecure
 *     MiReadVadFlags
 *     MiUpdateVadStartVpn
 *     MiWriteSecureFlags
 *     MmGetCurrentProcessorColor
 */

__int64 __fastcall MiAllocateVad(__int64 *a1, unsigned __int8 a2, unsigned __int64 a3, unsigned __int64 a4, char a5)
{
  int CurrentProcessorColor; // eax
  _BYTE *PoolMm; // rax
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // ecx
  unsigned __int64 v15; // rax
  __int64 v17; // rcx
  int v18; // eax
  _WORD *v19; // rax
  _KPROCESS *Process; // rdx
  __int64 v21; // rax

  *a1 = 0LL;
  CurrentProcessorColor = MmGetCurrentProcessorColor(a1);
  PoolMm = ExAllocatePoolMm(64LL, 72LL, 1399087446LL, CurrentProcessorColor | 0x80000000);
  v11 = (__int64)PoolMm;
  if ( PoolMm )
  {
    MiInitializeQuotaTracker(PoolMm + 68, a2, 0);
    *(_QWORD *)(v12 + 16) = -2LL;
    MiUpdateVadStartVpn(v12, a3 >> 12);
    *(_DWORD *)(v13 + 28) = a4 >> 12;
    *(_BYTE *)(v13 + 33) = a4 >> 44;
    *(_QWORD *)(v13 + 40) = 0LL;
    v14 = *(_DWORD *)(v13 + 48) | 0x80000;
    *(_DWORD *)(v11 + 48) = v14 & 0xFFFFFC1F | 0x20;
    if ( (a5 & 1) != 0 )
    {
      v15 = (*(unsigned int *)(v11 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v11 + 33) << 32))
          - (*(unsigned int *)(v11 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v11 + 32) << 32))
          + 1;
      *(_DWORD *)(v11 + 48) |= 0x400000u;
    }
    else if ( (a5 & 2) != 0 )
    {
      v15 = 0x7FFFFFFFDLL;
      *(_DWORD *)(v11 + 48) = v14 & 0xFFFFFC1F | 0x300;
    }
    else
    {
      v15 = 0x7FFFFFFFFLL;
    }
    *(_DWORD *)(v11 + 52) = v15;
    *(_BYTE *)(v11 + 34) = BYTE4(v15);
    if ( (a5 & 2) != 0 )
    {
      goto LABEL_6;
    }
    if ( (MiReadVadFlags(v11) & 2) == 0 || !MiLocateExclusiveSecure(v17) )
    {
      v18 = MmGetCurrentProcessorColor(v17);
      v19 = ExAllocatePoolMm(64LL, 104LL, 1699966285LL, v18 | 0x80000000);
      if ( v19 )
      {
        v19[4] = 2;
        Process = KeGetCurrentThread()->ApcState.Process;
        *((_BYTE *)v19 + 11) = (unsigned __int8)Process >> 4;
        *((_QWORD *)v19 + 5) = Process;
        *((_QWORD *)v19 + 4) = a4;
        *((_QWORD *)v19 + 6) = v11;
        MiWriteSecureFlags((_QWORD *)v19 + 3, a3 | 0xC);
        MiInsertVadEvent(v11, v21, 1);
LABEL_6:
        *a1 = v11;
        return 0LL;
      }
    }
    ExFreePoolWithTag((PVOID)v11, 0);
  }
  return 3221225626LL;
}
