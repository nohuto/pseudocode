/*
 * XREFs of EtwpApplyEventIdPayloadFilter
 * Callers:
 *     EtwpEventWriteFull
 *     EtwpWriteUserEvent
 * Callees:
 *     EtwpApplyPayloadFilterInternal
 *     EtwpPerfectHashFunctionSearch
 *     ExFreePoolWithTag
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

char __fastcall EtwpApplyEventIdPayloadFilter(
        __int64 a1,
        unsigned int a2,
        __int16 a3,
        __int16 a4,
        char a5,
        unsigned int a6,
        volatile void *a7,
        char a8,
        unsigned __int8 a9)
{
  __int64 v9; // rdi
  unsigned __int8 CurrentIrql; // si
  __int64 v14; // r10
  __int64 v15; // rdx
  char v16; // al
  volatile signed __int32 *v17; // rdi
  char v19; // al
  _BYTE *v20; // rdx
  __int64 v21; // rdi
  __int64 v22; // rdx
  char v23; // al
  _BYTE *v24; // rdx
  char v25[72]; // [rsp+40h] [rbp-48h] BYREF

  v9 = a2;
  v25[0] = 1;
  if ( a9 < 2u )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
    }
    v14 = 104 * v9;
    v15 = *(_QWORD *)(*(_QWORD *)(a1 + 640) + 104 * v9 + 72);
    if ( v15 )
    {
      v19 = EtwpPerfectHashFunctionSearch(a4, v15);
      if ( *v20 == v19 )
      {
        v25[0] = 1;
        goto LABEL_22;
      }
      v16 = 0;
      v25[0] = 0;
    }
    else
    {
      v16 = v25[0];
    }
    v17 = 0LL;
    if ( !v16 )
    {
LABEL_9:
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      goto LABEL_12;
    }
LABEL_22:
    v17 = *(volatile signed __int32 **)(v14 + *(_QWORD *)(a1 + 640) + 80);
    if ( v17 )
    {
      _InterlockedIncrement(v17);
    }
    goto LABEL_9;
  }
  v21 = 104LL * a2;
  v22 = *(_QWORD *)(*(_QWORD *)(a1 + 640) + v21 + 72);
  if ( !v22 )
  {
    goto LABEL_19;
  }
  v23 = EtwpPerfectHashFunctionSearch(a4, v22);
  if ( *v24 != v23 )
  {
    v25[0] = 0;
LABEL_19:
    if ( !v25[0] )
    {
      return v25[0];
    }
    goto LABEL_20;
  }
  v25[0] = 1;
LABEL_20:
  v17 = *(volatile signed __int32 **)(v21 + *(_QWORD *)(a1 + 640) + 80);
LABEL_12:
  if ( v17 )
  {
    if ( (int)EtwpApplyPayloadFilterInternal(a4, a5, a6, a7, a8, a3 == 0, (__int64)(v17 + 2), v25) < 0 )
    {
      v25[0] = 1;
    }
    if ( a9 < 2u && _InterlockedExchangeAdd(v17, 0xFFFFFFFF) == 1 )
    {
      ExFreePoolWithTag((PVOID)v17, 0);
    }
  }
  return v25[0];
}
