/*
 * XREFs of MiAllocateSplitVads
 * Callers:
 *     MiDeletePartialVad
 * Callees:
 *     ExAllocatePoolMm
 *     MiDeleteNewlyCreatedPartialVads
 *     MiInitializePartialVad
 *     MiInitializeQuotaTracker
 *     MiInsertSharedCommitNode
 *     MiInsertVadCharges
 *     MiReadVadFlags
 *     MiUpControlAreaRefs
 *     MmGetCurrentProcessorColor
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall MiAllocateSplitVads(__int64 a1)
{
  _KPROCESS *Process; // r12
  int inserted; // ebx
  unsigned int v4; // r15d
  int v5; // r14d
  unsigned int i; // ebp
  int CurrentProcessorColor; // eax
  _BYTE *PoolMm; // rax
  __int64 v10; // rsi
  char *v11; // rax
  void *v12; // rcx
  __int64 v13; // [rsp+70h] [rbp+8h]

  v13 = *(_QWORD *)(a1 + 8);
  Process = KeGetCurrentThread()->ApcState.Process;
  inserted = 0;
  v4 = (*(_DWORD *)(a1 + 16) == 3) + 1;
  v5 = MiReadVadFlags(v13) & 0x80000;
  for ( i = 0; i < v4; ++i )
  {
    CurrentProcessorColor = MmGetCurrentProcessorColor();
    PoolMm = ExAllocatePoolMm(
               64LL,
               (-(__int64)(v5 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + 144,
               1180983638LL,
               CurrentProcessorColor | 0x80000000);
    v10 = (__int64)PoolMm;
    if ( !PoolMm )
    {
      inserted = -1073741670;
LABEL_11:
      MiDeleteNewlyCreatedPartialVads(a1);
      return (unsigned int)inserted;
    }
    MiInitializeQuotaTracker(PoolMm + 68, (unsigned __int8)Process, 0);
    inserted = MiInitializePartialVad(v11, a1);
    if ( inserted < 0 )
    {
      goto LABEL_11;
    }
    *(_DWORD *)(a1 + 40) = 0;
    if ( !v5 )
    {
      inserted = MiInsertSharedCommitNode(**(_QWORD **)(v13 + 80), (unsigned __int64)Process, 0);
      if ( inserted < 0 )
      {
        goto LABEL_11;
      }
      *(_DWORD *)(a1 + 40) |= 1u;
    }
    inserted = MiInsertVadCharges(v10, (ULONG_PTR)Process);
    if ( inserted < 0 )
    {
      goto LABEL_11;
    }
    *(_DWORD *)(a1 + 40) |= 2u;
    if ( !v5 )
    {
      v12 = *(void **)(v10 + 136);
      if ( v12 )
      {
        ObfReferenceObjectWithTag(v12, 'cSmM');
      }
      inserted = MiUpControlAreaRefs(v10, 1);
      if ( inserted < 0 )
      {
        goto LABEL_11;
      }
      *(_DWORD *)(a1 + 40) |= 4u;
    }
  }
  return (unsigned int)inserted;
}
