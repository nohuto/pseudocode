/*
 * XREFs of TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C011D330
 * Callers:
 *     <none>
 * Callees:
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0030E64 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpContinueCreateAndConnect @ 0x1C011D188 (TcpContinueCreateAndConnect.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C011F190 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 */

__int64 __fastcall TcpCreateAndConnectTcbInspectConnectRequestComplete(
        _WORD *SpinLock,
        int a2,
        char a3,
        __int128 *a4,
        _OWORD *a5,
        __int64 a6)
{
  KSPIN_LOCK v7; // rax
  __int64 result; // rax
  KSPIN_LOCK v9; // rcx
  __int128 v10; // xmm0
  _OWORD *v11; // rdx
  __int128 v12; // xmm0
  KSPIN_LOCK v13; // rcx
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  v14 = 0LL;
  if ( a3 )
    *((_DWORD *)SpinLock + 145) |= 0x80000000;
  SpinLock[61] |= 1u;
  _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
  if ( a2 >= 0 )
  {
    if ( a3 )
    {
      v9 = *((_QWORD *)SpinLock + 59) + 128LL;
      if ( a4 != (__int128 *)v9 )
      {
        v10 = *a4;
        if ( (unsigned __int16)*a4 == 2 )
        {
          *(_OWORD *)v9 = v10;
        }
        else
        {
          *(_OWORD *)v9 = v10;
          *(_QWORD *)(v9 + 16) = *((_QWORD *)a4 + 2);
          *(_DWORD *)(v9 + 24) = *((_DWORD *)a4 + 6);
        }
        v11 = a5;
        v12 = *a5;
        if ( (unsigned __int16)*a5 == 2 )
        {
          *(_OWORD *)(*((_QWORD *)SpinLock + 59) + 156LL) = v12;
        }
        else
        {
          v13 = *((_QWORD *)SpinLock + 59);
          *(_OWORD *)(v13 + 156) = v12;
          *(_QWORD *)(v13 + 172) = *((_QWORD *)v11 + 2);
          *(_DWORD *)(v13 + 180) = *((_DWORD *)v11 + 6);
        }
        *(_BYTE *)(*((_QWORD *)SpinLock + 59) + 192LL) = 1;
        *(_QWORD *)(*((_QWORD *)SpinLock + 59) + 184LL) = a6;
      }
      result = TcpResolveModifiedConnectRequestToPathAndAf((__int64)SpinLock, (__int64)&v14);
    }
    else
    {
      result = TcpResolveConnectRequestToPathAndAf((__int64)SpinLock, (__int64)&v14);
    }
    a2 = result;
  }
  else
  {
    *(_QWORD *)(*((_QWORD *)SpinLock + 59) + 216LL) = 0LL;
    *(_QWORD *)(*((_QWORD *)SpinLock + 59) + 200LL) = 0LL;
    v7 = *((_QWORD *)SpinLock + 59);
    *((_QWORD *)SpinLock + 3) = 0LL;
    *(_WORD *)(v7 + 194) = 0;
    result = *((_QWORD *)SpinLock + 59);
    *(_BYTE *)(result + 240) = 0;
  }
  if ( a2 != 259 )
  {
    *((_QWORD *)SpinLock + 3) = v14;
    return TcpContinueCreateAndConnect(SpinLock, a2);
  }
  return result;
}
