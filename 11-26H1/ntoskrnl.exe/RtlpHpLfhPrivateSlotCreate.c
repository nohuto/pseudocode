/*
 * XREFs of RtlpHpLfhPrivateSlotCreate
 * Callers:
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpEnvTlsSetValue
 *     RtlpHpLfhContextMetadataAllocate
 *     RtlpHpLfhContextMetadataFree
 *     RtlpHpLfhContextSlotAllocate
 *     RtlpHpReleaseLockExclusive
 */

__int64 __fastcall RtlpHpLfhPrivateSlotCreate(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  __int64 v5; // rsi
  unsigned __int64 v6; // rbp
  _OWORD *v7; // rdi
  _OWORD *v8; // r14
  _OWORD *v9; // rax
  __int64 v10; // r8
  __int128 v11; // xmm1
  char v12; // al
  __int64 v13; // rcx
  _WORD *v14; // rcx

  v5 = RtlpHpLfhContextSlotAllocate((__int64 *)a1, a3);
  if ( !v5 )
  {
    return 0LL;
  }
  LOWORD(v6) = a2;
  v7 = 0LL;
  v8 = (_OWORD *)(a1 + ((unsigned __int16)a2 << 6));
  if ( (unsigned __int64)v8 < a1 + ((unsigned __int64)*(unsigned __int8 *)(a1 + 64) << 8) + 1472 )
  {
    v9 = (_OWORD *)RtlpHpLfhContextMetadataAllocate((__int64 *)a1, 0);
    v7 = v9;
    v10 = 2LL;
    if ( !v9 )
    {
      RtlpHpLfhContextMetadataFree(a1, v5, 2);
      return 0LL;
    }
    do
    {
      *v9 = *v8;
      v9[1] = v8[1];
      v9[2] = v8[2];
      v9[3] = v8[3];
      v9[4] = v8[4];
      v9[5] = v8[5];
      v9[6] = v8[6];
      v11 = v8[7];
      v8 += 8;
      v9[7] = v11;
      v9 += 8;
      --v10;
    }
    while ( v10 );
    v8 = v7;
  }
  *((_WORD *)v8 + ((unsigned __int64)*a3 >> 1)) = (unsigned __int64)(v5 - a1) >> 6;
  if ( v7 )
  {
    v6 = ((unsigned __int64)v7 - a1) >> 6;
    LOWORD(a2) = v6;
    RtlpHpEnvTlsSetValue(*(_DWORD *)(a1 + 76), a2);
  }
  *(_WORD *)(v5 + 6) = WORD1(a2);
  *(_WORD *)(v5 + 4) = v6;
  *(_DWORD *)(v5 + 20) = KeGetCurrentThread()[1].CurrentRunTime;
  v12 = RtlpHpAcquireLockExclusive((struct _KTHREAD *)(a3 + 80), *(unsigned __int8 *)(a1 + 65));
  v13 = *((unsigned __int16 *)a3 + 45);
  if ( (_WORD)v13 )
  {
    v14 = (_WORD *)(a1 + ((v13 << 6) | 0x10));
  }
  else
  {
    v14 = a3 + 88;
  }
  *v14 = (unsigned __int64)(v5 - a1) >> 6;
  *(_WORD *)(v5 + 16) = 0;
  *(_WORD *)(v5 + 18) = *((_WORD *)a3 + 45);
  *((_WORD *)a3 + 45) = *v14;
  RtlpHpReleaseLockExclusive((volatile signed __int64 *)a3 + 10, *(unsigned __int8 *)(a1 + 65), v12);
  return v5;
}
