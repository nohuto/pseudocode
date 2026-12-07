/*
 * XREFs of MiCaptureDeleteHierarchy
 * Callers:
 *     MiDeleteEmptyPageTableCommit
 *     MiRemoveVad
 * Callees:
 *     ExReleaseSpinLockRegardlessFromDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     MiFastLockLeafPageTable
 *     MiMakeSystemAddressValid
 *     MiPteHasShadow
 */

void __fastcall MiCaptureDeleteHierarchy(unsigned __int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  _KPROCESS *Process; // r13
  __int64 p_Blink; // r9
  unsigned int v7; // r15d
  int v8; // esi
  unsigned __int64 *v9; // r14
  ULONG_PTR v10; // rdi
  int SystemAddressValid; // r9d
  __int64 v12; // rdx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // r11
  int v15; // ebp
  bool v16; // zf
  char v17; // dl
  int v18; // eax
  volatile signed __int64 *v19; // rdx
  _KPROCESS *v20; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v22; // r10
  __int64 v23; // rdx
  struct _KPRCB *v24; // rdx
  char v25; // cl
  __int64 v26; // r8
  __int64 v27; // rcx
  _KPROCESS *v28; // rax
  unsigned __int64 v29; // r10
  unsigned __int64 v30; // rcx
  __int64 v31; // r9
  struct _KPRCB *CurrentPrcb; // r8
  char v33; // cl
  __int64 v34; // rdx
  __int64 v35; // rcx
  unsigned __int64 v36; // [rsp+20h] [rbp-78h] BYREF
  unsigned __int64 v37; // [rsp+28h] [rbp-70h]
  __int64 v38; // [rsp+30h] [rbp-68h]
  unsigned __int64 v39; // [rsp+38h] [rbp-60h]
  unsigned __int64 v40; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int64 v41; // [rsp+48h] [rbp-50h]
  __int64 v42; // [rsp+50h] [rbp-48h]
  unsigned __int64 v43; // [rsp+58h] [rbp-40h]

  v4 = a4;
  Process = KeGetCurrentThread()->ApcState.Process;
  *(_DWORD *)a4 = 0;
  p_Blink = (__int64)&Process[2].ReadyListHead.Blink;
  v36 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v37 = ((v36 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v38 = ((v37 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v39 = (((v38 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  v40 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v41 = ((v40 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v42 = ((v41 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v7 = 0;
  v43 = (((v42 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
LABEL_2:
  if ( v7 < 2 )
  {
    v8 = 3;
    v9 = &v36 + 4 * v7;
    while ( 1 )
    {
      if ( v8 < 1 )
      {
LABEL_50:
        ++v7;
        goto LABEL_2;
      }
      v10 = v9[v8];
      if ( v8 == 3 )
      {
        v18 = MiFastLockLeafPageTable(p_Blink, (__int64)(*v9 << 25) >> 16, 8u);
        if ( v18 )
        {
          if ( v18 == 3 )
          {
            v10 = v9[2];
            v8 = 2;
            SystemAddressValid = 0;
            goto LABEL_7;
          }
          v19 = (volatile signed __int64 *)v9[v18];
          if ( v19 == (volatile signed __int64 *)0xFFFFF6FB7DBEDF68LL )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            v33 = Process[2].ContextSwitches & 0xF;
            if ( !v33 )
            {
              v34 = 2LL;
LABEL_69:
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&CurrentPrcb->SelfmapLockHandle[v34]);
              goto LABEL_6;
            }
            if ( v33 != 7 )
            {
              v34 = 3LL;
              if ( v33 == 5 )
              {
                v34 = 0LL;
              }
              goto LABEL_69;
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&CurrentPrcb->SelfmapLockHandle[1]);
          }
          else if ( (Process[2].ContextSwitches & 0xF) != 0
                 || (unsigned __int64)v19 < 0xFFFFF6FB7DBED000uLL
                 || (unsigned __int64)v19 > 0xFFFFF6FB7DBEDFFFuLL
                 || (v35 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
          {
            if ( (Process[2].ContextSwitches & 0xF) != 0
              && (unsigned __int64)v19 >= 0xFFFFF6FB7DBED000uLL
              && (unsigned __int64)v19 <= 0xFFFFF6FB7DBEDFFFuLL )
            {
              _InterlockedAnd(
                (volatile signed __int32 *)&MiState
              + ((unsigned __int64)(2 * (unsigned int)((__int64)(v19 + 0x12090482600LL) >> 3)) >> 5)
              + 1467,
                ~(3 << (2 * ((__int64)(v19 + 0x12090482600LL) >> 3))));
            }
            else
            {
              _InterlockedAnd64(v19, 0xCFFFFFFFFFFFFFFFuLL);
            }
          }
          else
          {
            ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v35
                                                                              + 4LL * (((unsigned int)v19 >> 3) & 0x1FF)));
          }
        }
      }
LABEL_6:
      SystemAddressValid = MiMakeSystemAddressValid(v10);
      if ( SystemAddressValid < 0 )
      {
        v13 = 0LL;
        v14 = 0xFFFFF6FB7DBED000uLL;
        goto LABEL_21;
      }
LABEL_7:
      v12 = *(_QWORD *)v10;
      v13 = (((v10 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
      v14 = 0xFFFFF6FB7DBED000uLL;
      if ( v10 >= 0xFFFFF6FB7DBED000uLL
        && v10 <= 0xFFFFF6FB7DBED7F8uLL
        && (v12 & 1) != 0
        && ((v12 & 0x20) == 0 || (v12 & 0x42) == 0) )
      {
        v20 = MiPteHasShadow();
        if ( v20 )
        {
          KernelWaitTime = v20[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v22 = *(_QWORD *)(KernelWaitTime + 8 * ((v10 >> 3) & 0x1FF));
            if ( (v22 & 0x20) != 0 )
            {
              v12 |= 0x20uLL;
            }
            if ( (v22 & 0x42) != 0 )
            {
              v12 |= 0x42uLL;
            }
          }
        }
      }
      if ( v12 )
      {
        v15 = 0;
        if ( v7 )
        {
          goto LABEL_11;
        }
        goto LABEL_10;
      }
LABEL_21:
      v17 = 1 << (v8 - 1);
      *(_BYTE *)(v7 + v4) = v17;
      v15 = 1;
      if ( v7 )
      {
        goto LABEL_11;
      }
      if ( !v13 && (v10 & 0xFFFFFFFFFFFFF000uLL) == (*(&v40 + v8) & 0xFFFFFFFFFFFFF000uLL) )
      {
        *(_BYTE *)(a4 + 1) = v17;
        return;
      }
LABEL_10:
      if ( v8 == 1 && (v10 & 0xFFFFFFFFFFFFF000uLL) == (v41 & 0xFFFFFFFFFFFFF000uLL) )
      {
        v9 = &v40;
        v7 = 1;
        if ( SystemAddressValid < 0 )
        {
          goto LABEL_49;
        }
        v23 = *(_QWORD *)v41;
        if ( v41 >= v14 && v41 <= 0xFFFFF6FB7DBED7F8uLL && (v23 & 1) != 0 && ((v23 & 0x20) == 0 || (v23 & 0x42) == 0) )
        {
          v28 = MiPteHasShadow();
          if ( v28 )
          {
            v30 = v28[2].KernelWaitTime;
            if ( v30 )
            {
              v31 = *(_QWORD *)(v30 + 8 * ((v29 >> 3) & 0x1FF));
              if ( (v31 & 0x20) != 0 )
              {
                v23 |= 0x20uLL;
              }
              if ( (v31 & 0x42) != 0 )
              {
                v23 |= 0x42uLL;
              }
            }
          }
        }
        if ( !v23 )
        {
LABEL_49:
          *(_BYTE *)(a4 + 1) = 1;
        }
      }
LABEL_11:
      if ( !v13 )
      {
        goto LABEL_19;
      }
      if ( v13 == 0xFFFFF6FB7DBEDF68uLL )
      {
        v24 = KeGetCurrentPrcb();
        v25 = Process[2].ContextSwitches & 0xF;
        if ( !v25 )
        {
          v26 = 2LL;
LABEL_53:
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v24->SelfmapLockHandle[v26]);
          goto LABEL_19;
        }
        if ( v25 != 7 )
        {
          v26 = 3LL;
          if ( v25 == 5 )
          {
            v26 = 0LL;
          }
          goto LABEL_53;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v24->SelfmapLockHandle[1]);
      }
      else if ( (Process[2].ContextSwitches & 0xF) != 0
             || v13 < v14
             || v13 > 0xFFFFF6FB7DBEDFFFuLL
             || (v27 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
      {
        if ( (Process[2].ContextSwitches & 0xF) != 0 && v13 >= v14 && v13 <= 0xFFFFF6FB7DBEDFFFuLL )
        {
          _InterlockedAnd(
            (volatile signed __int32 *)&MiState
          + ((unsigned __int64)(2 * (unsigned int)((__int64)(v13 - v14) >> 3)) >> 5)
          + 1467,
            ~(2 << ((2 * ((__int64)(v13 - v14) >> 3)) & 0x1F)) & ~(1 << ((2 * ((__int64)(v13 - v14) >> 3)) & 0x1F)));
        }
        else
        {
          _InterlockedAnd64((volatile signed __int64 *)v13, 0xCFFFFFFFFFFFFFFFuLL);
        }
      }
      else
      {
        ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v27 + 4 * ((v13 >> 3) & 0x1FF)));
      }
LABEL_19:
      p_Blink = (__int64)&Process[2].ReadyListHead.Blink;
      v16 = v15 == 0;
      v4 = a4;
      if ( !v16 )
      {
        goto LABEL_50;
      }
      --v8;
    }
  }
}
