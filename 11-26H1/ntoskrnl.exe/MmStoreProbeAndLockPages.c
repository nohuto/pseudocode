/*
 * XREFs of MmStoreProbeAndLockPages
 * Callers:
 *     ?SmKmProbeAndLockAddress@@YAJPEAX_KPEAU_MDL@@K@Z
 *     SmKmStoreHelperCommandProcess
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeSetPagePrivilege
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     memset_0
 *     MiFaultInProbeAddress
 *     MiGetPagePrivilege
 *     MiLockPageLeafPageTable
 *     MiProbeAndLockPrepare
 *     MiProbeLeafPteAccess
 *     MiSetPfnIdentity
 *     MiSetProbePagesAhead
 *     MiStoreMarkLockedPagesModified
 *     MiUnlockProbePacketWorkingSet
 *     MiUnlockStoreLockedPages
 *     MmStoreIsVirtualAddressPoisoned
 */

__int64 __fastcall MmStoreProbeAndLockPages(ULONG_PTR BugCheckParameter4, int a2)
{
  struct _KTHREAD *CurrentThread; // r13
  ULONG_PTR v5; // r12
  int v6; // eax
  unsigned int v7; // edx
  unsigned int v8; // eax
  int v9; // edx
  __int64 *v10; // rcx
  int v11; // edi
  __int64 v12; // r14
  __int64 v13; // rbx
  unsigned int v14; // esi
  char v15; // al
  int PagePrivilege; // eax
  __int16 v17; // r9
  unsigned int v18; // edx
  __int64 v19; // r8
  __int64 v20; // r9
  __int128 v22; // [rsp+30h] [rbp-99h] BYREF
  char v23[8]; // [rsp+40h] [rbp-89h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+48h] [rbp-81h]
  unsigned __int64 v25; // [rsp+58h] [rbp-71h]
  unsigned __int64 v26; // [rsp+60h] [rbp-69h]
  unsigned __int64 v27; // [rsp+70h] [rbp-59h]
  __int64 *v28; // [rsp+78h] [rbp-51h]
  __int64 v29; // [rsp+D0h] [rbp+7h]
  int v30; // [rsp+138h] [rbp+6Fh] BYREF

  memset_0(v23, 0, 0xB8uLL);
  CurrentThread = KeGetCurrentThread();
  v5 = 0LL;
  v22 = 1uLL;
  v6 = *((_DWORD *)&CurrentThread[1].SwapListEntry + 3);
  v7 = v6 & 0xFFFFFFFB;
  v8 = v6 & 0xFFFFFFF3 | 4;
  v9 = v7 | 8;
  if ( !a2 )
  {
    v9 = v8;
  }
  *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) = v9;
  MiProbeAndLockPrepare(
    (__int64)v23,
    BugCheckParameter4,
    *(_QWORD *)(BugCheckParameter4 + 32) + *(unsigned int *)(BugCheckParameter4 + 44),
    *(unsigned int *)(BugCheckParameter4 + 40),
    &v22);
  v10 = v28;
LABEL_4:
  *v10 = -1LL;
  v30 = 0;
  while ( 1 )
  {
    v11 = MiLockPageLeafPageTable((__int64)v23);
    if ( !v27 )
    {
      break;
    }
    v11 = MiProbeLeafPteAccess((__int64)v23, &v30);
    if ( v11 < 0 )
    {
      break;
    }
    if ( !v30 )
    {
      v29 = (v27 >> 12) & 0xFFFFFFFFFFLL;
      MiSetProbePagesAhead((__int64)v23);
      v11 = 0;
LABEL_9:
      v12 = 48 * v29;
      v13 = 48 * v29 - 0x220000000000LL;
      v14 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v14 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v14);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v13 + 24) < 0 );
      }
      if ( (*(_BYTE *)(v13 + 34) & 8) != 0 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v11 = -1073740749;
        goto LABEL_30;
      }
      *(_DWORD *)(v13 + 32) ^= (unsigned __int16)((*(_DWORD *)(v13 + 32) + 1) ^ *(_DWORD *)(v13 + 32));
      *(_DWORD *)(v13 + 32) |= 0x80000u;
      if ( (*(_DWORD *)(v13 + 16) & 0x400LL) == 0 && (MiGetPagePrivilege(v13, 1, 0LL) & 0x10) != 0 )
      {
        v15 = (*(_QWORD *)(v13 + 40) >> 60) & 7;
        v22 = 0LL;
        if ( v15 == 3 )
        {
          PagePrivilege = MiGetPagePrivilege(v13, 1, (unsigned __int64)&v22);
          if ( PagePrivilege )
          {
            v17 = (PagePrivilege & 0x20) != 0 ? 256 : 32;
            if ( (int)KeSetPagePrivilege(v12 / 48, 0LL, &v22, v17) < 0 )
            {
              KeBugCheckEx(0x1Au, 0x5150BuLL, v12 / 48, 0LL, 0LL);
            }
          }
          MiSetPfnIdentity(v13, 0);
        }
      }
      _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      *v28 = v29;
      v10 = v28 + 1;
      BugCheckParameter3 += 4096LL;
      ++v28;
      v25 += 8LL;
      if ( v25 > v26 )
      {
        MiUnlockProbePacketWorkingSet((__int64)v23);
        MiStoreMarkLockedPagesModified((_DWORD *)BugCheckParameter4);
        goto LABEL_31;
      }
      goto LABEL_4;
    }
    if ( v30 != 1 )
    {
      v11 = MiFaultInProbeAddress((__int64)v23);
      if ( v11 < 0 )
      {
        ++dword_140E2F144;
        break;
      }
    }
  }
  if ( v11 != -1073741801 )
  {
    if ( v11 != -1073741819 )
    {
      if ( v11 < 0 )
      {
        KeBugCheckEx(0x1Au, 0x6001uLL, v11, BugCheckParameter3, BugCheckParameter4);
      }
      goto LABEL_9;
    }
    v5 = BugCheckParameter3;
  }
LABEL_30:
  MiUnlockProbePacketWorkingSet((__int64)v23);
  MiUnlockStoreLockedPages(BugCheckParameter4, v18, v19, v20);
  if ( v5 )
  {
    if ( !(unsigned int)MmStoreIsVirtualAddressPoisoned(v5) )
    {
      KeBugCheckEx(0x1Au, 0x6001uLL, v11, v5, BugCheckParameter4);
    }
    v11 = -1073740574;
  }
LABEL_31:
  *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) &= 0xFFFFFFF3;
  return (unsigned int)v11;
}
