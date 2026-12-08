/*
 * XREFs of MiGetWorkingSetInfoList
 * Callers:
 *     MmQueryVirtualMemory
 * Callees:
 *     __security_check_cookie
 *     KeShouldYieldProcessor
 *     memset_0
 *     MiGetAweVadPageSize
 *     MiLockLowestValidPageTableEx
 *     MiLockWorkingSetShared
 *     MiObtainReferencedVadEx
 *     MiPteHasShadow
 *     MiPureAweVad
 *     MiQueryPteAttributes
 *     MiQueryPteCleanup
 *     MiQueryPteFaultLargeVa
 *     MiQueryPteLarge
 *     MiQueryPtePrepare
 *     MiUnlockAndDereferenceVadShared
 *     MiUnlockPageTableInternal
 *     MiUnlockProtoPoolPage
 *     MiUnlockWorkingSetShared
 *     MiWorkingSetInfoCheckPageTable
 */

__int64 __fastcall MiGetWorkingSetInfoList(__int64 a1, int a2)
{
  __int64 v3; // rbx
  __int64 result; // rax
  unsigned int v5; // edi
  _KPROCESS *v6; // r10
  _KPROCESS *v7; // r15
  unsigned __int64 *Padding; // r11
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rsi
  ULONG_PTR v11; // rax
  ULONG_PTR v12; // rdx
  int v13; // ecx
  unsigned __int64 v14; // rbx
  __int64 v15; // r14
  __int64 v16; // r12
  unsigned int v17; // r13d
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // r8
  _KPROCESS *v20; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v22; // r9
  volatile signed __int64 *v23; // rax
  __int64 v24; // rdx
  __int64 *v25; // rax
  __int64 v26; // rdx
  unsigned int *MmInternal; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  unsigned __int64 v30; // [rsp+30h] [rbp-D0h] BYREF
  _KPROCESS *v31; // [rsp+38h] [rbp-C8h]
  unsigned __int64 *v32; // [rsp+40h] [rbp-C0h]
  int v33; // [rsp+48h] [rbp-B8h]
  int v34; // [rsp+4Ch] [rbp-B4h]
  __int64 v35; // [rsp+50h] [rbp-B0h]
  __int64 v36; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v37; // [rsp+60h] [rbp-A0h]
  __int128 v38; // [rsp+68h] [rbp-98h]
  __int64 v39; // [rsp+78h] [rbp-88h]
  _KPROCESS **v40; // [rsp+80h] [rbp-80h]
  unsigned __int64 v41; // [rsp+88h] [rbp-78h]
  _KPROCESS *v42[4]; // [rsp+90h] [rbp-70h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+B0h] [rbp-50h]
  volatile signed __int64 *v44; // [rsp+B8h] [rbp-48h]
  KIRQL v45; // [rsp+C0h] [rbp-40h]
  __int16 v46; // [rsp+C1h] [rbp-3Fh]
  __int64 v47; // [rsp+F8h] [rbp-8h]
  __int64 v48; // [rsp+100h] [rbp+0h]

  v33 = a2;
  v3 = a1;
  v35 = a1;
  v36 = 0LL;
  v39 = 0LL;
  v38 = 0LL;
  memset_0(v42, 0, 0xF8uLL);
  result = MiQueryPtePrepare(v3, (__int64)v42, a2);
  v5 = result;
  if ( (int)result >= 0 )
  {
    v6 = v42[0];
    v7 = v42[1];
    Padding = v42[0]->Padding;
    v40 = v42;
    v32 = v42[0]->Padding;
    v31 = v42[0];
    v34 = a2 & 0x40000000;
    while ( 1 )
    {
      v9 = *(_QWORD *)&v7->Header.Lock;
      v10 = 0LL;
      v41 = v9;
      if ( v9 < 0x7FFFFFFF0000LL )
      {
        break;
      }
LABEL_27:
      if ( v34 )
      {
        if ( (v10 & 1) != 0 )
        {
          if ( (v10 & 0x40000000) != 0 )
          {
            v10 = v10 & 0xFFFFFFFFF8C0FFF1uLL | 0xE;
          }
        }
        else if ( (v10 & 0x40000000) != 0 )
        {
          v10 &= 0xFFFFFFFFF03FFFFFuLL;
        }
      }
      v7->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v10;
      v7 = (_KPROCESS *)((char *)v7 + 16);
      if ( v7 == v42[2] )
      {
        return MiQueryPteCleanup(v3, (__int64)v42, (__int64)v7, v5);
      }
    }
    *(_QWORD *)&v38 = v9;
    if ( BugCheckParameter2 )
    {
      if ( v9 >> 12 >= (*(unsigned int *)(BugCheckParameter2 + 24) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 32) << 32))
        && v9 >> 12 <= (*(unsigned int *)(BugCheckParameter2 + 28) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 33) << 32)) )
      {
        v5 = 0;
        goto LABEL_13;
      }
      if ( v48 )
      {
        MiUnlockProtoPoolPage(v48, 0x11u);
        v48 = 0LL;
        v47 = 0LL;
      }
      if ( v44 )
      {
        MiUnlockPageTableInternal((__int64)v42[0], (unsigned __int64)v44);
        v44 = 0LL;
      }
      if ( v45 != 17 )
      {
        MiUnlockWorkingSetShared((__int64)v42[0], v45);
        v45 = 17;
      }
      if ( BugCheckParameter2 )
      {
        MiUnlockAndDereferenceVadShared(BugCheckParameter2);
        BugCheckParameter2 = 0LL;
      }
    }
    LODWORD(v30) = 0;
    v11 = MiObtainReferencedVadEx(v9, 2, (int *)&v30);
    v12 = v11;
    if ( !v11 )
    {
      v5 = v30;
      if ( (v30 & 0x80000000) != 0LL )
      {
        if ( (_DWORD)v30 == -1073741558 )
        {
          return MiQueryPteCleanup(v3, (__int64)v42, (__int64)v7, v5);
        }
        v5 = 0;
        goto LABEL_26;
      }
      goto LABEL_12;
    }
    BugCheckParameter2 = v11;
    if ( (v9 & 0xFFFFFFFFFFFFF000uLL) != 0x7FFE0000
      && ((v9 & 0xFFFFFFFFFFFFF000uLL) != qword_140E2D9F8 || !qword_140E2D9F8)
      || (v29 = *(_QWORD *)(v3 + 80), LOBYTE(v39) = 1, (*(_DWORD *)(v29 + 1532) & 1) != 0) )
    {
      LOBYTE(v39) = 0;
    }
    v13 = *(_DWORD *)(v12 + 48);
    HIDWORD(v39) = 3;
    v46 = 0;
    if ( (v13 & 0x1C) == 4 )
    {
LABEL_10:
      v5 = 0;
LABEL_12:
      Padding = v32;
      v6 = v31;
LABEL_13:
      v14 = (((v9 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
      if ( v45 != 17 )
      {
        if ( (((((v9 & 0xFFFFFFFFFFFFLL) >> 9) & 0xF8) + 8) & 0x78) == 0
          && (unsigned __int64)((__int64)v6->IdealProcessorAssignmentBlock & 0xF) <= 5
          && (((__int64)v6->IdealProcessorAssignmentBlock & 0xF) != 1
            ? (v25 = (__int64 *)Padding)
            : (v25 = &qword_140E37BC0),
              (v26 = *v25, (MmInternal = (unsigned int *)KeGetCurrentPrcb()->MmInternal) == 0LL)
            ? (v28 = 0LL)
            : (v28 = MmInternal[81]),
              (*(_DWORD *)((v28 << 6) + v26) & 0x40000000) != 0)
          || KeShouldYieldProcessor() )
        {
          if ( v48 )
          {
            MiUnlockProtoPoolPage(v48, 0x11u);
            v48 = 0LL;
            v47 = 0LL;
          }
          if ( v44 )
          {
            MiUnlockPageTableInternal((__int64)v42[0], (unsigned __int64)v44);
            v44 = 0LL;
          }
          if ( v45 != 17 )
          {
            MiUnlockWorkingSetShared((__int64)v42[0], v45);
            v45 = 17;
          }
        }
      }
      v15 = v41;
      v16 = ((v14 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v17 = v5;
      while ( 1 )
      {
        v10 = 0LL;
        v37 = 0LL;
        v30 = 0LL;
        if ( v45 == 17 )
        {
          v45 = MiLockWorkingSetShared(v42[0]);
        }
        if ( v44 == (volatile signed __int64 *)v16 )
        {
          v18 = v14;
        }
        else
        {
          if ( v48 )
          {
            MiUnlockProtoPoolPage(v48, 0x11u);
            v48 = 0LL;
            v47 = 0LL;
          }
          if ( v44 )
          {
            MiUnlockPageTableInternal((__int64)v42[0], (unsigned __int64)v44);
          }
          v23 = MiLockLowestValidPageTableEx((__int64)v42[0], v14, &v30, 0);
          v18 = v30;
          v44 = v23;
        }
        v19 = *(_QWORD *)v18;
        if ( v18 >= 0xFFFFF6FB7DBED000uLL
          && v18 <= 0xFFFFF6FB7DBED7F8uLL
          && (v19 & 1) != 0
          && ((v19 & 0x20) == 0 || (v19 & 0x42) == 0) )
        {
          v20 = MiPteHasShadow();
          if ( v20 )
          {
            KernelWaitTime = v20[2].KernelWaitTime;
            if ( KernelWaitTime )
            {
              v22 = *(_QWORD *)(KernelWaitTime + 8 * ((v18 >> 3) & 0x1FF));
              if ( (v22 & 0x20) != 0 )
              {
                v19 |= 0x20uLL;
              }
              if ( (v22 & 0x42) != 0 )
              {
                v19 |= 0x42uLL;
              }
            }
          }
        }
        if ( (v19 & 0x81) == 0x81 )
        {
          break;
        }
        v5 = v17;
        if ( v44 == (volatile signed __int64 *)v16 )
        {
          if ( (unsigned int)MiQueryPteAttributes((__int64)v42, (__int64)&v36, (__int64 *)v18) )
          {
            goto LABEL_24;
          }
        }
        else if ( (_BYTE)v46 )
        {
          if ( (int)MiQueryPteFaultLargeVa((__int64)v42, v15) < 0 )
          {
            goto LABEL_25;
          }
        }
        else
        {
          if ( !(unsigned int)MiWorkingSetInfoCheckPageTable((__int64)v31, v18, (__int64)&v36, v33, v45) )
          {
            goto LABEL_24;
          }
          v44 = 0LL;
        }
      }
      MiQueryPteLarge((__int64)&v36, v18, v19);
      v5 = v17;
LABEL_24:
      v10 = v37;
LABEL_25:
      v3 = v35;
LABEL_26:
      Padding = v32;
      v6 = v31;
      goto LABEL_27;
    }
    if ( (v13 & 0x80000) != 0 )
    {
      if ( (v13 & 0x200000) == 0 && (v13 & 0x40000) == 0 || (v13 & 0x40000) == 0 )
      {
LABEL_67:
        if ( !MiPureAweVad(v13) )
        {
          goto LABEL_10;
        }
        HIBYTE(v46) = 1;
        if ( (unsigned __int64)MiGetAweVadPageSize(v24) < 0x200 )
        {
          goto LABEL_10;
        }
      }
    }
    else if ( (*(_DWORD *)(v12 + 72) & 1) == 0 )
    {
      goto LABEL_67;
    }
    LOBYTE(v46) = 1;
    goto LABEL_10;
  }
  return result;
}
