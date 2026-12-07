/*
 * XREFs of MmStoreIsVirtualAddressPoisoned
 * Callers:
 *     ?StRegionAccessExceptionFilter@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_EXCEPTION_POINTERS@@PEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_LOCATION@1@PEAJ@Z
 *     MmStoreProbeAndLockPages
 * Callees:
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiStoreGetVadForAddress
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MmStoreIsVirtualAddressPoisoned(unsigned __int64 a1)
{
  struct _LIST_ENTRY **p_Blink; // rsi
  struct _LIST_ENTRY *VadForAddress; // rbx
  ULONG_PTR v4; // rdi
  KIRQL v5; // bp
  unsigned __int64 v6; // rcx
  unsigned int v7; // ebx
  unsigned __int64 v8; // rax
  __int64 v9; // rdx

  p_Blink = &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
  VadForAddress = MiStoreGetVadForAddress(a1);
  v4 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v5 = MiLockWorkingSetShared((__int64)p_Blink);
  MiMakeSystemAddressValid(v4, (LODWORD(VadForAddress[3].Flink) >> 10) & 0x7F, v5, 2);
  v6 = *(_QWORD *)v4;
  v7 = 0;
  if ( (*(_QWORD *)v4 & 1) == 0 )
  {
    v8 = *(_QWORD *)v4;
    if ( qword_140E2DB00 )
    {
      if ( (v6 & 0x10) != 0 )
      {
        LOWORD(v8) = v6 & 0xFFEF;
      }
      else
      {
        LOWORD(v8) = v6 & qword_140E2DB08;
      }
    }
    if ( (v8 & 0x400) == 0 && (v8 & 0x800) == 0 && (v8 & 8) == 0 )
    {
      LOBYTE(v7) = ((v6 >> 5) & 0x1F) == 24;
    }
  }
  MiUnlockPageTableInternal((__int64)p_Blink, ((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  LOBYTE(v9) = v5;
  MiUnlockWorkingSetShared((__int64)p_Blink, v9);
  return v7;
}
