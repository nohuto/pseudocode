/*
 * XREFs of CmSiSetProcessWorkingSetMaximum
 * Callers:
 *     CmpInitializeRegistryProcess
 * Callees:
 *     __security_check_cookie
 *     CmpVolumeManagerLockContextListExclusive
 *     CmSiRWLockReleaseExclusive
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmAdjustWorkingSetSizeEx
 */

__int64 CmSiSetProcessWorkingSetMaximum()
{
  int v0; // ebx
  __int64 result; // rax
  _BYTE v2[8]; // [rsp+30h] [rbp-48h] BYREF
  _OWORD v3[3]; // [rsp+38h] [rbp-40h] BYREF

  memset(v3, 0, sizeof(v3));
  KiStackAttachProcess(*((_KPROCESS **)&CmpRegistryProcess + 1), 0, (__int64)v3);
  CmpVolumeManagerLockContextListExclusive((struct _KTHREAD *)&xmmword_140EFBD70);
  v2[0] = 0;
  v0 = MmAdjustWorkingSetSizeEx(xmmword_140EFBD80, 0x4000000uLL, 0, 1, 0, v2);
  if ( v0 >= 0 )
  {
    *((_QWORD *)&xmmword_140EFBD80 + 1) = 0x4000000LL;
  }
  CmSiRWLockReleaseExclusive((volatile signed __int64 *)&xmmword_140EFBD70);
  KiUnstackDetachProcess((__int64)v3, 0);
  result = 0LL;
  if ( v0 < 0 )
  {
    return (unsigned int)v0;
  }
  return result;
}
