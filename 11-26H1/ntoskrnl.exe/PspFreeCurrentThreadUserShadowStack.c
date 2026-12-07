/*
 * XREFs of PspFreeCurrentThreadUserShadowStack
 * Callers:
 *     PspExitThread
 * Callees:
 *     MmFreeVirtualMemory
 *     ZwQueryVirtualMemory
 */

NTSTATUS PspFreeCurrentThreadUserShadowStack()
{
  unsigned __int64 v0; // rax
  void *v1; // rdx
  NTSTATUS result; // eax
  _OWORD MemoryInformation[3]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v4; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int64 v5; // [rsp+78h] [rbp+10h] BYREF

  memset(MemoryInformation, 0, sizeof(MemoryInformation));
  v0 = __readmsr(0x6A7u);
  if ( KiUserCetPl3SspCanonicalizeMask )
  {
    v1 = (void *)(v0 & KiUserCetPl3SspCanonicalizeMask);
  }
  else
  {
    v1 = (void *)v0;
  }
  result = ZwQueryVirtualMemory(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             v1,
             (MEMORY_INFORMATION_CLASS)3,
             MemoryInformation,
             0x30uLL,
             0LL);
  if ( result >= 0 )
  {
    v5 = *(_QWORD *)&MemoryInformation[0];
    v4 = 0LL;
    return MmFreeVirtualMemory(0xFFFFFFFFFFFFFFFFuLL, &v5, &v4, 0x8000u, 0, 0x40000000);
  }
  return result;
}
