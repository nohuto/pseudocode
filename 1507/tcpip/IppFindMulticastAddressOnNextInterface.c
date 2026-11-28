/*
 * XREFs of IppFindMulticastAddressOnNextInterface @ 0x1C015C108
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C004FDE0 (IppFindNextHopAtDpc.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     RtlAcquireReadLock @ 0x1C006F054 (RtlAcquireReadLock.c)
 *     IppIsInterfaceInScope @ 0x1C008351C (IppIsInterfaceInScope.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C0083558 (IppFindAddressOnInterfaceEx.c)
 */

__int64 __fastcall IppFindMulticastAddressOnNextInterface(__int64 a1, __int64 a2, char *a3, unsigned int a4)
{
  __int64 AddressOnInterface; // rbp
  __int64 v8; // rax
  _QWORD *v9; // rdi
  volatile signed __int32 *v10; // rsi
  void *v11; // rcx
  void *v12; // rcx
  KIRQL NewIrql; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v15; // [rsp+68h] [rbp+20h]

  v15 = a4;
  AddressOnInterface = 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 128), &NewIrql);
  v8 = *(_QWORD *)(a2 + 8);
  v9 = *(_QWORD **)(a1 + 144);
  if ( !v8 )
    goto LABEL_7;
  v9 = (_QWORD *)(v8 + 168);
  if ( (_QWORD *)*v9 != v9 )
  {
    while ( 1 )
    {
      v9 = (_QWORD *)*v9;
LABEL_7:
      if ( v9 == (_QWORD *)(a1 + 144) )
        break;
      v10 = (volatile signed __int32 *)(v9 - 21);
      if ( IppIsInterfaceInScope((__int64)(v9 - 21), v15) )
      {
        AddressOnInterface = IppFindAddressOnInterfaceEx((__int64)(v9 - 21), a3);
        if ( AddressOnInterface )
        {
          v11 = *(void **)(a2 + 8);
          if ( v11 )
            IppDereferenceInterface(v11);
          _InterlockedIncrement(v10 + 36);
          *(_QWORD *)(a2 + 8) = v10;
          break;
        }
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 136));
  KeLowerIrql(NewIrql);
  if ( !AddressOnInterface )
  {
    v12 = *(void **)(a2 + 8);
    if ( v12 )
    {
      IppDereferenceInterface(v12);
      *(_QWORD *)(a2 + 8) = 0LL;
    }
    *(_BYTE *)(a2 + 20) |= 8u;
  }
  return AddressOnInterface;
}
