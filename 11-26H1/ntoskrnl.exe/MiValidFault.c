/*
 * XREFs of MiValidFault
 * Callers:
 *     MiDispatchFault
 *     MiUserFault
 * Callees:
 *     KeInvalidAccessAllowed
 *     KeIsUserVaAccessAllowed
 *     MiCanGrantExecute
 *     MiCheckSystemNxFault
 *     MiCopyOnWrite
 *     MiFlushSingleTbEntry
 *     MiKernelWriteToExecutableMemory
 *     MiLocateAddress
 *     MiLockVadTree
 *     MiNoFaultFound
 *     MiProcessWsInSwapFault
 *     MiRotatedToFrameBuffer
 *     MiSetFaultPacketDirectives
 *     MiUnlockVadTree
 *     MiUpdatePrefetchPriority
 *     MiValidVirtualizationFault
 *     MiValidWriteFaultProcess
 *     MiWriteValidPteNewProtection
 */

__int64 __fastcall MiValidFault(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rsi
  ULONG_PTR v4; // rbp
  struct _KTHREAD *CurrentThread; // r13
  unsigned __int64 *v7; // rdx
  _BYTE *v8; // r15
  ULONG_PTR v9; // r12
  __int64 Process; // r13
  int v11; // r8d
  unsigned __int64 v12; // r9
  unsigned int v13; // edi
  __int64 v14; // r9
  unsigned __int64 v15; // rbp
  int v17; // eax
  unsigned __int64 v18; // rbx
  char v19; // cl
  __int64 v20; // rbx
  struct _LIST_ENTRY *Address; // rdi
  int Flink; // r8d
  int v23; // edx
  unsigned int valid; // eax
  unsigned __int64 v25; // rax
  __int64 v26; // rbx
  volatile signed __int64 *v27; // [rsp+70h] [rbp+8h]
  __int64 v28; // [rsp+80h] [rbp+18h] BYREF
  ULONG_PTR v29; // [rsp+88h] [rbp+20h]

  v2 = *(_QWORD *)a1;
  v4 = *(_QWORD *)(a1 + 16);
  CurrentThread = KeGetCurrentThread();
  v7 = (unsigned __int64 *)(((*(_QWORD *)a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v27 = (volatile signed __int64 *)v7;
  v8 = (_BYTE *)(v4 & 0xFFFFFFFFFFFFFFFEuLL);
  v29 = v4 & 1;
  if ( (v4 & 1) == 0 )
  {
LABEL_2:
    v9 = *(_QWORD *)(a1 + 8);
    if ( v2 >= 0xFFFFF68000000000uLL && v2 <= 0xFFFFF6FFFFFFFFFFuLL && (a2 & 0x80u) != 0LL )
    {
      if ( (v4 & 1) != 0 )
      {
        if ( *v8 != 1 && *v8 != 3 && *v8 != 6 )
        {
LABEL_74:
          KeBugCheckEx(0x50u, v2, v9, v4, 8uLL);
        }
      }
      else if ( !KeInvalidAccessAllowed(v4, 0) )
      {
        goto LABEL_74;
      }
      return (unsigned int)-1073741819;
    }
    if ( (a2 & 4) == 0 && v2 < 0x7FFFFFFF0000LL )
    {
      return (unsigned int)-1073741819;
    }
    Process = (__int64)CurrentThread->ApcState.Process;
    v11 = 256;
    v12 = 0xFFFF800000000000uLL;
    if ( (*(_DWORD *)(a1 + 80) & 0x100) == 0
      && v4
      && v2 < 0xFFFF800000000000uLL
      && (v4 & 1) == 0
      && !KeIsUserVaAccessAllowed(v4) )
    {
      if ( !KeInvalidAccessAllowed(v4, 0) )
      {
        KeBugCheckEx(0x50u, v2, v9, v4, 0xFuLL);
      }
      v7 = (unsigned __int64 *)v27;
      v11 = 256;
      v12 = 0xFFFF800000000000uLL;
    }
    v13 = 0;
    if ( (v9 & 2) != 0 )
    {
      v28 = 0LL;
      if ( (a2 & 0x200) == 0 )
      {
        if ( (a2 & 0x800) == 0 )
        {
          return (unsigned int)-1073741819;
        }
        if ( a2 >= 0 && (a2 & 0x40) == 0 && (a2 & 2) == 0 && (*(_DWORD *)(Process + 500) & 0x10) != 0 && v2 < v12 )
        {
          v19 = BYTE1(KeGetCurrentThread()[1].Queue);
          if ( (v11 & *(_DWORD *)(a1 + 80)) != 0 )
          {
            if ( (v19 & 0x10) == 0 )
            {
              return (unsigned int)-1073739997;
            }
          }
          else if ( (v19 & 0x20) == 0 )
          {
            v13 = MiKernelWriteToExecutableMemory(a1, a2, (struct _KPROCESS *)Process);
            if ( (v13 & 0x80000000) != 0 )
            {
              return v13;
            }
          }
        }
        MiValidWriteFaultProcess(*(_QWORD *)(a1 + 56), a2);
        goto LABEL_11;
      }
      v17 = MiCopyOnWrite(v2, v7, -1LL, 0, &v28);
      v13 = v17;
      if ( v17 < 0 )
      {
        MiSetFaultPacketDirectives(a1, v17, v28);
        return v13;
      }
      v15 = (unsigned __int64)v27;
      v13 = 274;
LABEL_12:
      if ( v29 )
      {
        if ( *v8 == 5 )
        {
          valid = MiValidVirtualizationFault(a1, (__int64)v8, v15);
          if ( (int)(valid + 0x80000000) >= 0 && valid != -1073740748 )
          {
            return valid;
          }
        }
      }
      return v13;
    }
    if ( (v9 & 0x10) != 0 )
    {
      if ( a2 < 0 )
      {
        if ( !MiCanGrantExecute(Process, v2) )
        {
          return (unsigned int)-1073741819;
        }
        v25 = ((unsigned __int64)a2 >> 12) & 0xFFFFFFFFFFLL;
        if ( v25 > qword_140E2DB60 || ((*(_QWORD *)(48 * v25 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 )
        {
          return (unsigned int)-1073741819;
        }
        v26 = a2 & 0x7FFFFFFFFFFFFFFFLL;
        if ( (MiFlags & 0x400) != 0 || (MiFlags & 0x800) != 0 )
        {
          v26 |= 0x20uLL;
        }
        v15 = (unsigned __int64)v27;
        MiWriteValidPteNewProtection((unsigned __int64)v27, v26);
        if ( (MiFlags & 0x400) == 0 && (MiFlags & 0x800) == 0 )
        {
          MiFlushSingleTbEntry(v2, 0, 32);
        }
        goto LABEL_12;
      }
      if ( (v11 & *(_DWORD *)(a1 + 80)) == 0 )
      {
        MiCheckSystemNxFault(a1, a2, 5u);
      }
    }
    if ( (*(_DWORD *)(a1 + 80) & 0x80u) != 0 && ((MiFlags & 0x4000000) == 0 || (a2 & 0x42) != 0x40) )
    {
      return (unsigned int)-1073741819;
    }
LABEL_11:
    v14 = v4;
    v15 = (unsigned __int64)v27;
    MiNoFaultFound(a1, v27, v2, v14, 0, a2);
    goto LABEL_12;
  }
  if ( *v8 == 1 )
  {
    MiUpdatePrefetchPriority(v4 & 0xFFFFFFFFFFFFFFFEuLL, v2, 0LL);
  }
  else
  {
    if ( *v8 != 3 )
    {
      goto LABEL_2;
    }
    v18 = ((unsigned __int64)a2 >> 12) & 0xFFFFFFFFFFLL;
    if ( v18 <= qword_140E2DB60 )
    {
      v20 = 6 * v18;
      if ( ((*(_QWORD *)(8 * v20 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
      {
        MiLockVadTree(1);
        Address = MiLocateAddress(v2);
        MiUnlockVadTree(1, 0x11u);
        if ( Address )
        {
          Flink = (int)Address[3].Flink;
          v23 = Flink & 0x1C;
          if ( (((v23 - 4) & 0xFFFFFFE7) != 0 || v23 == 28)
            && ((Flink & 0x80000) == 0 || (Flink & 0x200000) == 0 && (Flink & 0x40000) == 0)
            && (v23 != 16 || !MiRotatedToFrameBuffer((unsigned __int64)v27)) )
          {
            MiProcessWsInSwapFault(*(_QWORD *)(a1 + 56), 8 * v20 - 0x220000000000LL, v2, 0LL);
          }
        }
      }
    }
  }
  return 0LL;
}
