/*
 * XREFs of IsEfsClientQueryProtectorsPresent @ 0x180077FC0
 * Callers:
 *     BaseCopyStream @ 0x180047104 (BaseCopyStream.c)
 *     BasepCopyEfsDescriptorProtector @ 0x180095F8C (BasepCopyEfsDescriptorProtector.c)
 *     BasepTransferEncryption @ 0x1800970FC (BasepTransferEncryption.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800785C0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsEfsClientQueryProtectorsPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801B6C70 == 1 )
    return 1;
  if ( dword_1801B6C70 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"PR", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801B6C70 = 2 - (v1 != 0);
  return result;
}
