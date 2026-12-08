/*
 * XREFs of RtlpHpFixedVsFree
 * Callers:
 *     <none>
 * Callees:
 *     RtlClearBitsEx
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpReleaseLockExclusive
 *     RtlpLogHeapFailure
 */

void __fastcall RtlpHpFixedVsFree(__int64 a1, unsigned __int64 a2, unsigned int a3)
{
  unsigned __int64 v3; // r15
  unsigned __int64 v4; // rdi
  unsigned __int64 v7; // rsi
  char v8; // bp
  __int64 v9; // r9
  unsigned __int64 v10; // r8
  unsigned __int8 v11; // al
  __int64 v12; // rdi
  __int64 v13; // r10
  unsigned __int64 v14; // r11
  bool v15; // zf
  __int64 *v16; // rax
  __int64 *v17; // rcx
  __int64 v18; // r9
  _QWORD v19[9]; // [rsp+30h] [rbp-48h] BYREF

  v3 = a3;
  v4 = a2 - a1;
  v7 = (a2 - a1) >> 12;
  if ( (*(_DWORD *)(a1 + 20) & 0x8000000) != 0 )
  {
    v8 = -1;
  }
  else
  {
    v8 = RtlpHpAcquireLockExclusive((struct _KTHREAD *)(a1 + 24), *(unsigned __int8 *)(a1 + 32));
  }
  v9 = a1 ^ *(_QWORD *)(a1 + 56);
  v19[0] = *(_QWORD *)(a1 + 48);
  v19[1] = v9;
  if ( v7 >= v19[0] )
  {
    goto LABEL_15;
  }
  v10 = v3 >> 12;
  if ( v3 >> 12 > 1 )
  {
    if ( v19[0] - v7 >= v10 )
    {
      v12 = 8 * (v4 >> 18);
      v13 = *(_QWORD *)(v12 + v9);
      v14 = 8 * ((v7 + v10 - 1) >> 6);
      if ( v12 == v14 )
      {
        v15 = ((0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v10) << v7) & v13) == 0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v10) << v7;
LABEL_13:
        v11 = v15;
        goto LABEL_7;
      }
      if ( ((-1LL << v7) & v13) == -1LL << v7 )
      {
        v16 = (__int64 *)(v12 + v9 + 8);
        v17 = (__int64 *)(v14 + v9);
        while ( 1 )
        {
          v18 = *v16;
          if ( v16 == v17 )
          {
            break;
          }
          if ( v18 != -1 )
          {
            goto LABEL_15;
          }
          ++v16;
        }
        v15 = ((0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v7 + (unsigned __int8)v10 - 1)) & v18) == 0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v7 + (unsigned __int8)v10 - 1);
        goto LABEL_13;
      }
    }
LABEL_15:
    RtlpLogHeapFailure(8, a1, a2, v3, 0LL, 0LL);
    __fastfail(0x32u);
  }
  if ( v3 >> 12 != 1 )
  {
    goto LABEL_15;
  }
  v11 = _bittest64((const signed __int64 *)(v9 + 8 * (v4 >> 18)), v7 & 0x3F);
LABEL_7:
  if ( !v11 )
  {
    goto LABEL_15;
  }
  RtlClearBitsEx((_RTL_BITMAP_EX *)v19, v7, v10);
  if ( (*(_DWORD *)(a1 + 20) & 0x8000000) == 0 )
  {
    RtlpHpReleaseLockExclusive((volatile signed __int64 *)(a1 + 24), *(unsigned __int8 *)(a1 + 32), v8);
  }
}
