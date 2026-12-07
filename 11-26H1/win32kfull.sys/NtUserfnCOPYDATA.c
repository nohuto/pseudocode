/*
 * XREFs of NtUserfnCOPYDATA
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall NtUserfnCOPYDATA(__int64 a1, unsigned int a2, __int64 a3, ULONG64 a4, __int64 a5, char a6)
{
  int v10; // edx
  __int64 v11; // r8
  __int64 v12; // r10
  int v13; // ecx
  __int64 UserSessionState; // rax
  SIZE_T Length[2]; // [rsp+38h] [rbp-20h] BYREF
  volatile void *Address; // [rsp+48h] [rbp-10h]

  *(_OWORD *)Length = 0LL;
  Address = 0LL;
  PtiCurrent();
  v12 = 0LL;
  if ( a4 )
  {
    if ( a4 >= MmUserProbeAddress )
    {
      a4 = MmUserProbeAddress;
    }
    *(_OWORD *)Length = *(_OWORD *)a4;
    Address = *(volatile void **)(a4 + 16);
    v13 = (int)Address;
    if ( Address )
    {
      ProbeForRead(Address, LODWORD(Length[1]), 1u);
    }
    UserSessionState = W32GetUserSessionState(v13, v10, v11);
    return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, SIZE_T *, __int64))(UserSessionState
                                                                                  + 8LL * ((a6 + 6) & 0x1F)
                                                                                  + 72184))(
             a1,
             a2,
             a3,
             Length,
             a5);
  }
  return v12;
}
