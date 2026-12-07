/*
 * XREFs of RtlpHpHeapDestroy
 * Callers:
 *     ExpPoolHeapCreate
 *     ExpPoolHeapDestroy
 *     RtlpHpHeapCreate
 * Callees:
 *     RtlpHpFreeVA
 *     RtlpHpLargeAllocationDestroy
 *     RtlpHpLfhContextCleanup
 *     RtlpHpMetadataFree
 *     RtlpHpRegisterEnvironment
 *     RtlpHpSegContextCleanup
 *     RtlpHpVsContextCleanup
 */

__int64 __fastcall RtlpHpHeapDestroy(unsigned __int64 a1)
{
  bool v1; // zf
  unsigned __int64 v2; // r14
  unsigned __int64 v4; // rcx
  int v5; // esi
  unsigned __int64 v6; // rax
  _QWORD *v7; // rdx
  unsigned __int64 v8; // rbx
  char v9; // al
  __int128 v10; // xmm0
  __int16 v11; // ax
  __int128 v13; // [rsp+20h] [rbp-38h] BYREF
  __int128 v14; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v15; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v16; // [rsp+68h] [rbp+10h] BYREF

  v15 = a1;
  v1 = (*(_BYTE *)(a1 + 80) & 1) == 0;
  v2 = a1 + 72;
  v4 = *(_QWORD *)(a1 + 72);
  if ( !v1 && v4 )
  {
    v4 ^= v2;
  }
  v5 = *(_BYTE *)(a1 + 80) & 1;
  if ( v4 )
  {
    while ( 1 )
    {
      v6 = *(_QWORD *)v4;
      if ( *(_QWORD *)v4 )
      {
        break;
      }
      v7 = (_QWORD *)(v4 + 8);
      v6 = *(_QWORD *)(v4 + 8);
      if ( v6 )
      {
LABEL_8:
        if ( v5 )
        {
          v4 ^= v6;
        }
        else
        {
          v4 = v6;
        }
        *v7 = 0LL;
      }
      else
      {
        v8 = *(_QWORD *)(v4 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v5 && v8 )
        {
          v8 ^= v4;
        }
        RtlpHpLargeAllocationDestroy(v4, (__int128 *)a1);
        if ( !v8 )
        {
          goto LABEL_17;
        }
        v4 = v8;
      }
    }
    v7 = (_QWORD *)v4;
    goto LABEL_8;
  }
LABEL_17:
  v9 = *(_BYTE *)(a1 + 80);
  *(_QWORD *)v2 = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  if ( (v9 & 1) != 0 )
  {
    *(_BYTE *)(a1 + 80) = 1;
  }
  RtlpHpVsContextCleanup((unsigned __int16 *)(a1 + 704));
  RtlpHpLfhContextCleanup(a1 + 960);
  RtlpHpSegContextCleanup(a1 + 320);
  RtlpHpSegContextCleanup(a1 + 512);
  v10 = *(_OWORD *)a1;
  v16 = *(_QWORD *)(a1 + 264) - a1;
  v11 = *(_WORD *)(a1 + 30);
  v14 = v10;
  v13 = *(_OWORD *)a1;
  if ( (v11 & 1) != 0 )
  {
    RtlpHpMetadataFree(a1, (__int64)&v13);
  }
  else
  {
    RtlpHpFreeVA(&v15, &v16, 0x8000LL, (__int64)&v13);
  }
  return RtlpHpRegisterEnvironment((char *)&v14, 0);
}
