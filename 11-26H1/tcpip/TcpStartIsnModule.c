/*
 * XREFs of TcpStartIsnModule @ 0x14016A550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStartIsnModule()
{
  __int64 result; // rax

  SystemPrng(&Md5Buffer, 64LL);
  KeInitializeSpinLock(&AfIsnLock);
  TcpStartedModules |= 0x200uLL;
  qword_1402359B8 = (__int64)&AfIsnListHead;
  AfIsnListHead = (__int64)&AfIsnListHead;
  result = 0LL;
  dword_1402359A8 = 0;
  return result;
}
