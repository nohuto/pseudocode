/*
 * XREFs of MiCheckCommitReleaseFromVad
 * Callers:
 *     MiReleaseOutSwappedProcessCommit
 * Callees:
 *     MiComputeCommitChargeForZeroPteRange
 *     MiComputeImageVadCommitCharge
 *     MiGetNextPageTable
 *     MiGetPrototypePteDirect
 *     MiIsPrototypePteVadLookup
 *     MiLocateCloneAddress
 *     MiLockTransitionLeafPageEx
 *     MiLockWorkingSetShared
 *     MiPteHasShadow
 *     MiRotatedToFrameBuffer
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiCheckCommitReleaseFromVad(
        __int64 a1,
        struct _EPROCESS *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        _QWORD *a6)
{
  __int64 v6; // r14
  unsigned __int64 v8; // r11
  __int64 v10; // rsi
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // r15
  __int64 v13; // rdx
  char v14; // r13
  __int64 NextPageTable; // rax
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // r8
  _RTL_BALANCED_NODE *v18; // r8
  unsigned __int64 v19; // r13
  unsigned __int64 v20; // r14
  __int64 v21; // r15
  unsigned __int64 v22; // rbx
  _KPROCESS *v23; // rax
  unsigned __int64 v24; // rdx
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v26; // rcx
  BOOL v27; // eax
  __int64 v28; // rbx
  _QWORD *v29; // rax
  bool v30; // zf
  int v31; // eax
  __int64 v32; // rax
  int v33; // eax
  unsigned __int64 PrototypePteDirect; // rax
  _QWORD *CloneAddress; // rax
  unsigned __int64 v36; // rax
  __int64 v37; // rax
  unsigned __int64 v39; // [rsp+30h] [rbp-58h] BYREF
  __int64 v40; // [rsp+38h] [rbp-50h]
  unsigned __int64 v41; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int64 v42; // [rsp+48h] [rbp-40h]
  char v45; // [rsp+A8h] [rbp+20h]

  v6 = a3;
  v8 = *(unsigned int *)(a4 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a4 + 32) << 32);
  v41 = 0LL;
  v10 = 0LL;
  v11 = 8 * (v8 & 0xFFFFFFFFFLL) - 0x98000000000LL;
  v42 = 8 * ((*(unsigned int *)(a4 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a4 + 33) << 32)) & 0xFFFFFFFFFLL)
      - 0x98000000000LL;
  v12 = v42;
  v45 = MiLockWorkingSetShared((_KPROCESS *)a3);
  v14 = v45;
  if ( v11 <= v42 )
  {
    v40 = 0LL;
    while ( 1 )
    {
      NextPageTable = MiGetNextPageTable(v11, v12, v14, 0, &v39);
      v16 = NextPageTable;
      if ( NextPageTable == v11 )
      {
        v18 = 0LL;
      }
      else
      {
        if ( NextPageTable )
        {
          v17 = (__int64)(NextPageTable - v11) >> 3;
        }
        else
        {
          v17 = ((__int64)(v12 - v11) >> 3) + 1;
        }
        v10 += MiComputeCommitChargeForZeroPteRange(a4, v11, v17);
        v18 = 0LL;
        if ( !v16 )
        {
          goto LABEL_64;
        }
      }
      v19 = ((v16 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v39 = v19;
      v20 = v16 & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
      v11 = v16;
      if ( v20 > v12 )
      {
        v20 = v12;
      }
      if ( v16 <= v20 )
      {
        break;
      }
LABEL_63:
      v6 = a3;
      MiUnlockPageTableInternal(a3, v19);
      v14 = v45;
      if ( v11 > v12 )
      {
        goto LABEL_64;
      }
    }
    v21 = v40;
    while ( 1 )
    {
      v22 = *(_QWORD *)v11;
      if ( v11 >= 0xFFFFF6FB7DBED000uLL
        && v11 <= 0xFFFFF6FB7DBED7F8uLL
        && (v22 & 1) != 0
        && ((v22 & 0x20) == 0 || (v22 & 0x42) == 0) )
      {
        v23 = MiPteHasShadow();
        if ( v23 )
        {
          KernelWaitTime = v23[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v26 = *(_QWORD *)(KernelWaitTime + 8 * ((v11 >> 3) & 0x1FF));
            if ( (v26 & 0x20) != 0 )
            {
              v24 |= 0x20uLL;
            }
            v22 = v24 | 0x42;
            if ( (v26 & 0x42) == 0 )
            {
              v22 = v24;
            }
          }
        }
      }
      if ( !v22 )
      {
        v36 = MiComputeCommitChargeForZeroPteRange(a4, v11, 1uLL);
        goto LABEL_60;
      }
      if ( (v22 & 1) != 0 )
      {
        break;
      }
      if ( (v22 & 0x400) != 0 )
      {
        LOBYTE(v31) = MiIsPrototypePteVadLookup(v22);
        if ( v31 )
        {
          v32 = v10 + 1;
          if ( ((v22 >> 5) & 5) != 5 )
          {
            v32 = v10;
          }
          v10 = v32;
          goto LABEL_61;
        }
        LOBYTE(v33) = MiIsPrototypePteVadLookup(v22);
        if ( v33 || (v22 & 0x800) == 0 )
        {
          if ( a2->CloneRoot.Root == v18
            || (PrototypePteDirect = MiGetPrototypePteDirect(v22),
                CloneAddress = MiLocateCloneAddress((__int64)a2, PrototypePteDirect),
                v18 = 0LL,
                !CloneAddress) )
          {
            v36 = MiComputeImageVadCommitCharge(
                    a4,
                    (unsigned __int64)((__int64)((v11 << 25) - v21) >> 16) >> 12,
                    1uLL,
                    &v41);
LABEL_60:
            v10 += v36;
            v18 = 0LL;
            goto LABEL_61;
          }
        }
        goto LABEL_61;
      }
      if ( (v22 & 0x800) != 0 )
      {
        v37 = MiLockTransitionLeafPageEx(v11, 0LL, 0);
        v18 = 0LL;
        if ( v37 )
        {
          if ( (*(_BYTE *)(v37 + 34) & 0x10) == 0
            && (*(_DWORD *)(v37 + 16) & 8LL) == 0
            && !(unsigned __int16)*(_DWORD *)(v37 + 32) )
          {
            ++*a6;
          }
          _InterlockedAnd64((volatile signed __int64 *)(v37 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        }
        else
        {
          v11 -= 8LL;
        }
        goto LABEL_61;
      }
      if ( (v22 & 8) == 0 )
      {
        if ( ((v22 >> 5) & 0x1F) == 0x10 )
        {
          goto LABEL_61;
        }
LABEL_56:
        ++v10;
        goto LABEL_61;
      }
      if ( a5 != (_DWORD)v18 )
      {
        v30 = (unsigned __int16)v22 >> 12 == *(_DWORD *)(a1 + 1316);
LABEL_55:
        if ( v30 )
        {
          goto LABEL_56;
        }
      }
LABEL_61:
      v11 += 8LL;
      if ( v11 > v20 )
      {
        v12 = v42;
        v19 = v39;
        goto LABEL_63;
      }
    }
    if ( (v22 & 0x200) == 0 )
    {
      goto LABEL_61;
    }
    if ( (*(_DWORD *)(a4 + 48) & 0x1C) == 0x10 )
    {
      v27 = MiRotatedToFrameBuffer(v11);
      v18 = 0LL;
      if ( v27 )
      {
        goto LABEL_61;
      }
    }
    v28 = (v22 >> 12) & 0xFFFFFFFFFFLL;
    if ( *(__int64 *)(48 * v28 - 0x220000000000LL + 8) > 0
      && (*(_QWORD *)(48 * v28 - 0x220000000000LL + 40) & 0x10000000000LL) == 0 )
    {
      goto LABEL_61;
    }
    if ( a2->CloneRoot.Root == v18 )
    {
      goto LABEL_56;
    }
    v29 = MiLocateCloneAddress((__int64)a2, *(_QWORD *)(48 * v28 - 0x220000000000LL + 8) | 0x8000000000000000uLL);
    v18 = 0LL;
    v30 = v29 == 0LL;
    goto LABEL_55;
  }
LABEL_64:
  LOBYTE(v13) = v14;
  MiUnlockWorkingSetShared(v6, v13);
  return v10;
}
