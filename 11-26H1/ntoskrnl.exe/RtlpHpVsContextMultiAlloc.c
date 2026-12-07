/*
 * XREFs of RtlpHpVsContextMultiAlloc
 * Callers:
 *     ExHeapLookasideReplenish
 * Callees:
 *     RtlpHpAcquireQueuedLockExclusive
 *     RtlpHpReleaseQueuedLockExclusive
 *     RtlpHpVsSlotAllocate
 */

__int64 __fastcall RtlpHpVsContextMultiAlloc(
        _BYTE *a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        _QWORD *a5,
        _QWORD *a6)
{
  unsigned int v9; // r12d
  __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  __int64 v12; // r13
  _QWORD *v13; // rbp
  _QWORD *v14; // rsi
  unsigned int v15; // edi
  _DWORD *v16; // rax
  _QWORD *v17; // rcx
  unsigned int v18; // r9d
  __int64 v19; // r8
  __int16 v20; // dx
  __int64 result; // rax
  __int128 v22; // [rsp+30h] [rbp-68h] BYREF
  __int64 v23; // [rsp+40h] [rbp-58h]
  unsigned int v24; // [rsp+A0h] [rbp+8h]

  LOWORD(v24) = 0;
  v9 = ((a2 + 15) >> 4) + 1 + (a1[4] & 1);
  HIWORD(v24) = ((a2 + 15) >> 4) + 1 + (a1[4] & 1);
  v22 = 0LL;
  v10 = 16LL * *(unsigned __int16 *)a1 + (unsigned __int8)(a1[2] & KeGetCurrentThread()[1].SchedulerApcFill3[45]);
  v23 = 0LL;
  v11 = (unsigned __int64)*(unsigned __int16 *)&a1[4 * v10] << 6;
  v12 = (__int64)&a1[v11];
  if ( (a1[5] & 1) == 0 )
  {
    RtlpHpAcquireQueuedLockExclusive((struct _KTHREAD *)&a1[v11 | 8], (unsigned __int8)a1[3], (__int64)&v22);
  }
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0;
  while ( v15 < a3 )
  {
    v16 = (_DWORD *)RtlpHpVsSlotAllocate((__int64)a1, v12, v9, v24, (__int64)&v22);
    if ( !v16 )
    {
      goto LABEL_18;
    }
    v17 = v16 + 4;
    v18 = 16 * (((unsigned int)v16 ^ (unsigned int)RtlpHpHeapGlobals ^ *v16) >> 16);
    v19 = v18 - 16;
    if ( (a1[4] & 1) != 0 && ((unsigned __int64)(v16 + 8) & 0xFFF) == 0 )
    {
      v17 = v16 + 8;
      v19 = v18 - 32;
    }
    if ( a2 < (unsigned int)v19 )
    {
      v16[2] |= 0x100u;
      *((_BYTE *)v17 + v19 - 1) = 0;
      v20 = *(_WORD *)((char *)v17 + v19 - 2);
      if ( (_DWORD)v19 - a2 == 1 )
      {
        *(_WORD *)((char *)v17 + v19 - 2) = v20 | 0x8000;
      }
      else
      {
        *(_WORD *)((char *)v17 + (unsigned int)v19 - 2) = v20 ^ ((v19 - a2) ^ v20) & 0x1FFF;
      }
    }
    *v17 = v13;
    ++v15;
    v13 = v17;
    if ( v14 )
    {
      v17 = v14;
    }
    v14 = v17;
  }
  if ( (a1[5] & 1) == 0 )
  {
    RtlpHpReleaseQueuedLockExclusive((unsigned __int8)a1[3], (__int64)&v22);
  }
LABEL_18:
  result = v15;
  *a5 = v13;
  *a6 = v14;
  return result;
}
