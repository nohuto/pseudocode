/*
 * XREFs of NtUserfnINLPMDICREATESTRUCT
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     memset_0
 *     RtlInitLargeAnsiString
 *     RtlInitLargeUnicodeString
 *     RtlReadUCharFromUser
 */

__int64 __fastcall NtUserfnINLPMDICREATESTRUCT(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        ULONG64 a4,
        __int64 a5,
        char a6,
        int a7)
{
  volatile void *v11; // rdx
  volatile void *v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  volatile void *v15; // rax
  volatile void *v16; // rcx
  __int64 v17; // rdx
  __int64 UserSessionState; // rax
  volatile void *Address[2]; // [rsp+40h] [rbp-78h] BYREF
  __int128 v21; // [rsp+50h] [rbp-68h]
  __int128 v22; // [rsp+60h] [rbp-58h]
  __int64 v23; // [rsp+70h] [rbp-48h]
  _BYTE v24[16]; // [rsp+78h] [rbp-40h] BYREF
  _BYTE v25[40]; // [rsp+88h] [rbp-30h] BYREF

  memset_0(Address, 0, 0x58uLL);
  PtiCurrent();
  if ( a4 >= MmUserProbeAddress )
  {
    a4 = MmUserProbeAddress;
  }
  *(_OWORD *)Address = *(_OWORD *)a4;
  v21 = *(_OWORD *)(a4 + 16);
  v22 = *(_OWORD *)(a4 + 32);
  v23 = *(_QWORD *)(a4 + 48);
  if ( a7 )
  {
    v11 = Address[1];
    if ( Address[1] )
    {
      RtlReadUCharFromUser(Address[1]);
      v11 = Address[1];
    }
    RtlInitLargeAnsiString((__int64)v24, (__int64)v11);
    v12 = Address[0];
    if ( ((unsigned __int64)Address[0] & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      if ( Address[0] )
      {
        RtlReadUCharFromUser(Address[0]);
        v12 = Address[0];
      }
    }
    else
    {
      v12 = 0LL;
    }
    RtlInitLargeAnsiString((__int64)v25, (__int64)v12);
  }
  else
  {
    v15 = Address[1];
    if ( Address[1] )
    {
      ProbeForRead(Address[1], 1uLL, 2u);
      v15 = Address[1];
    }
    RtlInitLargeUnicodeString((__int64)v24, (__int64)v15);
    v16 = Address[0];
    if ( ((unsigned __int64)Address[0] & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      if ( Address[0] )
      {
        ProbeForRead(Address[0], 1uLL, 2u);
        v16 = Address[0];
      }
      v17 = (__int64)v16;
    }
    else
    {
      v17 = 0LL;
    }
    RtlInitLargeUnicodeString((__int64)v25, v17);
  }
  UserSessionState = W32GetUserSessionState(v14, v13);
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, volatile void **, __int64))(UserSessionState
                                                                                        + 8LL * ((a6 + 6) & 0x1F)
                                                                                        + 72184))(
           a1,
           a2,
           a3,
           Address,
           a5);
}
