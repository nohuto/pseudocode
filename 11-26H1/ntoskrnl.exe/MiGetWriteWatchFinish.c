/*
 * XREFs of MiGetWriteWatchFinish
 * Callers:
 *     NtGetWriteWatch
 * Callees:
 *     ExFreePoolWithTag
 *     KiUnstackDetachProcess
 *     MiModeCopyExceptionFilterEx
 *     MiUnlockAndDereferenceVad
 *     ObfDereferenceObjectWithTag
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall MiGetWriteWatchFinish(__int64 a1, unsigned int a2)
{
  ULONG_PTR v4; // rcx
  int v5; // eax
  volatile void *v6; // rcx
  size_t v7; // r8
  volatile void *v8; // rdx
  _QWORD *v9; // rcx
  int v10; // eax
  int *v11; // rcx
  void *v12; // rcx

  v4 = *(_QWORD *)(a1 + 184);
  if ( v4 )
  {
    MiUnlockAndDereferenceVad(v4);
  }
  v5 = *(_DWORD *)(a1 + 128);
  if ( (v5 & 1) != 0 )
  {
    KiUnstackDetachProcess(a1 + 136, 0);
    *(_DWORD *)(a1 + 128) &= ~1u;
    v5 = *(_DWORD *)(a1 + 128);
  }
  if ( (v5 & 2) != 0 )
  {
    ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 104), 'wWmM');
  }
  if ( !a2 )
  {
    v6 = *(volatile void **)a1;
    if ( *(_QWORD *)a1 )
    {
      v7 = 8LL * *(_QWORD *)(a1 + 80);
      v8 = *(volatile void **)(a1 + 192);
      if ( *(_BYTE *)(a1 + 132) )
      {
        RtlCopyToUser(v6, v8, v7);
      }
      else
      {
        RtlCopyVolatileMemory(v6, v8, v7);
      }
      v9 = *(_QWORD **)(a1 + 8);
      if ( *(_BYTE *)(a1 + 132) )
      {
        RtlWriteULong64ToUser(v9, *(_QWORD *)(a1 + 80));
      }
      else
      {
        *v9 = *(_QWORD *)(a1 + 80);
      }
    }
    v10 = *(_DWORD *)(a1 + 112) << 12;
    v11 = *(int **)(a1 + 48);
    if ( *(_BYTE *)(a1 + 132) )
    {
      RtlWriteULongToUser(v11, v10);
    }
    else
    {
      *v11 = v10;
    }
  }
  v12 = *(void **)(a1 + 192);
  if ( v12 && v12 != (void *)(a1 + 200) )
  {
    ExFreePoolWithTag(v12, 0);
  }
  return a2;
}
