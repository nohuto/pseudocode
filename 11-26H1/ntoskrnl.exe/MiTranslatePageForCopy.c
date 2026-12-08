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
  int SystemRegionType; // eax
  void *AnyMultiplexedVm; // rax
  int v14; // r8d
  __int64 v15; // rax
  unsigned __int64 v16; // r8
  int v17; // ebx
  __int64 v18; // rsi
  ULONG_PTR v19; // rsi
  unsigned __int64 v20; // r9
  unsigned __int64 PteShadow; // rax
  __int64 v23; // rbx
  __int64 v24; // rdx
  int v25; // r8d
  unsigned __int64 i; // rcx
  __int16 v27; // ax
  __int64 v28; // rax
  __int64 v29; // rsi
  unsigned __int64 *PrototypePteDirect; // r12
  unsigned __int64 v31; // r8
  int v32; // eax
  __int64 v33; // r14
  __int64 v34; // rax
  __int64 v35; // r14
  unsigned __int64 v36; // rbx
  unsigned __int8 v37; // dl
  __int64 v38; // rcx
  char v39; // al
  __int64 v40; // r8
  __int64 v41; // r8
  __int64 v42; // rdx
  char v43[8]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v44; // [rsp+38h] [rbp-C8h] BYREF
  __int64 *v45; // [rsp+40h] [rbp-C0h]
  unsigned __int64 *v46; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v47[3]; // [rsp+50h] [rbp-B0h] BYREF
  ULONG_PTR BugCheckParameter2[4]; // [rsp+68h] [rbp-98h]
  struct _LIST_ENTRY **p_Blink; // [rsp+88h] [rbp-78h]
  int v50; // [rsp+90h] [rbp-70h]
  char v51; // [rsp+94h] [rbp-6Ch]
  __int16 v52; // [rsp+95h] [rbp-6Bh]
  char v53; // [rsp+97h] [rbp-69h]
  volatile signed __int64 *v54; // [rsp+98h] [rbp-68h]

  v46 = a3;
  v45 = a4;
  v44 = 0LL;
  memset_0(v47, 0, 0xA8uLL);
  *a5 = 0LL;
  memset_0(a2, 0, 0x80uLL);
  v9 = -1LL;
  *a3 = -1LL;
  *a4 = 0LL;
  MiInitializePageFaultPacket(0LL, a1, 0, 0LL, 0LL, v47);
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
    AnyMultiplexedVm = MiSystemVaTypeToVm(SystemRegionType);
    if ( !AnyMultiplexedVm )
    {
      AnyMultiplexedVm = MiGetAnyMultiplexedVm(6);
    }
    *((_DWORD *)a2 + 1) |= 4u;
    if ( !(unsigned int)MiSynchronizeSystemVa((__int64)AnyMultiplexedVm, a1, v14, 0, (__int64)a2) )
    {
      return 3221225632LL;
    }
    p_Blink = (struct _LIST_ENTRY **)*((_QWORD *)a2 + 3);
    v50 = *((_DWORD *)a2 + 8);
    v51 = a2[36];
    v52 = *(_WORD *)(a2 + 37);
    v53 = a2[39];
    v54 = (volatile signed __int64 *)*((_QWORD *)a2 + 5);
    v15 = *((int *)a2 + 4);
    if ( (_DWORD)v15 )
    {
      v24 = 1LL;
      v25 = *((_DWORD *)a2 + 4);
      v9 = (*(_QWORD *)BugCheckParameter2[v15] >> 12) & 0xFFFFFFFFFFLL;
      for ( i = v47[0] >> 12; v25; --v25 )
      {
        v27 = i;
        i >>= 9;
        v28 = v24 * (v27 & 0x1FF);
        v24 <<= 9;
        v9 += v28;
      }
      if ( v9 <= qword_140E2DB60 )
      {
        v29 = 48 * v9;
        if ( (*(_QWORD *)(48 * v9 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) != 0 )
        {
          v17 = 0;
          LODWORD(v44) = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v29 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx((unsigned int *)&v44);
            }
            while ( *(__int64 *)(v29 - 0x21FFFFFFFFE8LL) < 0 );
          }
          goto LABEL_26;
        }
      }
