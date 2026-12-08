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
  PEPROCESS PageTablePfnBuddyRaw; // r13
  __int64 v9; // r8
  BOOL IsStoreProcess; // eax
  unsigned __int64 v11; // r10
  unsigned int v12; // r9d
  unsigned __int64 v13; // r12
  __int64 v14; // r15
  int v15; // ebx
  unsigned int v16; // esi
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rbx
  ULONG_PTR v19; // rax
  ULONG_PTR v20; // rsi
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned __int64 v24; // r9
  char v25; // al
  __int64 v26; // rax
  __int64 v27; // r12
  __int64 v28; // rcx
  __int64 v29; // r8
  KIRQL v31; // [rsp+50h] [rbp-178h]
  struct _LIST_ENTRY **p_Blink; // [rsp+58h] [rbp-170h] BYREF
  unsigned __int64 DemandZeroPte; // [rsp+60h] [rbp-168h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+68h] [rbp-160h]
  _OWORD v35[3]; // [rsp+78h] [rbp-150h] BYREF
  __int64 v36; // [rsp+A8h] [rbp-120h]
  _BYTE v37[48]; // [rsp+B0h] [rbp-118h] BYREF
  __int64 v38; // [rsp+E0h] [rbp-E8h]
  unsigned __int64 v39; // [rsp+F0h] [rbp-D8h]
  unsigned __int64 v40; // [rsp+100h] [rbp-C8h]
  unsigned int v41; // [rsp+114h] [rbp-B4h]
  _BYTE v42[48]; // [rsp+150h] [rbp-78h] BYREF

  LODWORD(p_Blink) = 0;
  memset(v35, 0, sizeof(v35));
  v36 = 0LL;
  memset(v42, 0, sizeof(v42));
  memset_0(v37, 0, 0x98uLL);
  v6 = *(_QWORD *)(a2 + 8);
  TopLevelPfn = MiGetTopLevelPfn(a2);
  if ( TopLevelPfn == a2 )
  {
    return (unsigned int)-1073741198;
  }
  PageTablePfnBuddyRaw = MiGetPageTablePfnBuddyRaw(TopLevelPfn);
  _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  IsStoreProcess = MiIsStoreProcess((__int64)PageTablePfnBuddyRaw);
  v12 = 0;
  if ( !IsStoreProcess )
  {
    return (unsigned int)-1073741198;
  }
  v13 = v6 | 0x8000000000000000uLL;
  v14 = (__int64)(v13 << 25) >> 16;
  if ( !*(_WORD *)(a2 + 32) || MiAreChargesNeededToLockPage(a2) && (*(_BYTE *)(a2 + 34) & 8) == 0 )
  {
    v17 = (unsigned __int8)*a3;
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), v11);
    if ( (unsigned __int8)v17 < 2u )
    {
      if ( KiIrqlFlags != v12 )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v17);
      }
      __writecr8(v17);
    }
    *a3 = 17;
    DemandZeroPte = MiMakeDemandZeroPte(24);
    v18 = DemandZeroPte;
    KiStackAttachProcess(PageTablePfnBuddyRaw, 0, (__int64)v42);
    v19 = MiObtainReferencedVadEx((__int64)(v13 << 25) >> 16, 8, (int *)&p_Blink);
    v16 = (unsigned int)p_Blink;
    BugCheckParameter2 = v19;
    if ( (int)p_Blink < 0 )
    {
      if ( (_DWORD)p_Blink == -1073741664 || (_DWORD)p_Blink == -1073741558 )
      {
        v16 = -1073741431;
        v15 = 20;
      }
      else
      {
        v15 = 40;
        if ( (_DWORD)p_Blink == -1073740758 )
        {
          v15 = 30;
        }
      }
      goto LABEL_53;
    }
    if ( (*(unsigned int *)(v19 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v19 + 34) << 32)) != 0x7FFFFFFFELL )
    {
      v15 = 50;
      v16 = -1073741431;
LABEL_52:
      MiUnlockAndDereferenceVad(BugCheckParameter2);
LABEL_53:
      KiUnstackDetachProcess((__int64)v42, 0);
      v12 = 0;
      goto LABEL_55;
    }
    v20 = BugCheckParameter2;
    MiDecommitInitializePacket(
      (__int64)v37,
      v13,
      1LL,
      0LL,
      (__int64)PageTablePfnBuddyRaw,
      BugCheckParameter2,
      1,
      (__int64 *)&DemandZeroPte,
      (__int64)v35);
    p_Blink = &PageTablePfnBuddyRaw[2].ReadyListHead.Blink;
    v31 = MiLockWorkingSetShared((__int64)&PageTablePfnBuddyRaw[2].ReadyListHead.Blink);
    MiMakeSystemAddressValid(v13, (*(_DWORD *)(v20 + 48) >> 10) & 0x7F, v31, 0);
    v21 = *(_QWORD *)v13;
    v22 = ((v13 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    DemandZeroPte = v22;
    if ( (v21 & 1) != 0 )
    {
      if ( 48 * ((v21 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL == a2 )
      {
        v16 = 0;
        if ( !MiAreChargesNeededToLockPage(a2) || (v25 = *(_BYTE *)(a2 + 34), (v25 & 8) != 0) )
        {
          v15 = 70;
          v16 = -1073740024;
        }
        else if ( (v24 & 0x42) != 0
               || (v25 & 0x10) != 0
               || (MiGetWsleContents(v23, (__int64)(v13 << 25) >> 16) & 0xF) == 8 )
        {
          v41 &= 0xFFE3FFFF;
          v40 = v13 + 8;
          v39 = v13;
          v38 = (__int64)(v13 << 25) >> 16;
          MiDecommitHandleValidPte((__int64)v37, v24);
          v41 = v41 & 0xFFFF00FF | 0x1100;
          MiDecommitPagesTail((__int64)v37, 0);
          v15 = 90;
        }
        else
        {
          v15 = 80;
          v16 = 1075380276;
        }
        goto LABEL_48;
      }
      v15 = 60;
    }
    else if ( (v21 & 0x800) != 0 )
    {
      v26 = MiLockTransitionLeafPageEx(v13, 0LL, 0);
      v16 = 0;
      if ( v26 )
      {
        if ( v26 == a2 )
        {
          if ( *(_WORD *)(a2 + 32) && (!MiAreChargesNeededToLockPage(a2) || (*(_BYTE *)(a2 + 34) & 8) != 0) )
          {
            v15 = 120;
            v16 = -1073740024;
          }
          else
          {
            if ( (*(_BYTE *)(a2 + 34) & 7) != 2 )
            {
              MiDeleteTransitionPte(v13, a2, 0x11u, 0);
              *(_QWORD *)v13 = v18;
              v15 = 140;
              _InterlockedDecrement64((volatile signed __int64 *)PageTablePfnBuddyRaw[1].Padding);
LABEL_48:
              v27 = (__int64)p_Blink;
              if ( DemandZeroPte )
              {
                MiUnlockPageTableInternal((__int64)p_Blink, DemandZeroPte);
              }
              LOBYTE(v22) = v31;
              if ( v31 != 17 )
              {
                MiUnlockWorkingSetShared(v27, v22);
              }
              goto LABEL_52;
            }
            v15 = 130;
            v16 = 1075380276;
          }
          _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          goto LABEL_48;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v26 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v15 = 110;
      }
      else
      {
        v15 = 100;
      }
    }
    else
    {
      v15 = 150;
    }
    v16 = -1073741431;
    goto LABEL_48;
  }
  v15 = 10;
  v16 = -1073740024;
LABEL_55:
  if ( !v16 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 2088));
    *(_QWORD *)(a1 + 2096) = (__int64)(a2 + 0x220000000000LL) / 48;
  }
  if ( *(_QWORD *)&qword_140E369A0
    && **(_DWORD **)&qword_140E369A0 > v12
    && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000000002LL) )
  {
    MiStoreLogDiscardPoisonedPage(v28, a1, v29, v14, v15, v16);
  }
  return v16;
}
