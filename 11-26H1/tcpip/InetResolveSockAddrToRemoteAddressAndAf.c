/*
 * XREFs of InetResolveSockAddrToRemoteAddressAndAf @ 0x1400B58B0
 * Callers:
 *     TcpSetConnectionObject @ 0x140029D08 (TcpSetConnectionObject.c)
 *     RawSendMessages @ 0x140085068 (RawSendMessages.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x140094D48 (TcpAcquireAndInspectWildcardPort.c)
 *     TcpGetTcbConnectionParameters @ 0x14016087C (TcpGetTcbConnectionParameters.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400B5AA0 (IN6_IS_ADDR_V4MAPPED.c)
 */

__int64 __fastcall InetResolveSockAddrToRemoteAddressAndAf(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        _QWORD *a7,
        _QWORD *a8)
{
  __int64 v8; // rsi
  unsigned int v10; // edi
  _WORD *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rcx
  KIRQL v15; // r14
  __int64 v16; // r8

  v8 = a4;
  if ( !a2 )
    return 3221225488LL;
  v10 = 0;
  if ( !a3 || a5 )
  {
    v11 = (_WORD *)a6;
    if ( *(_WORD *)a6 == 23
      && !*(_WORD *)(a6 + 8)
      && !*(_WORD *)(a6 + 10)
      && !*(_WORD *)(a6 + 12)
      && !*(_WORD *)(a6 + 14)
      && !*(_WORD *)(a6 + 16)
      && *(_WORD *)(a6 + 18) == 0xFFFF )
    {
      if ( !a5 )
      {
        v15 = KfRaiseIrql(2u);
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 240));
        v8 = *(_QWORD *)(a1 + 368);
        if ( v8 )
        {
          v16 = *(_QWORD *)(v8 + 16);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v16
                                            + (unsigned int)(*(_DWORD *)(v16 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v16 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedAdd64((volatile signed __int64 *)(v16 + 24), 2uLL);
        }
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 248));
        KeLowerIrql(v15);
      }
      v13 = 16LL;
      *a7 = v8;
      v12 = 20LL;
      goto LABEL_8;
    }
    if ( a5 || *(_WORD *)(a4 + 24) != *(_WORD *)a6 )
    {
      *a7 = 0LL;
      return 3221225991LL;
    }
    *a7 = a4;
  }
  else
  {
    v11 = (_WORD *)a6;
    if ( a3 != *(_WORD *)a6 || a3 == 23 && *(_WORD *)a6 == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a6 + 8)) )
      v8 = 0LL;
    *a7 = v8;
  }
  v12 = 8LL;
  v13 = 4LL;
LABEL_8:
  if ( *v11 != 23 )
    v12 = v13;
  if ( !v8 )
    v10 = -1073741305;
  *a8 = (char *)v11 + v12;
  return v10;
}
