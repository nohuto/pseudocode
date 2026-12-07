/*
 * XREFs of ExpCenturyDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _local_unwind
 *     ExQueueWorkItem
 *     KiCustomAccessRoutine9
 *     memset_0
 *     ObfReferenceObjectWithTag
 *     PsGetServerSiloGlobals
 */

void __fastcall ExpCenturyDpcRoutine(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  void *v11; // rcx
  __int64 v12; // rdi
  _DWORD v13[28]; // [rsp+0h] [rbp-1E8h] BYREF
  _BYTE v14[10]; // [rsp+70h] [rbp-178h] BYREF
  __int64 v15; // [rsp+7Ah] [rbp-16Eh]
  __int64 v16; // [rsp+C2h] [rbp-126h]
  __int64 v17; // [rsp+CAh] [rbp-11Eh]
  _DWORD *v18; // [rsp+1B0h] [rbp-38h]

  v18 = v13;
  memset_0(v14, 0, 0x62uLL);
  if ( a2 >> 47 != -1 && a2 >> 47 != 0 )
  {
    v13[12] = 0;
    *(_BYTE *)a1 = 0;
    *(_QWORD *)(a1 + 32) = a4 >> 8;
    v17 = a3;
    v16 = __ROL8__(a2, a3);
    v15 = __ROR8__(a1, a3);
    *(_QWORD *)(a1 + 40) ^= a4;
    *(_QWORD *)(a1 + 48) ^= a3;
    KiCustomAccessRoutine9((unsigned int *)a2, v8, v9, v10);
  }
  v12 = *((_QWORD *)PsGetServerSiloGlobals(a2) + 153);
  if ( _InterlockedIncrement((volatile signed __int32 *)(v12 + 928)) == 1 )
  {
    if ( a2 )
    {
      ObfReferenceObjectWithTag(v11, 'SpxE');
    }
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v12 + 736), DelayedWorkQueue);
  }
}
