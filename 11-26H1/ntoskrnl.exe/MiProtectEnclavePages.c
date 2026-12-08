/*
 * XREFs of MiProtectEnclavePages
 * Callers:
 *     MmProtectVirtualMemory
 * Callees:
 *     KeCanChangeEnclavePageProtection
 *     KeChangeEnclavePageProtection
 *     KeShouldYieldProcessor
 *     KeTrackEnclaveTbFlush
 *     MiFlushEnclaveTb
 *     MiGetProcessorFlushList
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiMakeValidPte
 *     MiPageTableLockIsContended
 *     MiPteHasShadow
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiUpdateEnclavePfnProtection
 *     MiWorkingSetIsContended
 *     MiWriteEnclavePte
 *     VslDebugProtectSecureProcessMemory
 */

__int64 __fastcall MiProtectEnclavePages(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned int a6,
        unsigned int a7,
        int a8,
        _DWORD *a9,
        unsigned __int64 *a10,
        __int64 *a11)
{
  int v11; // eax
  __int64 v12; // rax
  __int64 v13; // r10
  __int64 result; // rax
  int v15; // r12d
  unsigned int v16; // r14d
  int v17; // ebx
  unsigned int v18; // esi
  unsigned __int64 v19; // rbp
  unsigned __int64 v20; // r13
  _KPROCESS *v21; // r15
  signed __int64 ValidPte; // rdi
  unsigned __int64 v23; // r9
  unsigned int v24; // r10d
  __int64 v25; // rbx
  ULONG_PTR v26; // r8
  ULONG_PTR v27; // r15
  __int64 *v28; // rax
  __int64 v29; // rdx
  unsigned __int64 v30; // rdx
  _KPROCESS *v31; // rax
  unsigned __int64 v32; // r8
  unsigned __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rbx
  _KPROCESS *v36; // rax
  __int64 v37; // rdx
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v39; // rcx
  __int64 *v40; // r9
  int v41; // ebx
  __int64 v42; // rdx
  unsigned __int64 v43; // rcx
  KIRQL v44; // [rsp+30h] [rbp-98h]
  unsigned int v45; // [rsp+34h] [rbp-94h]
  __int64 *ProcessorFlushList; // [rsp+38h] [rbp-90h]
  int v47; // [rsp+40h] [rbp-88h]
  unsigned __int64 i; // [rsp+48h] [rbp-80h]
  ULONG_PTR BugCheckParameter4; // [rsp+50h] [rbp-78h]
  _KPROCESS *v50; // [rsp+58h] [rbp-70h]
  int v51; // [rsp+60h] [rbp-68h]
  unsigned int v52; // [rsp+64h] [rbp-64h]
  unsigned __int64 v53; // [rsp+68h] [rbp-60h]
  int v54; // [rsp+70h] [rbp-58h]
  unsigned __int64 v55; // [rsp+80h] [rbp-48h]
  __int64 v56; // [rsp+E0h] [rbp+18h] BYREF
  unsigned __int64 v57; // [rsp+E8h] [rbp+20h] BYREF

  v57 = a4;
  v56 = a3;
  v11 = *(_DWORD *)(a3 + 72);
  if ( (v11 & 1) == 0 )
  {
    v12 = *(_QWORD *)(a3 + 80);
    v13 = a5 - a4 + 1;
    v56 = v13;
    if ( *(_BYTE *)(v12 + 76) && (a8 & 0x20000000) != 0 )
    {
      *a9 = 4;
      result = 0LL;
    }
    else
    {
      result = VslDebugProtectSecureProcessMemory(a1, a2, (__int64 *)&v57, &v56, a6, a9);
      if ( (int)result < 0 )
      {
        return result;
      }
      v13 = v56;
      a4 = v57;
    }
    *a10 = a4;
    *a11 = v13;
    return result;
  }
  v15 = a8;
  v16 = a7;
  v17 = a8 & 0x20000000;
  if ( (a8 & 0x20000000) != 0 )
  {
    if ( (a8 & 0x90000000) != 0 )
    {
      return 3221225541LL;
    }
  }
  else
  {
    if ( (v11 & 2) == 0 || (*(_DWORD *)(a3 + 80) & 1) == 0 )
    {
      return 3221225496LL;
    }
    if ( a8 < 0 )
    {
      if ( a8 == 0x80000000 && !a6 )
      {
        v18 = 8;
        goto LABEL_29;
      }
      return 3221225541LL;
    }
    if ( (a8 & 0x10000000) != 0 )
    {
      if ( a8 != 0x10000000 || a6 )
      {
        return 3221225541LL;
      }
      v18 = 128;
      goto LABEL_29;
    }
  }
  if ( a7 <= 7 )
  {
    if ( (a7 & 5) == 5 )
    {
      return 3221225541LL;
    }
    v18 = (a7 & 4) != 0 ? 3 : 1;
    if ( (a7 & 2) != 0 )
    {
      v18 = (a7 & 4) != 0 ? 7 : 5;
    }
  }
  else
  {
    v18 = 0;
    if ( a7 != 24 || v17 )
    {
      return 3221225541LL;
    }
  }
LABEL_29:
  ProcessorFlushList = 0LL;
  v54 = -1;
  BugCheckParameter4 = ((a4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v47 = 0;
  v19 = 0LL;
  v20 = -1LL;
  v21 = (_KPROCESS *)((char *)KeGetCurrentThread()->ApcState.Process + 1024);
  v50 = v21;
  if ( !v17 )
  {
    v16 = a7 & 2 | 4;
  }
  v52 = v17 != 0 ? 2 : 4;
  ValidPte = MiMakeValidPte(((a4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, -1LL, v16 | 0x80000000);
  v44 = MiLockWorkingSetShared(v21);
  v23 = ((a5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v24 = 0;
  v53 = v23;
  v45 = 0;
  v51 = v17 != 0 ? 1 : 3;
  v25 = 0LL;
  while ( 2 )
  {
    v26 = BugCheckParameter4;
    v55 = v57 & 0xFFFFFFFFFFFFF000uLL;
    v27 = BugCheckParameter4;
    for ( i = v57 & 0xFFFFFFFFFFFFF000uLL; ; i += 4096LL )
    {
      v28 = (__int64 *)v25;
      if ( v27 > v23 )
      {
        break;
      }
      if ( (v27 & 0x78) != 0 || v27 == v26 )
      {
        if ( v19 )
        {
          goto LABEL_46;
        }
      }
      else
      {
        if ( MiWorkingSetIsContended((__int64)v50, 0) || KeShouldYieldProcessor() )
        {
          goto LABEL_40;
        }
        if ( v19 )
        {
          if ( !(unsigned int)MiPageTableLockIsContended((__int64)v50, v19) )
          {
            v25 = (__int64)ProcessorFlushList;
            v24 = v45;
LABEL_46:
            if ( (v27 & 0xFFF) != 0 )
            {
              goto LABEL_50;
            }
            goto LABEL_47;
          }
LABEL_40:
          MiFlushEnclaveTb(ProcessorFlushList, v20, v15);
          v20 = -1LL;
          ProcessorFlushList = 0LL;
          if ( v19 )
          {
            MiUnlockPageTableInternal((__int64)v50, v19);
            v19 = 0LL;
          }
          LOBYTE(v29) = v44;
          MiUnlockWorkingSetShared((__int64)v50, v29);
          MiLockWorkingSetShared(v50);
        }
      }
LABEL_47:
      MiFlushEnclaveTb(ProcessorFlushList, v20, v15);
      v25 = 0LL;
      v20 = -1LL;
      ProcessorFlushList = 0LL;
      if ( v19 )
      {
        MiUnlockPageTableInternal((__int64)v50, v19);
      }
      v19 = ((v27 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiMakeSystemAddressValid(v27, (*(_DWORD *)(v56 + 48) >> 10) & 0x7F, v44, 0);
      v24 = v45;
LABEL_50:
      if ( v24 )
      {
        if ( v24 == v51 )
        {
          v35 = *(_QWORD *)v27;
          if ( v27 >= 0xFFFFF6FB7DBED000uLL
            && v27 <= 0xFFFFF6FB7DBED7F8uLL
            && (v35 & 1) != 0
            && ((v35 & 0x20) == 0 || (v35 & 0x42) == 0) )
          {
            v36 = MiPteHasShadow();
            if ( v36 )
            {
              KernelWaitTime = v36[2].KernelWaitTime;
              if ( KernelWaitTime )
              {
                v39 = *(_QWORD *)(KernelWaitTime + 8 * ((v27 >> 3) & 0x1FF));
                if ( (v39 & 0x20) != 0 )
                {
                  v37 |= 0x20uLL;
                }
                v35 = v37 | 0x42;
                if ( (v39 & 0x42) == 0 )
                {
                  v35 = v37;
                }
              }
            }
          }
          MiUpdateEnclavePfnProtection(48 * (((unsigned __int64)v35 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, v16);
          ValidPte = v35 ^ (v35 ^ ValidPte) & 0xFFF0000000000FFFuLL;
          MiWriteEnclavePte(v27, ValidPte, v56, 1, 0);
          if ( ((MiFlags & 0x400) != 0 || (MiFlags & 0x800) != 0)
            && ((v35 & 0x40) == 0 || (ValidPte & 0x40) != 0)
            && ((v35 & 2) == 0 || (ValidPte & 2) != 0)
            && (ValidPte >= 0 || v35 < 0) )
          {
            v25 = (__int64)ProcessorFlushList;
          }
          else
          {
            v25 = (__int64)ProcessorFlushList;
            if ( !ProcessorFlushList )
            {
              ProcessorFlushList = MiGetProcessorFlushList();
              v25 = (__int64)ProcessorFlushList;
              MiInitializeTbFlushList(
                (__int64)ProcessorFlushList,
                (__int64)v50,
                *((_DWORD *)ProcessorFlushList + 3),
                8,
                32);
            }
            MiInsertTbFlushEntry(v25, i, 1LL, 0);
          }
          v20 = i;
        }
        else if ( v24 == 1 )
        {
          v47 = KeCanChangeEnclavePageProtection(i, v18);
          if ( v47 < 0 )
          {
            goto LABEL_90;
          }
        }
        else
        {
          KeChangeEnclavePageProtection(i, v18);
          KeTrackEnclaveTbFlush((__int64)(*(_QWORD *)(v56 + 88) << 25) >> 16);
        }
        v24 = v45;
        v26 = BugCheckParameter4;
      }
      else
      {
        v30 = *(_QWORD *)v27;
        if ( v27 >= 0xFFFFF6FB7DBED000uLL && v27 <= 0xFFFFF6FB7DBED7F8uLL )
        {
          if ( (v30 & 1) == 0 )
          {
            goto LABEL_90;
          }
          if ( (v30 & 0x20) == 0 || (v30 & 0x42) == 0 )
          {
            v31 = MiPteHasShadow();
            if ( v31 )
            {
              v33 = v31[2].KernelWaitTime;
              if ( v33 )
              {
                v34 = *(_QWORD *)(v33 + 8 * ((v27 >> 3) & 0x1FF));
                if ( (v34 & 0x20) != 0 )
                {
                  v32 |= 0x20uLL;
                }
                v30 = v32 | 0x42;
                if ( (v34 & 0x42) == 0 )
                {
                  v30 = v32;
                }
              }
            }
          }
        }
        if ( (v30 & 1) == 0 )
        {
LABEL_90:
          v40 = ProcessorFlushList;
          v41 = -1073741800;
          goto LABEL_91;
        }
        v26 = BugCheckParameter4;
        if ( v27 == BugCheckParameter4 )
        {
          v54 = (*(_DWORD *)(48 * ((v30 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 16) >> 5) & 0x1F;
        }
      }
      v23 = v53;
      v27 += 8LL;
    }
    v40 = (__int64 *)v25;
    v41 = v47;
    v45 = ++v24;
    if ( v24 < v52 )
    {
      v23 = v53;
      v25 = (__int64)v28;
      ProcessorFlushList = v28;
      continue;
    }
    break;
  }
LABEL_91:
  MiFlushEnclaveTb(v40, v20, v15);
  if ( v19 )
  {
    MiUnlockPageTableInternal((__int64)v50, v19);
  }
  LOBYTE(v42) = v44;
  MiUnlockWorkingSetShared((__int64)v50, v42);
  if ( v41 >= 0 )
  {
    *a9 = MmProtectToValue[v54];
    v43 = (a5 & 0xFFFFFFFFFFFFF000uLL) - v55;
    *a10 = v55;
    v41 = 0;
    *a11 = v43 + 4096;
  }
  return (unsigned int)v41;
}
