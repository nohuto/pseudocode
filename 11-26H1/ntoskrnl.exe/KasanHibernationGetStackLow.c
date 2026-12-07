/*
 * XREFs of KasanHibernationGetStackLow
 * Callers:
 *     HalpSaveProcessorState
 *     HalpSetupRealModeResume
 *     PopSaveHiberContextWrapper
 * Callees:
 *     KeGetCurrentStackPointer
 *     KeQueryCurrentStackInformationEx
 */

char *KasanHibernationGetStackLow()
{
  char *CurrentStackPointer; // rax
  int v2; // [rsp+40h] [rbp+8h] BYREF
  char *v3; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 v4; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v3 = 0LL;
  v4 = 0LL;
  if ( !byte_140FC9B48 )
  {
    return 0LL;
  }
  CurrentStackPointer = KeGetCurrentStackPointer();
  if ( !KeQueryCurrentStackInformationEx((unsigned __int64)CurrentStackPointer, &v2, &v3, &v4) )
  {
    KeBugCheckEx(0x1F1u, 6uLL, 0xAuLL, 0LL, 0LL);
  }
  if ( !v2 || v2 == 5 || v2 == 7 || (unsigned int)(v2 - 8) < 2 )
  {
    KeBugCheckEx(0x1F1u, 6uLL, 0xAuLL, 1uLL, v2);
  }
  return v3;
}
