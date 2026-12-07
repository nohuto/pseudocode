/*
 * XREFs of ExpTimeRefreshDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _local_unwind
 *     ExQueueWorkItem
 *     KiCustomAccessRoutine7
 *     memset_0
 *     RtlpComputeEpilogueOffset
 */

void __fastcall ExpTimeRefreshDpcRoutine(__int64 a1, unsigned int *a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  _DWORD v11[90]; // [rsp+0h] [rbp-238h] BYREF
  _BYTE v12[24]; // [rsp+170h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+188h] [rbp-B0h]
  __int64 v14; // [rsp+1B0h] [rbp-88h]
  __int64 v15; // [rsp+1C8h] [rbp-70h]
  _DWORD *v16; // [rsp+1F8h] [rbp-40h]

  v16 = v11;
  memset_0(v12, 0, 0x60uLL);
  if ( (__int64)a2 >> 47 != -1 && (__int64)a2 >> 47 != 0 )
  {
    v11[12] = 0;
    *(_BYTE *)a1 = 0;
    *(_QWORD *)(a1 + 32) = a4 >> 8;
    v15 = a3;
    v14 = __ROL8__(a2, a3);
    v13 = __ROR8__(a1, a3);
    *(_QWORD *)(a1 + 40) ^= a4;
    *(_QWORD *)(a1 + 48) ^= a3;
    KiCustomAccessRoutine7(a2, v8, v9, v10);
  }
  if ( _InterlockedIncrement((volatile signed __int32 *)a2) == 1 )
  {
    ExQueueWorkItem(&ExpTimeRefreshWorkItem, DelayedWorkQueue);
  }
}
