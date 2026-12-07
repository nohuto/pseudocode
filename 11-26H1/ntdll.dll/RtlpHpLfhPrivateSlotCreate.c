/*
 * XREFs of RtlpHpLfhPrivateSlotCreate
 * Callers:
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpEnvTlsSetValue
 *     RtlpHpLfhContextLockExtension
 *     RtlpHpLfhContextMetadataAllocate
 *     RtlpHpLfhContextSlotAllocate
 *     RtlReleaseSRWLockExclusive
 */

_BYTE *__fastcall RtlpHpLfhPrivateSlotCreate(__int64 a1, __int64 a2, unsigned __int8 *a3)
{
  _BYTE *v5; // rsi
  unsigned __int64 v6; // rbp
  _OWORD *v7; // rdi
  _OWORD *v8; // r14
  _OWORD *v9; // rax
  __int64 v10; // rcx
  __int128 v11; // xmm1
  _WORD *v12; // rcx

  v5 = RtlpHpLfhContextSlotAllocate((_RTL_SRWLOCK *)a1, a3);
  if ( !v5 )
  {
    return 0LL;
  }
  LOWORD(v6) = a2;
  v7 = 0LL;
  v8 = (_OWORD *)(a1 + ((unsigned __int16)a2 << 6));
  if ( (unsigned __int64)v8 < a1 + ((unsigned __int64)*(unsigned __int8 *)(a1 + 64) << 8) + 1472 )
  {
    v9 = (_OWORD *)RtlpHpLfhContextMetadataAllocate((_RTL_SRWLOCK *)a1, 0);
    v7 = v9;
    if ( v9 )
    {
      v10 = 2LL;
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
      goto LABEL_7;
    }
    RtlpHpLfhContextLockExtension((_RTL_SRWLOCK *)a1);
    *(_QWORD *)v5 = *(_QWORD *)(a1 + 152);
    *(_QWORD *)(a1 + 152) = v5;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 128));
    return 0LL;
  }
LABEL_7:
  *((_WORD *)v8 + ((unsigned __int64)*a3 >> 1)) = (unsigned __int64)&v5[-a1] >> 6;
  if ( v7 )
  {
    v6 = ((unsigned __int64)v7 - a1) >> 6;
    LOWORD(a2) = v6;
    RtlpHpEnvTlsSetValue(*(unsigned int *)(a1 + 76), a2);
  }
  *((_WORD *)v5 + 3) = WORD1(a2);
  *((_WORD *)v5 + 2) = v6;
  *((_DWORD *)v5 + 5) = NtCurrentTeb()->ClientId.UniqueThread;
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)a3 + 10);
  if ( *((_WORD *)a3 + 45) )
  {
    v12 = (_WORD *)(a1 + (((unsigned __int64)*((unsigned __int16 *)a3 + 45) << 6) | 0x10));
  }
  else
  {
    v12 = a3 + 88;
  }
  *v12 = (unsigned __int64)&v5[-a1] >> 6;
  *((_WORD *)v5 + 8) = 0;
  *((_WORD *)v5 + 9) = *((_WORD *)a3 + 45);
  *((_WORD *)a3 + 45) = *v12;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a3 + 10);
  return v5;
}
