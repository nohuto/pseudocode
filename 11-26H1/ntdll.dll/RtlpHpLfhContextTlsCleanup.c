/*
 * XREFs of RtlpHpLfhContextTlsCleanup
 * Callers:
 *     RtlpHpSegTlsCleanup
 * Callees:
 *     RtlpHpLfhContextLockExtension
 *     RtlpHpLfhContextMetadataFree
 *     RtlpHpLfhPrivateSlotShutdown
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlpHpLfhContextTlsCleanup(_RTL_SRWLOCK *a1, __int64 a2)
{
  _RTL_SRWLOCK *v4; // rsi
  __int64 i; // rdi
  unsigned __int64 v6; // rdx
  unsigned __int8 v7; // [rsp+4Ch] [rbp+14h]

  v7 = BYTE4(a2);
  RtlpHpLfhContextMetadataFree(a1, (unsigned __int64)&a1[8 * (unsigned __int64)WORD1(a2)], 1);
  v4 = &a1[8 * (unsigned __int16)a2];
  if ( v4 != &a1[32 * (unsigned __int64)v7 + 184] )
  {
    for ( i = 0LL; i != 128; ++i )
    {
      if ( *((_WORD *)&v4->0 + i) )
      {
        v6 = (unsigned __int64)&a1[8 * (unsigned __int64)*((unsigned __int16 *)&v4->Value + i)];
        if ( *(_WORD *)(v6 + 4) )
        {
          RtlpHpLfhPrivateSlotShutdown(a1, v6, a2, 0);
        }
      }
    }
    RtlpHpLfhContextLockExtension(a1);
    v4->0 = a1[17].0;
    a1[17].Value = (unsigned __int64)v4;
    RtlReleaseSRWLockExclusive(a1 + 16);
  }
}
