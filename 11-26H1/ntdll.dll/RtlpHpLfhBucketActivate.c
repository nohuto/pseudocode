/*
 * XREFs of RtlpHpLfhBucketActivate
 * Callers:
 *     RtlpHpLfhBucketCheckAndUpdate
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset$thunk$772440563353939046
 *     RtlpHpLfhBucketInitialize
 *     RtlpHpLfhSlotInitialize
 */

char __fastcall RtlpHpLfhBucketActivate(__int64 a1, unsigned int a2)
{
  char v2; // r15
  __int64 v4; // rsi
  signed __int64 v5; // r8
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdi
  unsigned int v8; // r14d
  unsigned __int64 v9; // r13
  __int64 v10; // r12
  unsigned __int8 *v11; // rbp
  unsigned __int8 *v12; // rdi
  unsigned int i; // r12d
  unsigned __int8 *v14; // r13
  unsigned __int64 v15; // r13
  unsigned __int64 j; // rcx
  signed __int64 v18; // [rsp+70h] [rbp+8h]
  unsigned __int64 v19; // [rsp+70h] [rbp+8h]

  v2 = a2;
  v4 = a2;
  v5 = *(_QWORD *)(a1 + 8LL * a2 + 448);
  LOBYTE(v6) = v5 & 3;
  if ( (v5 & 3) == 1 )
  {
    v18 = *(_QWORD *)(a1 + 8LL * a2 + 448);
    LOWORD(v18) = v5 | 2;
    v6 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8LL * a2 + 448), v18, v5);
    if ( v6 == v5 )
    {
      v7 = (unsigned __int64)(((unsigned int)RtlpHpLfhPerfFlags >> 7) & 1) << 6;
      v8 = (RtlpHpLfhPerfFlags & 0x20) != 0 ? *(unsigned __int8 *)(a1 + 64) : 1;
      v9 = v7 + 64;
      v10 = (v7 + 64) * v8;
      v19 = v7 + 64;
      v6 = ((__int64 (__fastcall *)(_QWORD, unsigned __int64))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 40)))(
             *(_QWORD *)a1,
             v10 + v7 + 128);
      v11 = (unsigned __int8 *)v6;
      if ( v6 )
      {
        memset_thunk_772440563353939046((void *)v6, 0, v10 + v7 + 128);
        LOBYTE(v6) = RtlpHpLfhBucketInitialize(v11, v2);
        if ( v8 )
        {
          v12 = &v11[v7 | 0x80];
          for ( i = 0; i < v8; ++i )
          {
            v14 = &v12[i * v9];
            RtlpHpLfhSlotInitialize(v14, v11, a1);
            ++v11[1];
            v6 = *(unsigned __int8 *)(a1 + 64);
            v15 = (unsigned __int64)&v14[-a1] >> 6;
            if ( v8 == (_DWORD)v6 )
            {
              *(_WORD *)(a1 + 2 * (v4 + ((unsigned __int64)i << 7)) + 1472) = v15;
            }
            else
            {
              v6 = a1 + 1472 + (v6 << 8);
              for ( j = a1 + 1472; j < v6; v6 = a1 + 1472 + ((unsigned __int64)*(unsigned __int8 *)(a1 + 64) << 8) )
              {
                *(_WORD *)(j + 2 * v4) = v15;
                j += 256LL;
              }
            }
            v9 = v19;
          }
        }
        *(_QWORD *)(a1 + 8 * v4 + 448) = v11;
      }
    }
  }
  return v6;
}
