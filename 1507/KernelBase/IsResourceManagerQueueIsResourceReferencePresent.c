/*
 * XREFs of IsResourceManagerQueueIsResourceReferencePresent @ 0x180077174
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x180009130 (SHLoadIndirectStringInternal.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800785C0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsResourceManagerQueueIsResourceReferencePresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801B6BF0 == 1 )
    return 1;
  if ( dword_1801B6BF0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"JL", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801B6BF0 = 2 - (v1 != 0);
  return result;
}
