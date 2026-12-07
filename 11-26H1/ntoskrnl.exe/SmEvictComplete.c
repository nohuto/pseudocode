/*
 * XREFs of SmEvictComplete
 * Callers:
 *     ?SmIoCtxWorkItemComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_ST_WORK_ITEM_HDR@@PEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@J@Z
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetEvent
 *     RtlSetVolatileMemory
 */

void __fastcall SmEvictComplete(__int64 a1, unsigned int *a2, unsigned int a3)
{
  int v3; // r14d
  unsigned int v4; // r15d
  __int64 v5; // r12
  __int64 v6; // rdi
  LONG *v7; // rbx
  KIRQL v8; // al
  KIRQL v9; // cl
  _BYTE *v10; // rsi
  __int64 v11; // rcx
  char v12; // dl
  unsigned int v13; // ebp
  KIRQL v14; // [rsp+80h] [rbp+18h]

  v3 = 0;
  v4 = *a2;
  v5 = a3;
  v6 = *(_QWORD *)(**(_QWORD **)(a1 + 2208) + 8LL * *(unsigned int *)(**(_QWORD **)(a1 + 2208) + 1316LL) + 22304);
  v7 = (LONG *)(v6 + 200);
  v8 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v6 + 200));
  v14 = v8;
  v9 = v8;
  if ( (_DWORD)v5 )
  {
    v10 = (_BYTE *)(*(_QWORD *)(*(_QWORD *)(v6 + 80) + 16LL) + ((unsigned __int64)v4 >> 3));
    v11 = v4 & 7;
    if ( (unsigned int)(v11 + v5) > 8 )
    {
      if ( (v4 & 7) != 0 )
      {
        *v10++ &= byte_140033D60[v11];
        v13 = v11 + v5 - 8;
      }
      else
      {
        v13 = v5;
      }
      if ( v13 > 8 )
      {
        RtlSetVolatileMemory(v10, 0, (unsigned __int64)v13 >> 3);
        v10 += (unsigned __int64)v13 >> 3;
        v7 = (LONG *)(v6 + 200);
        v13 &= 7u;
      }
      v9 = v14;
      if ( v13 )
      {
        *v10 &= byte_140019038[v13];
      }
    }
    else
    {
      v12 = byte_140033D60[v5] << v11;
      v9 = v8;
      *v10 &= ~v12;
    }
  }
  if ( *(_DWORD *)(v6 + 88) > v4 )
  {
    *(_DWORD *)(v6 + 88) = v4;
  }
  if ( !*(_DWORD *)(v6 + 12) && (*(_BYTE *)(v6 + 174) & 1) != 0 )
  {
    v3 = 1;
  }
  *(_DWORD *)(v6 + 12) += v5;
  if ( v9 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v7);
  }
  else
  {
    ExReleaseSpinLockExclusive(v7, v9);
  }
  if ( v3 )
  {
    KeSetEvent((PRKEVENT)(*(_QWORD *)(v6 + 224) + 1024LL), 0, 0);
  }
}
