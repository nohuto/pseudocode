/*
 * XREFs of MiModwriterIssueWrite
 * Callers:
 *     MiGatherPagefilePages
 * Callees:
 *     IoAsynchronousPageWrite
 *     KeQueryUnbiasedInterruptTimePrecise
 *     KiCheckForKernelApcDelivery
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MI_PAGEFILE_WRITE
 *     MiMapPageFileHash
 *     MiStoreWriteModifiedPages
 *     MiTransferMemoryPagefileData
 *     MiWriteComplete
 */

__int64 __fastcall MiModwriterIssueWrite(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // r13
  __int64 v4; // r15
  __int64 v5; // rbp
  unsigned int v6; // esi
  __int64 v7; // rdi
  unsigned __int64 v8; // rax
  int v9; // ecx
  struct _KTHREAD *CurrentThread; // rcx
  ULONG64 v11; // rax
  int v12; // eax
  __int64 result; // rax
  unsigned int v14; // edx
  struct _MDL *v15; // rdx
  int v16; // r15d
  unsigned __int8 CurrentIrql; // di
  bool v18; // zf
  int v19; // edx
  unsigned __int64 QpcTimeStamp; // [rsp+B0h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  v3 = *(unsigned int *)(a1 + 4);
  v4 = *(unsigned int *)(a1 + 8);
  v5 = *(_QWORD *)(v1 + 64);
  v6 = (*(_DWORD *)(v1 + 40) >> 2) & 7;
  v7 = *(_QWORD *)(v5 + 224);
  v8 = *(_QWORD *)(v7 + 22464);
  v9 = *(_DWORD *)(v7 + 1004);
  if ( v9 )
  {
    if ( v8 >= 0x420 )
    {
      *(_DWORD *)(v7 + 1004) = 0;
      goto LABEL_4;
    }
    *(_DWORD *)(v7 + 1004) = v9 - 1;
LABEL_38:
    v6 = 4;
    goto LABEL_4;
  }
  if ( v8 < 0x32 )
  {
    *(_DWORD *)(v7 + 1004) = 32;
    goto LABEL_38;
  }
  if ( v8 < 0x120 )
  {
    *(_DWORD *)(v7 + 1004) = 8;
    goto LABEL_38;
  }
LABEL_4:
  *(_DWORD *)(v1 + 40) = (4 * v6) | *(_DWORD *)(v1 + 40) & 0xFFFFFFE3;
  if ( v6 < 2 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    ++*(_DWORD *)(v7 + 836);
    v18 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v18 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  v11 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  *(_QWORD *)(v1 + 80) = v11;
  MI_PAGEFILE_WRITE(v1, v11, v6, (*(_DWORD *)a1 & 2) == 0, -1);
  v12 = *(_DWORD *)(v7 + 992);
  if ( v12 == 512 )
  {
    *(_QWORD *)(v7 + 984) -= *(_QWORD *)(v7 + 984) >> 9;
  }
  else
  {
    *(_DWORD *)(v7 + 992) = v12 + 1;
  }
  *(_QWORD *)(v7 + 984) += v4;
  *(_DWORD *)(v1 + 40) &= ~0x40u;
  *(_QWORD *)(v1 + 88) = v3 << 12;
  if ( (*(_BYTE *)(v5 + 172) & 0x40) == 0 && (v14 = -1073741823, (*(_DWORD *)a1 & 6) != 4)
    || (result = MiStoreWriteModifiedPages(v1, *(_DWORD *)(a1 + 20)), v14 = result, (int)result < 0) )
  {
    if ( (*(_BYTE *)(v5 + 172) & 0x40) != 0 )
    {
      v16 = 1;
    }
    else
    {
      __incgsdword(0x2F2Cu);
      __addgsdword(0x2F28u, v4);
      MiMapPageFileHash(v5, v1 + 104, 0LL, v3, v4);
      v15 = (struct _MDL *)(v1 + 104);
      if ( _bittest16((const signed __int16 *)(v5 + 172), 0xBu) )
      {
        MiTransferMemoryPagefileData(v5, (__int64)v15, *(_QWORD *)(v1 + 88) >> 12, 0);
        *(_DWORD *)(v1 + 24) = 0;
        *(_QWORD *)(v1 + 32) = *(unsigned int *)(v1 + 144);
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 1 )
        {
          __writecr8(1uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v19) = 1;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v19);
        }
        MiWriteComplete((_QWORD *)v1, (NTSTATUS *)(v1 + 24), 0);
        v18 = KiIrqlFlags == 0;
LABEL_24:
        if ( !v18 )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        result = CurrentIrql;
        __writecr8(CurrentIrql);
        return result;
      }
      v16 = 0;
      v14 = IoAsynchronousPageWrite(
              *(struct _FILE_OBJECT **)(v5 + 24),
              v15,
              (LARGE_INTEGER *)(v1 + 88),
              (LARGE_INTEGER)MiWriteComplete,
              (void *)v1,
              v6,
              *(_DWORD *)(v5 + 168),
              0,
              0LL,
              (struct _IO_STATUS_BLOCK *)(v1 + 24),
              (IRP **)(v1 + 16));
    }
    result = v14 >> 30;
    if ( (_BYTE)result != 3 )
    {
      return result;
    }
    *(_DWORD *)(v1 + 24) = v14;
    *(_QWORD *)(v1 + 32) = 0LL;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 1 )
    {
      __writecr8(1uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v14) = 1;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v14);
    }
    MiWriteComplete((_QWORD *)v1, (NTSTATUS *)(v1 + 24), v16);
    v18 = KiIrqlFlags == 0;
    goto LABEL_24;
  }
  return result;
}
