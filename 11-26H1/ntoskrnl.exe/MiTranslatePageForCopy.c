/*
 * XREFs of MiTranslatePageForCopy
 * Callers:
 *     MmCopyMemory
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     memset_0
 *     MiCheckVirtualAddress
 *     MiGetAnyMultiplexedVm
 *     MiGetPrototypePteDirect
 *     MiGetSubsectionFromPte
 *     MiGetSystemRegionType
 *     MiInitializePageFaultPacket
 *     MiIsPrototypePteVadLookup
 *     MiLockLeafPage
 *     MiLockLowestValidPageTableEx
 *     MiLockProtoPoolPage
 *     MiLockTransitionLeafPageEx
 *     MiLockWorkingSetShared
 *     MiReadPteShadow
 *     MiStandbyPageContentsIntact
 *     MiSynchronizeSystemVa
 *     MiSystemVaTypeToVm
 *     MiUnlockProtoPoolPage
 *     MiUnlockSystemVa
 *     MiVaIsUltra
 *     MiWaitForCollidedFaultComplete
 */

__int64 __fastcall MiTranslatePageForCopy(
        unsigned __int64 a1,
        char *a2,
        unsigned __int64 *a3,
        __int64 *a4,
        unsigned __int64 *a5)
{
  unsigned __int64 v9; // rdi
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v11; // r12
  unsigned int SystemRegionType; // eax
  __int64 v13; // rdx
  void *AnyMultiplexedVm; // rax
  int v15; // r8d
  __int64 v16; // rax
  unsigned __int64 v17; // r8
  int v18; // ebx
  __int64 v19; // rsi
  ULONG_PTR v20; // rsi
  unsigned __int64 v21; // r9
  unsigned __int64 PteShadow; // rax
  __int64 v24; // rbx
  __int64 v25; // rdx
  int v26; // r8d
  unsigned __int64 i; // rcx
  __int16 v28; // ax
  __int64 v29; // rax
  __int64 v30; // rsi
  unsigned __int64 *PrototypePteDirect; // r12
  unsigned __int64 v32; // r8
  int v33; // eax
  __int64 v34; // r14
  __int64 v35; // rax
  __int64 v36; // r14
  unsigned __int64 v37; // rbx
  unsigned __int8 v38; // dl
  __int64 v39; // rcx
  char v40; // al
  __int64 v41; // r8
  __int64 v42; // r8
  __int64 v43; // rdx
  char v44[8]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v45; // [rsp+38h] [rbp-C8h] BYREF
  __int64 *v46; // [rsp+40h] [rbp-C0h]
  unsigned __int64 *v47; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v48[3]; // [rsp+50h] [rbp-B0h] BYREF
  ULONG_PTR BugCheckParameter2[4]; // [rsp+68h] [rbp-98h]
  struct _LIST_ENTRY **p_Blink; // [rsp+88h] [rbp-78h]
  int v51; // [rsp+90h] [rbp-70h]
  char v52; // [rsp+94h] [rbp-6Ch]
  __int16 v53; // [rsp+95h] [rbp-6Bh]
  char v54; // [rsp+97h] [rbp-69h]
  volatile signed __int64 *v55; // [rsp+98h] [rbp-68h]

  v47 = a3;
  v46 = a4;
  v45 = 0LL;
  memset_0(v48, 0, 0xA8uLL);
  *a5 = 0LL;
  memset_0(a2, 0, 0x80uLL);
  v9 = -1LL;
  *a3 = -1LL;
  *a4 = 0LL;
  MiInitializePageFaultPacket(0LL, a1, 0, 0LL, 0LL, v48);
  if ( (__int64)a1 >> 47 != -1 && (__int64)a1 >> 47 != 0
    || a1 >= 0xFFFFF68000000000uLL && a1 <= 0xFFFFF6FFFFFFFFFFuLL
    || a1 >= 0xFFFFDE0000000000uLL && a1 < 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
    || a1 >= 0xFFFF800000000000uLL && MiVaIsUltra(a1) )
  {
    return 3221225711LL;
  }
  CurrentThread = KeGetCurrentThread();
  v11 = (unsigned __int64 *)BugCheckParameter2[0];
  if ( a1 < qword_140E2E200 || a1 > qword_140E2E210 )
  {
    SystemRegionType = MiGetSystemRegionType(a1);
    if ( SystemRegionType == 16 )
    {
      return 3221225632LL;
    }
    AnyMultiplexedVm = MiSystemVaTypeToVm(SystemRegionType, v13, SystemRegionType);
    if ( !AnyMultiplexedVm )
    {
      AnyMultiplexedVm = MiGetAnyMultiplexedVm(6);
    }
    *((_DWORD *)a2 + 1) |= 4u;
    if ( !(unsigned int)MiSynchronizeSystemVa((__int64)AnyMultiplexedVm, a1, v15, 0, (__int64)a2) )
    {
      return 3221225632LL;
    }
    p_Blink = (struct _LIST_ENTRY **)*((_QWORD *)a2 + 3);
    v51 = *((_DWORD *)a2 + 8);
    v52 = a2[36];
    v53 = *(_WORD *)(a2 + 37);
    v54 = a2[39];
    v55 = (volatile signed __int64 *)*((_QWORD *)a2 + 5);
    v16 = *((int *)a2 + 4);
    if ( (_DWORD)v16 )
    {
      v25 = 1LL;
      v26 = *((_DWORD *)a2 + 4);
      v9 = (*(_QWORD *)BugCheckParameter2[v16] >> 12) & 0xFFFFFFFFFFLL;
      for ( i = v48[0] >> 12; v26; --v26 )
      {
        v28 = i;
        i >>= 9;
        v29 = v25 * (v28 & 0x1FF);
        v25 <<= 9;
        v9 += v29;
      }
      if ( v9 <= qword_140E2DB60 )
      {
        v30 = 48 * v9;
        if ( (*(_QWORD *)(48 * v9 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) != 0 )
        {
          v18 = 0;
          LODWORD(v45) = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v30 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx((unsigned int *)&v45);
            }
            while ( *(__int64 *)(v30 - 0x21FFFFFFFFE8LL) < 0 );
          }
          goto LABEL_26;
        }
      }
LABEL_17:
      v18 = -1073741503;
      goto LABEL_26;
    }
  }
  else
  {
    p_Blink = &CurrentThread->ApcState.Process[2].ReadyListHead.Blink;
    v24 = (__int64)p_Blink;
    v52 = MiLockWorkingSetShared((__int64)p_Blink);
    v55 = MiLockLowestValidPageTableEx(v24, (unsigned __int64)v11, (unsigned __int64 *)&v45, 0);
    if ( v55 != (volatile signed __int64 *)((((a1 & 0xFFFFFFFFFFFFLL) >> 18) & 0x3FFFFFFFFFF8LL) - 0x904C0000000LL) )
    {
      v18 = *v45 != 0LL ? -1073741608 : -1073741819;
      goto LABEL_26;
    }
  }
  v17 = *v11;
  v18 = 0;
  v44[0] = 17;
  if ( (unsigned __int64)v11 >= 0xFFFFF6FB7DBED000uLL )
  {
    goto LABEL_43;
  }
  while ( 1 )
  {
    if ( (v17 & 1) != 0 )
    {
      v9 = (v17 >> 12) & 0xFFFFFFFFFFLL;
      if ( v9 <= qword_140E2DB60 )
      {
        v19 = 48 * v9;
        if ( (*(_QWORD *)(48 * v9 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) != 0 )
        {
          LODWORD(v45) = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v19 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx((unsigned int *)&v45);
            }
            while ( *(__int64 *)(v19 - 0x21FFFFFFFFE8LL) < 0 );
          }
          goto LABEL_26;
        }
      }
      goto LABEL_17;
    }
    if ( (v17 & 0x400) != 0 )
    {
      if ( (v17 & 0x400000000000000LL) != 0 )
      {
        if ( !MiGetSubsectionFromPte(v17) )
        {
          v41 &= ~0x400uLL;
        }
        *a5 = v41 & 0xFBFFFFFFFFFFFFFFuLL;
LABEL_80:
        v18 = 273;
        goto LABEL_26;
      }
      PrototypePteDirect = (unsigned __int64 *)MiGetPrototypePteDirect(v17);
      LOBYTE(v33) = MiIsPrototypePteVadLookup(v32);
      if ( v33 )
      {
        LODWORD(v45) = 0;
        PrototypePteDirect = (unsigned __int64 *)MiCheckVirtualAddress(a1, (int *)&v45, 0LL, 0LL);
        if ( !PrototypePteDirect )
        {
LABEL_54:
          v18 = -1073741819;
          goto LABEL_26;
        }
      }
      v34 = MiLockProtoPoolPage((ULONG_PTR)PrototypePteDirect, v44);
      if ( !v34 )
      {
        goto LABEL_49;
      }
      v20 = MiLockLeafPage(PrototypePteDirect, 0);
      PteShadow = *PrototypePteDirect;
      if ( (unsigned __int64)PrototypePteDirect >= 0xFFFFF6FB7DBED000uLL
        && (unsigned __int64)PrototypePteDirect <= 0xFFFFF6FB7DBED7F8uLL )
      {
        PteShadow = MiReadPteShadow((unsigned __int64)PrototypePteDirect, *PrototypePteDirect);
      }
      if ( (PteShadow & 1) != 0 )
      {
LABEL_25:
        v9 = (__int64)(v20 + 0x220000000000LL) / 48;
        *v46 = v34;
        goto LABEL_26;
      }
      if ( !PteShadow )
      {
        MiUnlockProtoPoolPage(v34, v44[0]);
        goto LABEL_54;
      }
      if ( (PteShadow & 0x400) != 0 )
      {
        goto LABEL_84;
      }
      if ( (PteShadow & 0x800) == 0 )
      {
        v38 = v44[0];
        v39 = v34;
        if ( (PteShadow & 8) == 0 )
        {
          MiUnlockProtoPoolPage(v34, v44[0]);
          goto LABEL_80;
        }
        goto LABEL_73;
      }
      if ( (*(_BYTE *)(v20 + 34) & 0x20) == 0 )
      {
        if ( MiStandbyPageContentsIntact(v20) )
        {
          goto LABEL_25;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v20 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_84:
        v38 = v44[0];
        v39 = v34;
LABEL_73:
        MiUnlockProtoPoolPage(v39, v38);
        goto LABEL_49;
      }
      v42 = v34;
      v43 = v20;
LABEL_88:
      LOBYTE(v21) = v44[0];
      LODWORD(v45) = 1;
      MiWaitForCollidedFaultComplete(v48, v43, v42, v21, &v45);
      goto LABEL_49;
    }
    if ( (v17 & 0x3E0) == 0 || (v17 & 0x3E0) == 0x300 || (v17 & 0x3E0) == 0x200 )
    {
      goto LABEL_54;
    }
    if ( (v17 & 0x800) == 0 )
    {
      if ( (v17 & 8) == 0 )
      {
        goto LABEL_80;
      }
LABEL_49:
      v18 = -1073741608;
      goto LABEL_26;
    }
    v35 = MiLockTransitionLeafPageEx((ULONG_PTR)v11, v44, 0LL);
    v36 = v35;
    if ( v35 )
    {
      break;
    }
    v17 = *v11;
    if ( (unsigned __int64)v11 >= 0xFFFFF6FB7DBED000uLL )
    {
LABEL_43:
      if ( (unsigned __int64)v11 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        v17 = MiReadPteShadow((unsigned __int64)v11, v17);
      }
    }
  }
  v40 = *(_BYTE *)(v35 + 34);
  if ( (v40 & 0x20) != 0 )
  {
    if ( (v40 & 8) != 0 )
    {
      goto LABEL_49;
    }
    v42 = 0LL;
    v43 = v36;
    goto LABEL_88;
  }
  if ( !MiStandbyPageContentsIntact(v36) )
  {
    v37 = (unsigned __int8)v44[0];
    _InterlockedAnd64((volatile signed __int64 *)(v36 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int8)v37 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v37);
      }
      __writecr8(v37);
    }
    goto LABEL_49;
  }
  v9 = (v36 + 0x220000000000LL) / 48;
LABEL_26:
  *((_QWORD *)a2 + 3) = p_Blink;
  *((_DWORD *)a2 + 8) = v51;
  a2[36] = v52;
  *(_WORD *)(a2 + 37) = v53;
  a2[39] = v54;
  *((_QWORD *)a2 + 5) = v55;
  if ( v18 < 0 )
  {
    MiUnlockSystemVa((__int64)a2);
  }
  else
  {
    *v47 = v9;
  }
  return (unsigned int)v18;
}
