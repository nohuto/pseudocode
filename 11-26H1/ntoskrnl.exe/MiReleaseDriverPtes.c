/*
 * XREFs of MiReleaseDriverPtes
 * Callers:
 *     MiReturnSystemImageAddress
 *     MiUnloadSystemImage
 *     MmUnmapLockedRestartPages
 * Callees:
 *     ExFreePoolWithTag
 *     MiDecommitSystemPageTables
 *     MiGetPdeAddress
 *     MiGetPteAddress
 *     MiLockDriverMappings
 *     MiReturnSystemVa
 *     MiUnlockDriverMappings
 *     RtlAreBitsClear
 *     RtlAreBitsSet
 *     RtlClearBits
 *     RtlNumberOfSetBits
 */

void __fastcall MiReleaseDriverPtes(unsigned __int64 a1, __int64 a2)
{
  ULONG_PTR v4; // r14
  _QWORD *v5; // r13
  char *SystemArgument1; // rdi
  unsigned __int64 v7; // rcx
  __int64 v8; // rbp
  int v9; // eax
  __int64 v10; // rsi
  int v11; // ebx
  int v12; // r14d
  ULONG v13; // ebp
  unsigned int v14; // r14d
  ULONG v15; // r14d
  __int64 v16; // rdx
  unsigned __int64 v17; // rbx
  __int64 PdeAddress; // rax
  __int64 v19; // r9
  ULONG v20; // r8d
  int v21; // ebx
  struct _KTHREAD *CurrentThread; // [rsp+70h] [rbp+8h]
  unsigned __int64 NumberToClear; // [rsp+80h] [rbp+18h]

  v4 = (__int64)(a1 << 25) >> 16;
  if ( ((a1 << 25) & 0xFFFF0000) != 0 )
  {
    KeBugCheckEx(0x1Au, 0x101AuLL, (__int64)(a1 << 25) >> 16, a2 << 12, 0LL);
  }
  v5 = 0LL;
  CurrentThread = KeGetCurrentThread();
  MiLockDriverMappings((__int64)CurrentThread);
  SystemArgument1 = (char *)stru_140E2D510.SchedulerApc.SystemArgument1;
  if ( !stru_140E2D510.SchedulerApc.SystemArgument1 )
  {
    goto LABEL_3;
  }
  do
  {
    v7 = *((_QWORD *)SystemArgument1 + 1);
    if ( a1 >= v7 && a1 < v7 + 8LL * (unsigned int)(16 * *((_DWORD *)SystemArgument1 + 4)) )
    {
      break;
    }
    v5 = SystemArgument1;
    SystemArgument1 = *(char **)SystemArgument1;
  }
  while ( SystemArgument1 );
  if ( !SystemArgument1 )
  {
LABEL_3:
    KeBugCheckEx(0x1Au, 0x1017uLL, v4, a2 << 12, 0LL);
  }
  v8 = ((__int64)(a1 - *((_QWORD *)SystemArgument1 + 1)) >> 3) / 16;
  NumberToClear = (unsigned __int64)(a2 + 15) >> 4;
  if ( !RtlAreBitsSet((PRTL_BITMAP)SystemArgument1 + 1, v8, NumberToClear) )
  {
    KeBugCheckEx(0x1Au, 0x1018uLL, v4, a2 << 12, 0LL);
  }
  v9 = *((_DWORD *)SystemArgument1 + 9);
  v10 = (__int64)(*((_QWORD *)SystemArgument1 + 1) << 25) >> 16;
  if ( (v9 & 1) == 0 )
  {
    if ( (v9 & 2) != 0 )
    {
LABEL_17:
      MiUnlockDriverMappings((__int64)CurrentThread);
      return;
    }
    RtlClearBits((PRTL_BITMAP)SystemArgument1 + 1, v8, NumberToClear);
    if ( RtlNumberOfSetBits((PRTL_BITMAP)SystemArgument1 + 1) )
    {
      if ( *((_QWORD *)SystemArgument1 + 6) )
      {
        v11 = v8 + NumberToClear;
        v12 = v8 + NumberToClear + 31;
        if ( !RtlAreBitsClear((PRTL_BITMAP)SystemArgument1 + 1, v8 & 0xFFFFFFE0, 0x20u) )
        {
          LODWORD(v8) = v8 + 31;
        }
        v13 = v8 & 0xFFFFFFE0;
        if ( !RtlAreBitsClear((PRTL_BITMAP)SystemArgument1 + 1, (v12 & 0xFFFFFFE0) - 32, 0x20u) )
        {
          v12 = v11;
        }
        v14 = v12 & 0xFFFFFFE0;
        if ( v13 < v14 )
        {
          v15 = v14 - v13;
          if ( RtlAreBitsClear((PRTL_BITMAP)SystemArgument1 + 1, v13, v15) )
          {
            v17 = v10 + (v13 << 16);
            MiGetPteAddress(*((_QWORD *)SystemArgument1 + 1), v16, (v15 >> 5) & 0x7FFFFF);
            PdeAddress = MiGetPdeAddress(v17);
            RtlClearBits((PRTL_BITMAP)(SystemArgument1 + 40), (PdeAddress - v19) >> 3, v20);
            MiDecommitSystemPageTables(v17, v17 + (v15 << 16), 11LL);
          }
        }
      }
      goto LABEL_17;
    }
  }
  v21 = *((_DWORD *)SystemArgument1 + 4);
  if ( v5 )
  {
    *v5 = *(_QWORD *)SystemArgument1;
  }
  else
  {
    stru_140E2D510.SchedulerApc.SystemArgument1 = *(PVOID *)SystemArgument1;
  }
  MiUnlockDriverMappings((__int64)CurrentThread);
  MiReturnSystemVa(v10, v10 + (unsigned int)(v21 << 16), 11LL);
  ExFreePoolWithTag(SystemArgument1, 0);
}
