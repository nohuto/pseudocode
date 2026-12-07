/*
 * XREFs of MiStoreDiscardPoisonedPage
 * Callers:
 *     MiGetBadPageResources
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     KiLowerIrqlProcessIrqlFlags
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     MiAreChargesNeededToLockPage
 *     MiDecommitHandleValidPte
 *     MiDecommitInitializePacket
 *     MiDecommitPagesTail
 *     MiDeleteTransitionPte
 *     MiGetPageTablePfnBuddyRaw
 *     MiGetTopLevelPfn
 *     MiGetWsleContents
 *     MiIsStoreProcess
 *     MiLockTransitionLeafPageEx
 *     MiLockWorkingSetShared
 *     MiMakeDemandZeroPte
 *     MiMakeSystemAddressValid
 *     MiObtainReferencedVadEx
 *     MiStoreLogDiscardPoisonedPage
 *     MiUnlockAndDereferenceVad
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiStoreDiscardPoisonedPage(__int64 a1, ULONG_PTR a2, _BYTE *a3)
{
  __int64 v6; // r12
  __int64 TopLevelPfn; // rax
  __int64 v8; // rdx
  PEPROCESS PageTablePfnBuddyRaw; // r13
  __int64 v10; // r8
  BOOL IsStoreProcess; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  unsigned __int64 v14; // r10
  __int64 v15; // r9
  unsigned __int64 v16; // r12
  __int64 v17; // r15
  int v18; // ebx
  unsigned int v19; // esi
  unsigned __int64 v20; // rbx
  unsigned __int64 v21; // rbx
  ULONG_PTR v22; // rax
  ULONG_PTR v23; // rsi
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned __int64 v27; // r9
  char v28; // al
  __int64 v29; // rax
  __int64 v30; // r12
  __int64 v31; // rcx
  __int64 v32; // r8
  KIRQL v34; // [rsp+50h] [rbp-178h]
  struct _LIST_ENTRY **p_Blink; // [rsp+58h] [rbp-170h] BYREF
  unsigned __int64 DemandZeroPte; // [rsp+60h] [rbp-168h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+68h] [rbp-160h]
  _OWORD v38[3]; // [rsp+78h] [rbp-150h] BYREF
  __int64 v39; // [rsp+A8h] [rbp-120h]
  _BYTE v40[48]; // [rsp+B0h] [rbp-118h] BYREF
  __int64 v41; // [rsp+E0h] [rbp-E8h]
  unsigned __int64 v42; // [rsp+F0h] [rbp-D8h]
  unsigned __int64 v43; // [rsp+100h] [rbp-C8h]
  unsigned int v44; // [rsp+114h] [rbp-B4h]
  _BYTE v45[48]; // [rsp+150h] [rbp-78h] BYREF

  LODWORD(p_Blink) = 0;
  memset(v38, 0, sizeof(v38));
  v39 = 0LL;
  memset(v45, 0, sizeof(v45));
  memset_0(v40, 0, 0x98uLL);
  v6 = *(_QWORD *)(a2 + 8);
  TopLevelPfn = MiGetTopLevelPfn(a2);
  if ( TopLevelPfn == a2 )
  {
    return (unsigned int)-1073741198;
  }
  PageTablePfnBuddyRaw = MiGetPageTablePfnBuddyRaw(TopLevelPfn, v8, TopLevelPfn);
  _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  IsStoreProcess = MiIsStoreProcess((__int64)PageTablePfnBuddyRaw);
  v15 = 0LL;
  if ( !IsStoreProcess )
  {
    return (unsigned int)-1073741198;
  }
  v16 = v6 | 0x8000000000000000uLL;
  v17 = (__int64)(v16 << 25) >> 16;
  if ( !*(_WORD *)(a2 + 32) || MiAreChargesNeededToLockPage(a2) && (*(_BYTE *)(a2 + 34) & 8) == 0 )
  {
    v20 = (unsigned __int8)*a3;
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), v14);
    if ( (unsigned __int8)v20 < 2u )
    {
      if ( KiIrqlFlags != (_DWORD)v15 )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v20);
      }
      __writecr8(v20);
    }
    *a3 = 17;
    DemandZeroPte = MiMakeDemandZeroPte(24, v12, v13, v15);
    v21 = DemandZeroPte;
    KiStackAttachProcess(PageTablePfnBuddyRaw, 0, (__int64)v45);
    v22 = MiObtainReferencedVadEx((__int64)(v16 << 25) >> 16, 8, (int *)&p_Blink);
    v19 = (unsigned int)p_Blink;
    BugCheckParameter2 = v22;
    if ( (int)p_Blink < 0 )
    {
      if ( (_DWORD)p_Blink == -1073741664 || (_DWORD)p_Blink == -1073741558 )
      {
        v19 = -1073741431;
        v18 = 20;
      }
      else
      {
        v18 = 40;
        if ( (_DWORD)p_Blink == -1073740758 )
        {
          v18 = 30;
        }
      }
      goto LABEL_53;
    }
    if ( (*(unsigned int *)(v22 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v22 + 34) << 32)) != 0x7FFFFFFFELL )
    {
      v18 = 50;
      v19 = -1073741431;
LABEL_52:
      MiUnlockAndDereferenceVad(BugCheckParameter2);
LABEL_53:
      KiUnstackDetachProcess((__int64)v45, 0);
      LODWORD(v15) = 0;
      goto LABEL_55;
    }
    v23 = BugCheckParameter2;
    MiDecommitInitializePacket(
      (__int64)v40,
      v16,
      1LL,
      0LL,
      (__int64)PageTablePfnBuddyRaw,
      BugCheckParameter2,
      1,
      (__int64 *)&DemandZeroPte,
      (__int64)v38);
    p_Blink = &PageTablePfnBuddyRaw[2].ReadyListHead.Blink;
    v34 = MiLockWorkingSetShared((__int64)&PageTablePfnBuddyRaw[2].ReadyListHead.Blink);
    MiMakeSystemAddressValid(v16, (*(_DWORD *)(v23 + 48) >> 10) & 0x7F, v34, 0);
    v24 = *(_QWORD *)v16;
    v25 = ((v16 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    DemandZeroPte = v25;
    if ( (v24 & 1) != 0 )
    {
      if ( 48 * ((v24 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL == a2 )
      {
        v19 = 0;
        if ( !MiAreChargesNeededToLockPage(a2) || (v28 = *(_BYTE *)(a2 + 34), (v28 & 8) != 0) )
        {
          v18 = 70;
          v19 = -1073740024;
        }
        else if ( (v27 & 0x42) != 0
               || (v28 & 0x10) != 0
               || (MiGetWsleContents(v26, (__int64)(v16 << 25) >> 16) & 0xF) == 8 )
        {
          v44 &= 0xFFE3FFFF;
          v43 = v16 + 8;
          v42 = v16;
          v41 = (__int64)(v16 << 25) >> 16;
          MiDecommitHandleValidPte((__int64)v40, v27);
          v44 = v44 & 0xFFFF00FF | 0x1100;
          MiDecommitPagesTail((__int64)v40, 0);
          v18 = 90;
        }
        else
        {
          v18 = 80;
          v19 = 1075380276;
        }
        goto LABEL_48;
      }
      v18 = 60;
    }
    else if ( (v24 & 0x800) != 0 )
    {
      v29 = MiLockTransitionLeafPageEx(v16, 0LL, 0LL);
      v19 = 0;
      if ( v29 )
      {
        if ( v29 == a2 )
        {
          if ( *(_WORD *)(a2 + 32) && (!MiAreChargesNeededToLockPage(a2) || (*(_BYTE *)(a2 + 34) & 8) != 0) )
          {
            v18 = 120;
            v19 = -1073740024;
          }
          else
          {
            if ( (*(_BYTE *)(a2 + 34) & 7) != 2 )
            {
              MiDeleteTransitionPte(v16, a2, 0x11u, 0);
              *(_QWORD *)v16 = v21;
              v18 = 140;
              _InterlockedDecrement64((volatile signed __int64 *)PageTablePfnBuddyRaw[1].Padding);
LABEL_48:
              v30 = (__int64)p_Blink;
              if ( DemandZeroPte )
              {
                MiUnlockPageTableInternal((__int64)p_Blink, DemandZeroPte);
              }
              LOBYTE(v25) = v34;
              if ( v34 != 17 )
              {
                MiUnlockWorkingSetShared(v30, v25);
              }
              goto LABEL_52;
            }
            v18 = 130;
            v19 = 1075380276;
          }
          _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          goto LABEL_48;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v29 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v18 = 110;
      }
      else
      {
        v18 = 100;
      }
    }
    else
    {
      v18 = 150;
    }
    v19 = -1073741431;
    goto LABEL_48;
  }
  v18 = 10;
  v19 = -1073740024;
LABEL_55:
  if ( !v19 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 2088));
    *(_QWORD *)(a1 + 2096) = (__int64)(a2 + 0x220000000000LL) / 48;
  }
  if ( *(_QWORD *)&qword_140E369A0
    && **(_DWORD **)&qword_140E369A0 > (unsigned int)v15
    && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000000002LL) )
  {
    MiStoreLogDiscardPoisonedPage(v31, a1, v32, v17, v18, v19);
  }
  return v19;
}
