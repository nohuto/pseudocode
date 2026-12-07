/*
 * XREFs of MiCommitVadPreparePacket
 * Callers:
 *     MiCommitExistingVad
 * Callees:
 *     MiGetProcessPartition
 *     MiGetPteAddress
 *     MiGetVadLargePageIndex
 *     MiGetVadPageSize
 *     MiInitializeLargePfnList
 *     MiLocateLockedVadEvent
 *     MiMakeProtectionMask
 *     MiReadVadFlags
 *     MiSanitizePfnProtection
 */

__int64 __fastcall MiCommitVadPreparePacket(__int64 a1, __int64 a2, __int64 a3, char a4, unsigned int a5)
{
  __int64 v5; // rbp
  __int64 v8; // r11
  __int64 v9; // r14
  unsigned int ProtectionMask; // eax
  unsigned int v11; // r10d
  int v12; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // r11
  _KPROCESS *Process; // rsi
  int v16; // r10d
  __int64 PteAddress; // rax
  __int64 v18; // rax
  __int64 v19; // r11
  __int64 v20; // r9
  __int64 v21; // rax
  _QWORD *v22; // r11
  __int64 v23; // rdx
  unsigned int v24; // r10d
  __int64 v25; // r11
  int v26; // r8d
  int v28; // ebx
  __int64 VadPageSize; // rax
  __int64 v30; // r11
  unsigned int v31; // r10d
  unsigned int VadLargePageIndex; // eax
  unsigned __int64 LockedVadEvent; // rax
  __int64 v34; // rax

  v5 = *(_QWORD *)(a1 + 8);
  MiReadVadFlags(v5);
  v9 = *(_QWORD *)(v8 + 48);
  ProtectionMask = MiMakeProtectionMask(a5);
  v12 = MiSanitizePfnProtection(v5, (v11 >> 5) & 0x1F, ProtectionMask);
  *(_DWORD *)(v14 + 40) = v12;
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( (v16 & 0x400000) != 0 )
  {
    PteAddress = MiGetPteAddress((*(unsigned int *)(v5 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v5 + 33) << 32)) << 12);
  }
  else
  {
    PteAddress = 0LL;
  }
  *(_QWORD *)(v14 + 32) = PteAddress;
  v18 = MiGetPteAddress(v13);
  *(_QWORD *)(v19 + 16) = v18;
  v21 = MiGetPteAddress(v20 + ((a3 - 1) | 0xFFF), v18);
  v22[3] = v21;
  v22[25] = ((v21 - v23) >> 3) + 1;
  *v22 = (char *)Process + 1024;
  MiInitializeLargePfnList((__int64)(v22 + 9));
  if ( (v24 & 0x80000) != 0 && (v24 & 0x200000) != 0 )
  {
    v28 = a4 & 0x1A;
    VadPageSize = MiGetVadPageSize(v24);
    *(_QWORD *)(v30 + 184) = VadPageSize;
    VadLargePageIndex = MiGetVadLargePageIndex(v31);
    v26 = VadLargePageIndex;
    if ( VadLargePageIndex <= 1 )
    {
      if ( VadLargePageIndex == 1 )
      {
        if ( v28 != 8LL )
        {
          return 3221225485LL;
        }
      }
      else if ( v28 != 16LL )
      {
        return 3221225485LL;
      }
    }
    else if ( v28 != 2LL )
    {
      return 3221225485LL;
    }
    if ( v9 == 1 )
    {
      LockedVadEvent = MiLocateLockedVadEvent(v5, 0x10u);
      if ( LockedVadEvent )
      {
        *(_QWORD *)(v25 + 168) = *(_QWORD *)(LockedVadEvent + 56);
      }
    }
    else if ( v9 )
    {
      *(_QWORD *)(v25 + 168) = v9;
    }
    v34 = *(_QWORD *)(v25 + 168);
    if ( !v34 )
    {
      v34 = *(_QWORD *)(MiGetProcessPartition((__int64)Process) + 256);
    }
    *(_QWORD *)(v25 + 176) = v34;
    goto LABEL_7;
  }
  if ( (a4 & 0x1A) == 0 )
  {
    *(_QWORD *)(v25 + 184) = 1LL;
    v26 = 3;
LABEL_7:
    *(_DWORD *)(v25 + 192) = v26;
    return 0LL;
  }
  return 3221225485LL;
}