LABEL_17:
      v17 = -1073741503;
      goto LABEL_26;
    }
  }
  else
  {
    p_Blink = &CurrentThread->ApcState.Process[2].ReadyListHead.Blink;
    v23 = (__int64)p_Blink;
    v51 = MiLockWorkingSetShared((__int64)p_Blink);
    v54 = MiLockLowestValidPageTableEx(v23, (unsigned __int64)v11, (unsigned __int64 *)&v44, 0);
    if ( v54 != (volatile signed __int64 *)((((a1 & 0xFFFFFFFFFFFFLL) >> 18) & 0x3FFFFFFFFFF8LL) - 0x904C0000000LL) )
    {
      v17 = *v44 != 0LL ? -1073741608 : -1073741819;
      goto LABEL_26;
    }
  }
  v16 = *v11;
  v17 = 0;
  v43[0] = 17;
  if ( (unsigned __int64)v11 >= 0xFFFFF6FB7DBED000uLL )
  {
    goto LABEL_43;
  }
  while ( 1 )
  {
    if ( (v16 & 1) != 0 )
    {
      v9 = (v16 >> 12) & 0xFFFFFFFFFFLL;
      if ( v9 <= qword_140E2DB60 )
      {
        v18 = 48 * v9;
        if ( (*(_QWORD *)(48 * v9 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) != 0 )
        {
          LODWORD(v44) = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v18 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx((unsigned int *)&v44);
            }
            while ( *(__int64 *)(v18 - 0x21FFFFFFFFE8LL) < 0 );
          }
          goto LABEL_26;
        }
      }
      goto LABEL_17;
    }
    if ( (v16 & 0x400) != 0 )
    {
      if ( (v16 & 0x400000000000000LL) != 0 )
      {
        if ( !MiGetSubsectionFromPte(v16) )
        {
          v40 &= ~0x400uLL;
        }
        *a5 = v40 & 0xFBFFFFFFFFFFFFFFuLL;
LABEL_80:
        v17 = 273;
        goto LABEL_26;
      }
      PrototypePteDirect = (unsigned __int64 *)MiGetPrototypePteDirect(v16);
      LOBYTE(v32) = MiIsPrototypePteVadLookup(v31);
      if ( v32 )
      {
        LODWORD(v44) = 0;
        PrototypePteDirect = (unsigned __int64 *)MiCheckVirtualAddress(a1, (int *)&v44, 0LL, 0LL);
        if ( !PrototypePteDirect )
        {
LABEL_54:
          v17 = -1073741819;
          goto LABEL_26;
        }
      }
      v33 = MiLockProtoPoolPage((ULONG_PTR)PrototypePteDirect, v43);
      if ( !v33 )
      {
        goto LABEL_49;
      }
      v19 = MiLockLeafPage(PrototypePteDirect, 0);
      PteShadow = *PrototypePteDirect;
      if ( (unsigned __int64)PrototypePteDirect >= 0xFFFFF6FB7DBED000uLL
        && (unsigned __int64)PrototypePteDirect <= 0xFFFFF6FB7DBED7F8uLL )
      {
        PteShadow = MiReadPteShadow((unsigned __int64)PrototypePteDirect, *PrototypePteDirect);
      }
      if ( (PteShadow & 1) != 0 )
      {
LABEL_25:
        v9 = (__int64)(v19 + 0x220000000000LL) / 48;
        *v45 = v33;
        goto LABEL_26;
      }
      if ( !PteShadow )
      {
        MiUnlockProtoPoolPage(v33, v43[0]);
        goto LABEL_54;
      }
      if ( (PteShadow & 0x400) != 0 )
      {
        goto LABEL_84;
      }
      if ( (PteShadow & 0x800) == 0 )
      {
        v37 = v43[0];
        v38 = v33;
        if ( (PteShadow & 8) == 0 )
        {
          MiUnlockProtoPoolPage(v33, v43[0]);
          goto LABEL_80;
        }
        goto LABEL_73;
      }
      if ( (*(_BYTE *)(v19 + 34) & 0x20) == 0 )
      {
        if ( MiStandbyPageContentsIntact(v19) )
        {
          goto LABEL_25;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v19 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_84:
        v37 = v43[0];
        v38 = v33;
LABEL_73:
        MiUnlockProtoPoolPage(v38, v37);
        goto LABEL_49;
      }
      v41 = v33;
      v42 = v19;
LABEL_88:
      LOBYTE(v20) = v43[0];
      LODWORD(v44) = 1;
      MiWaitForCollidedFaultComplete(v47, v42, v41, v20, &v44);
      goto LABEL_49;
    }
    if ( (v16 & 0x3E0) == 0 || (v16 & 0x3E0) == 0x300 || (v16 & 0x3E0) == 0x200 )
    {
      goto LABEL_54;
    }
    if ( (v16 & 0x800) == 0 )
    {
      if ( (v16 & 8) == 0 )
      {
        goto LABEL_80;
      }
LABEL_49:
      v17 = -1073741608;
      goto LABEL_26;
    }
    v34 = MiLockTransitionLeafPageEx((ULONG_PTR)v11, v43, 0);
    v35 = v34;
    if ( v34 )
    {
      break;
    }
    v16 = *v11;
    if ( (unsigned __int64)v11 >= 0xFFFFF6FB7DBED000uLL )
    {
LABEL_43:
      if ( (unsigned __int64)v11 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        v16 = MiReadPteShadow((unsigned __int64)v11, v16);
      }
    }
  }
  v39 = *(_BYTE *)(v34 + 34);
  if ( (v39 & 0x20) != 0 )
  {
    if ( (v39 & 8) != 0 )
    {
      goto LABEL_49;
    }
    v41 = 0LL;
    v42 = v35;
    goto LABEL_88;
  }
  if ( !MiStandbyPageContentsIntact(v35) )
  {
    v36 = (unsigned __int8)v43[0];
    _InterlockedAnd64((volatile signed __int64 *)(v35 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int8)v36 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v36);
      }
      __writecr8(v36);
    }
    goto LABEL_49;
  }
  v9 = (v35 + 0x220000000000LL) / 48;
LABEL_26:
  *((_QWORD *)a2 + 3) = p_Blink;
  *((_DWORD *)a2 + 8) = v50;
  a2[36] = v51;
  *(_WORD *)(a2 + 37) = v52;
  a2[39] = v53;
  *((_QWORD *)a2 + 5) = v54;
  if ( v17 < 0 )
  {
    MiUnlockSystemVa((__int64)a2);
  }
  else
  {
    *v46 = v9;
  }
  return (unsigned int)v17;
}
