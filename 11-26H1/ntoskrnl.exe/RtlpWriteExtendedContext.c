/*
 * XREFs of RtlpWriteExtendedContext
 * Callers:
 *     PspGetContextThreadInternal
 *     PspInitializeThunkContext
 *     PspWow64GetContextThread
 * Callees:
 *     ProbeForWrite
 *     RtlpCopyExtendedContext
 *     RtlpGetLegacyContextLength
 *     RtlpValidateContextFlags
 */

__int64 __fastcall RtlpWriteExtendedContext(
        __int64 a1,
        struct _CONTEXT_EX *a2,
        struct _CONTEXT_EX *a3,
        int a4,
        struct _CONTEXT_EX *a5)
{
  __int64 result; // rax
  struct _XSTATE_CONFIGURATION *v9; // r9
  ULONG Alignment[6]; // [rsp+30h] [rbp-18h] BYREF
  int v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = 0;
  result = RtlpValidateContextFlags(a4, &v11);
  if ( (int)result >= 0 )
  {
    if ( (v11 & 4) != 0 )
    {
      return 3221225659LL;
    }
    else
    {
      Alignment[0] = 0;
      RtlpGetLegacyContextLength(a4, 0LL, Alignment, v9);
      if ( (v11 & 1) != 0 )
      {
        ProbeForWrite((char *)a2 + a3->Legacy.Offset, a3->Legacy.Length, Alignment[0]);
      }
      if ( (v11 & 2) != 0 )
      {
        ProbeForWrite((char *)a2 + a3->XState.Offset, a3->XState.Length, 0x40u);
      }
      result = RtlpCopyExtendedContext(0, a2, a3, a4, a5, 0LL);
      Alignment[1] = result;
    }
  }
  return result;
}
