/*
 * XREFs of PspFreeUserFiberShadowStack
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     __security_check_cookie
 *     KiDispatchException
 *     KiGetTrapFrameApxStateLength
 *     memset_0
 *     MmFreeVirtualMemory
 *     MmUpdateUserShadowStackValue
 *     ProbeForRead
 *     PspGetBaseTrapFrame
 *     ZwQueryVirtualMemory
 */

__int64 __fastcall PspFreeUserFiberShadowStack(PVOID BaseAddress)
{
  __int64 v2; // r8
  int updated; // esi
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v5; // rbx
  volatile void *v6; // rbx
  __int64 BaseTrapFrame; // rax
  __int64 v9; // [rsp+38h] [rbp-F0h] BYREF
  _OWORD MemoryInformation[3]; // [rsp+40h] [rbp-E8h] BYREF
  int Source[2]; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v12; // [rsp+78h] [rbp-B0h]
  __int64 v13; // [rsp+80h] [rbp-A8h]
  int v14; // [rsp+88h] [rbp-A0h]
  __int64 v15; // [rsp+90h] [rbp-98h]

  memset_0(Source, 0, 0x98uLL);
  memset(MemoryInformation, 0, sizeof(MemoryInformation));
  ProbeForRead(BaseAddress, 1uLL, 8u);
  updated = MmUpdateUserShadowStackValue(
              (unsigned __int64)BaseAddress,
              ((unsigned __int64)BaseAddress + 8) & 0xFFFFFFFFFFFFFFFCuLL | 1,
              v2);
  if ( updated >= 0 )
  {
    updated = ZwQueryVirtualMemory(
                (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                BaseAddress,
                (MEMORY_INFORMATION_CLASS)3,
                MemoryInformation,
                0x30uLL,
                0LL);
    if ( updated >= 0 )
    {
      v9 = 0LL;
      updated = MmFreeVirtualMemory(
                  0xFFFFFFFFFFFFFFFFuLL,
                  (unsigned __int64 *)MemoryInformation,
                  &v9,
                  0x8000u,
                  0,
                  0x40000000);
    }
  }
  if ( updated < 0 )
  {
    CurrentThread = KeGetCurrentThread();
    Source[1] = 1;
    v13 = 0LL;
    Source[0] = -1073740791;
    v14 = 1;
    v12 = 0LL;
    v15 = updated;
    v5 = -320LL - (unsigned int)KiGetTrapFrameApxStateLength();
    v6 = (volatile void *)(PspGetBaseTrapFrame((__int64)CurrentThread, 0LL) + v5);
    BaseTrapFrame = PspGetBaseTrapFrame((__int64)CurrentThread, 0LL);
    KiDispatchException(Source, v6, BaseTrapFrame, 1, 0);
  }
  return (unsigned int)updated;
}
