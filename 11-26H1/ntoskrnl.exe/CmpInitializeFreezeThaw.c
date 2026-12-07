/*
 * XREFs of CmpInitializeFreezeThaw
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     <none>
 */

__int64 *CmpInitializeFreezeThaw()
{
  __int64 *result; // rax

  result = &CmpFreezeThawWaitListHead;
  qword_140EFBD28 = (__int64)&CmpFreezeThawWaitListHead;
  CmpFreezeThawWaitListHead = (__int64)&CmpFreezeThawWaitListHead;
  CmpFreezeListLock = 0LL;
  if ( (unsigned int)CmFreezeThawTimeoutInSeconds > 0x384 )
  {
    CmFreezeThawTimeoutInSeconds = 60;
  }
  return result;
}
