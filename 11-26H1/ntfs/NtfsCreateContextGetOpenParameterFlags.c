/*
 * XREFs of NtfsCreateContextGetOpenParameterFlags @ 0x140202790
 * Callers:
 *     NtfsOpenAttributeCheck @ 0x14015C5C0 (NtfsOpenAttributeCheck.c)
 *     NtfsEncryptionCreateCallback @ 0x1401D4B80 (NtfsEncryptionCreateCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsCreateContextGetOpenParameterFlags(__int64 a1)
{
  __int64 v1; // rax

  if ( a1 && (v1 = *(_QWORD *)(a1 + 232)) != 0 && *(_WORD *)v1 >= 8u )
    return *(unsigned int *)(v1 + 4);
  else
    return 0LL;
}
