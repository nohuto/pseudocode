/*
 * XREFs of DbgkPostEnclaveModuleMessages
 * Callers:
 *     DbgkpPostModuleMessages
 * Callees:
 *     DbgkPostModuleMessage
 */

NTSTATUS __fastcall DbgkPostEnclaveModuleMessages(
        _KPROCESS *Object,
        char *a2,
        PRKEVENT Event,
        __int64 a4,
        unsigned int a5)
{
  __int64 i; // rbx
  NTSTATUS result; // eax

  for ( i = 0LL; (unsigned int)i < a5; i = (unsigned int)(i + 1) )
  {
    result = DbgkPostModuleMessage(
               Object,
               a2,
               *(void **)(a4 + 24 * i),
               *(_DWORD *)(a4 + 24 * i + 16),
               *(_DWORD *)(a4 + 24 * i + 20),
               Event);
  }
  return result;
}
