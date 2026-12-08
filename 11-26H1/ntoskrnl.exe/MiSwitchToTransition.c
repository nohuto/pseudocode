/*
 * XREFs of MiSwitchToTransition
 * Callers:
 *     MiReplaceRotateWithDemandZero
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiAddMdlTracker
 *     MiChangePageAttributeBatch
 *     MiFlushTbList
 *     MiGetContainingPageTable
 *     MiGetEffectivePagePriorityThread
 *     MiGetPage
 *     MiGetReadyInPageBlock
 *     MiInitializePageColorBase
 *     MiInsertTbFlushEntry
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiMakeDemandZeroPte
 *     MiMakeLinkedListPte
 *     MiObtainFaultCharges
 *     MiPageAttributeBatchChangeNeeded
 *     MiReleaseFreshPage
 *     MiReturnFaultCharges
 *     MiReturnResident
 *     MiSwitchValidPteToTransition
 *     MiUnlockOpportunisticPagesInPageTable
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWaitForFreePage
 */

__int64 __fastcall MiSwitchToTransition(struct _MDL *a1, __int64 a2, unsigned int a3)
{
  struct _KTHREAD *CurrentThread; // rcx
  _KPROCESS *Process; // r15
  unsigned __int64 ByteCount; // rdi
  unsigned __int64 v9; // rsi
  __int64 Blink_high; // rcx
  ULONG_PTR *v11; // r12
  __int64 v12; // r9
  unsigned __int64 v13; // rax
  _QWORD *v14; // r13
  unsigned __int64 v15; // r14
  __int64 v16; // rdi
  __int64 Page; // rax
  _QWORD *v18; // r12
  _QWORD *v19; // rax
  bool v20; // zf
  __int64 p_Blink; // rdi
  unsigned __int64 v22; // r12
  char v23; // al
  __int64 v24; // rdx
  unsigned __int64 v25; // rdi
  __int64 v26; // rcx
  unsigned int v27; // esi
  ULONG_PTR v28; // r14
  int v30; // eax
  BOOL v31; // ecx
  unsigned __int64 v32; // r10
  unsigned __int64 v33; // rdi
  char v34; // r14
  unsigned __int64 v35; // rax
  unsigned __int64 valid; // rax
  char v37; // [rsp+20h] [rbp-E0h]
  int v38; // [rsp+24h] [rbp-DCh]
  unsigned int v40; // [rsp+2Ch] [rbp-D4h]
  __int128 v41; // [rsp+30h] [rbp-D0h] BYREF
  __int64 DemandZeroPte; // [rsp+40h] [rbp-C0h]
  _QWORD *v43; // [rsp+48h] [rbp-B8h]
  __int64 v44; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v45; // [rsp+58h] [rbp-A8h]
  ULONG_PTR *v46; // [rsp+60h] [rbp-A0h]
  _QWORD v47[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v48; // [rsp+80h] [rbp-80h]
  __int64 ReadyInPageBlock; // [rsp+88h] [rbp-78h]
  ULONG_PTR *v50; // [rsp+90h] [rbp-70h]
  ULONG_PTR ContainingPageTable; // [rsp+98h] [rbp-68h]
  __int128 v52; // [rsp+A0h] [rbp-60h]
  __int64 v53; // [rsp+B0h] [rbp-50h]
  int EffectivePagePriorityThread; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v55; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v56; // [rsp+C8h] [rbp-38h]
  __int64 v57; // [rsp+D0h] [rbp-30h]
  ULONG_PTR BugCheckParameter3; // [rsp+D8h] [rbp-28h]
  unsigned __int64 StartVa; // [rsp+E0h] [rbp-20h]
  __int128 v60; // [rsp+E8h] [rbp-18h] BYREF
  struct _LIST_ENTRY **v61; // [rsp+100h] [rbp+0h] BYREF
  BOOL v62; // [rsp+108h] [rbp+8h]
  int v63; // [rsp+10Ch] [rbp+Ch]
  unsigned int v64; // [rsp+110h] [rbp+10h]
  int v65; // [rsp+114h] [rbp+14h]
  bool v66; // [rsp+118h] [rbp+18h]
  __int16 v67; // [rsp+119h] [rbp+19h]
  int v68; // [rsp+11Ch] [rbp+1Ch]
  __int64 v69; // [rsp+120h] [rbp+20h]
  __int64 v70; // [rsp+128h] [rbp+28h]

  BugCheckParameter3 = (ULONG_PTR)a1;
  v60 = 0LL;
  memset_0(&v61, 0, 0xC8uLL);
  DemandZeroPte = 0LL;
  v41 = 0LL;
  memset_0(v47, 0, 0x60uLL);
  CurrentThread = KeGetCurrentThread();
  v47[0] = a1;
  v47[1] = a2;
  v48 = a3;
  Process = CurrentThread->ApcState.Process;
  EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)CurrentThread);
  ReadyInPageBlock = MiGetReadyInPageBlock(a2);
  *(_QWORD *)(ReadyInPageBlock + 256) = 0LL;
  ByteCount = a1->ByteCount;
  StartVa = (unsigned __int64)a1->StartVa;
  v9 = ((StartVa >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v38 = 0;
  MiInitializePageColorBase((__int64)&Process[2].ReadyListHead.Blink, 3, 0, (__int64)&v60);
  v40 = DWORD2(v60) & 0xFFF3FFFF | ((a3 & 3) << 18);
  Blink_high = HIWORD(Process[2].ProcessListEntry.Blink);
  v44 = 0LL;
  v53 = 0LL;
  *(_QWORD *)&v41 = 0x7FFFFFFFFFLL;
  v52 = 0LL;
  v11 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + Blink_high);
  v46 = v11;
  v13 = MiObtainFaultCharges(v11, ByteCount >> 12, 2, v12);
  v14 = (_QWORD *)v52;
  v15 = v13;
  v45 = v13;
  v16 = 0LL;
  v43 = (_QWORD *)*((_QWORD *)&v52 + 1);
  v50 = v11;
  while ( v16 != v15 )
  {
    Page = MiGetPage(
             (__int64)v11,
             v40 ^ (unsigned __int8)(_InterlockedExchangeAdd((volatile signed __int32 *)v60, 1u) ^ v40),
             8u);
    v57 = Page;
    if ( Page == -1 )
    {
      if ( v16 )
      {
        MiReturnResident((__int64)v11, v15 - v16);
        v15 = v16;
        v45 = v16;
        break;
      }
      MiWaitForFreePage((__int64)v11, 0);
    }
    else
    {
      v18 = (_QWORD *)(48 * Page - 0x220000000000LL);
      if ( (unsigned int)MiPageAttributeBatchChangeNeeded((unsigned __int64)v18, a3, 0) )
      {
        v18[2] = MiMakeLinkedListPte(v41);
        *(_QWORD *)&v41 = v57;
      }
      v19 = v43;
      v20 = v43 == 0LL;
      *v18 = v14;
      v14 = v18;
      *(_QWORD *)&v52 = v18;
      if ( v20 )
      {
        v19 = v18;
      }
      v11 = v46;
      v43 = v19;
      *((_QWORD *)&v52 + 1) = v19;
      ++v44;
      ++v16;
      v53 = v44;
    }
  }
  if ( (_QWORD)v41 != 0x7FFFFFFFFFLL )
  {
    DWORD2(v41) = a3;
    BYTE12(v41) = 0;
    DemandZeroPte = MiMakeDemandZeroPte(4);
    MiChangePageAttributeBatch((__int64)&v41, 0);
  }
  ContainingPageTable = -1LL;
  p_Blink = (__int64)&Process[2].ReadyListHead.Blink;
  v55 = v9 + 8 * v15;
  v22 = 0LL;
  v23 = MiLockWorkingSetShared((_KPROCESS *)((char *)Process + 1024));
  v37 = v23;
  if ( v9 < v55 )
  {
    v33 = v55;
    v34 = v23;
    while ( 1 )
    {
      if ( v22 )
      {
        if ( (v9 & 0xFFF) != 0 )
        {
          goto LABEL_37;
        }
        MiUnlockPageTableInternal((__int64)&Process[2].ReadyListHead.Blink, v22);
      }
      v22 = ((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiLockPageTableInternal((__int64)&Process[2].ReadyListHead.Blink, v22, 0);
      MiUnlockOpportunisticPagesInPageTable((__int64)&Process[2].ReadyListHead.Blink, v34, v9, v33 - 8);
      ContainingPageTable = MiGetContainingPageTable(v9);
      v35 = MiUnlockOpportunisticPagesInPageTable((__int64)&Process[2].ReadyListHead.Blink, 17, v9, v33 - 8);
      if ( v35 )
      {
        v55 = v35;
        v38 = 1073741849;
        if ( v9 == v35 )
        {
LABEL_38:
          v15 = v45;
          p_Blink = (__int64)&Process[2].ReadyListHead.Blink;
          if ( v22 )
          {
            MiUnlockPageTableInternal((__int64)&Process[2].ReadyListHead.Blink, v22);
          }
          v23 = v37;
          v14 = (_QWORD *)v52;
          break;
        }
      }
LABEL_37:
      valid = MiSwitchValidPteToTransition((__int64)v47, v9);
      v33 = v55;
      v9 = valid;
      if ( valid >= v55 )
      {
        goto LABEL_38;
      }
    }
  }
  LOBYTE(v24) = v23;
  MiUnlockWorkingSetShared(p_Blink, v24);
  v25 = v56;
  while ( 1 )
  {
    v26 = (__int64)v14;
    if ( !v14 )
    {
      break;
    }
    v14 = (_QWORD *)*v14;
    MiReleaseFreshPage(v26);
  }
  if ( v25 == v15 )
  {
    v27 = v38;
  }
  else
  {
    MiReturnFaultCharges((__int64)v46, v15 - v25, 0LL);
    v27 = v38;
    if ( !v25 )
    {
      v27 = 1073741849;
    }
  }
  v28 = BugCheckParameter3;
  *(_DWORD *)(BugCheckParameter3 + 40) = (_DWORD)v25 << 12;
  if ( v25 )
  {
    _InterlockedAdd64((volatile signed __int64 *)Process[1].Padding, v25);
    v63 = 20;
    v61 = &Process[2].ReadyListHead.Blink;
    v64 = 8;
    v65 = 1;
    v66 = (Process[2].ContextSwitches & 0x40) != 0;
    if ( (Process[2].ContextSwitches & 0xF) != 0 || Process == KeGetCurrentThread()->ApcState.Process )
    {
      v30 = v64;
      v31 = (Process[2].ContextSwitches & 0xF) == 0;
    }
    else
    {
      v31 = 0;
      v30 = v64 | 9;
    }
    v62 = v31;
    v67 = 0;
    v68 = 0;
    v69 = 0LL;
    v64 = v30 & 0xFFFFFFDB;
    v70 = 0LL;
    MiInsertTbFlushEntry((__int64)&v61, StartVa & 0xFFFFFFFFFFFFF000uLL, v25, 0);
    MiFlushTbList((__int64)&v61);
    *(_QWORD *)(v28 + 16) = Process;
    *(_WORD *)(v28 + 10) |= 2u;
    LODWORD(v32) = KeGetPcr()->Prcb.Number;
    _InterlockedAdd64(
      (volatile signed __int64 *)&Process[2].ActiveProcessors[2].StaticBitmap[8 * ((v32 >> 1) & 3) + 5],
      v25);
    if ( (MmTrackLockedPages & 1) != 0 )
    {
      MiAddMdlTracker(v28, v25, 4);
    }
  }
  return v27;
}
