/*
 * XREFs of RtlpHpHeapExtendContext
 * Callers:
 *     RtlpHpSegLfhExtendContext
 * Callees:
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpAcquireReleaseLockExclusive
 *     RtlpHpAllocVA
 *     RtlpHpMetadataCommit
 *     RtlpHpReleaseLockExclusive
 */

unsigned __int64 __fastcall RtlpHpHeapExtendContext(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  char v5; // dl
  struct _KTHREAD *v6; // rdi
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  char v11; // al
  unsigned __int64 v12; // rcx
  unsigned __int8 v13; // si
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  __int16 v16; // ax
  __int128 v17; // xmm0
  int v18; // eax
  unsigned __int64 v19; // rcx
  __int128 v20; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int64 v21; // [rsp+60h] [rbp+20h] BYREF
  unsigned __int64 v22; // [rsp+68h] [rbp+28h] BYREF

  v21 = 0LL;
  v5 = *(_BYTE *)a1;
  v6 = (struct _KTHREAD *)(a1 + 232);
  v22 = 0LL;
  RtlpHpAcquireReleaseLockExclusive((struct _KTHREAD *)(a1 + 232), v5 & 1, a3, a4);
  while ( 1 )
  {
    v8 = *(_QWORD *)(a1 + 240);
    v9 = v8 + a2;
    if ( v8 + a2 < v8 )
    {
      return 0LL;
    }
    if ( v9 > *(_QWORD *)(a1 + 248) )
    {
      v11 = RtlpHpAcquireLockExclusive(v6, *(_BYTE *)a1 & 1);
      v12 = *(_QWORD *)(a1 + 240);
      v13 = v11;
      v14 = v12 + a2;
      if ( v12 + a2 < v12 || v14 > *(_QWORD *)(a1 + 256) )
      {
        goto LABEL_16;
      }
      v15 = *(_QWORD *)(a1 + 248);
      if ( v14 > v15 )
      {
        v16 = *(_WORD *)(a1 + 30);
        v17 = *(_OWORD *)a1;
        v22 = *(_QWORD *)(a1 + 248);
        v21 = (v14 - v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        v20 = v17;
        if ( (v16 & 1) != 0 )
        {
          v18 = RtlpHpMetadataCommit(a1, v22, v21, (__int64)&v20, 1);
        }
        else
        {
          v18 = RtlpHpAllocVA(&v22, (__int64 *)&v21, 0LL, 4096, 4u, &v20);
        }
        if ( v18 < 0 )
        {
LABEL_16:
          RtlpHpReleaseLockExclusive((volatile signed __int64 *)&v6->Header.Lock, *(_BYTE *)a1 & 1, v13);
          return 0LL;
        }
        v19 = v21;
        *(_QWORD *)(a1 + 248) += v21;
        _InterlockedAdd64((volatile signed __int64 *)(a1 + 136), v19 >> 12);
      }
      RtlpHpReleaseLockExclusive((volatile signed __int64 *)&v6->Header.Lock, *(_BYTE *)a1 & 1, v13);
    }
    else if ( v8 == _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 240), v9, v8) )
    {
      return v8;
    }
  }
}
