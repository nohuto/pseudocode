/*
 * XREFs of IppInspectReferenceLocalAddress
 * Callers:
 *     WfpAleFindAndAcquireTcb
 *     WfpAleReauthorizeConnectionFromContext
 *     WfpIpAddressCheckAndAdd
 * Callees:
 *     IppDereferenceCompartment
 *     IppFindCompartmentById
 *     IppFindLocalAddress
 */

void __fastcall IppInspectReferenceLocalAddress(int a1, int a2, __int64 *a3)
{
  __int64 v5; // rcx
  __int64 *v6; // rcx
  _QWORD *CompartmentById; // rax
  void *v8; // rsi
  PVOID *LocalAddress; // rdi

  if ( *a3 )
  {
    v5 = *(_QWORD *)(*a3 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v5
                                      + (unsigned int)(*(_DWORD *)(v5 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v5 + 20)))),
            2uLL) & 1) != 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v5 + 24), 2uLL);
    }
  }
  else
  {
    v6 = (__int64 *)&Ipv4Global;
    if ( a1 )
    {
      v6 = &Ipv6Global;
    }
    CompartmentById = IppFindCompartmentById((__int64)v6, a2);
    v8 = CompartmentById;
    if ( CompartmentById )
    {
      LocalAddress = IppFindLocalAddress((__int64)CompartmentById, (_KLOCK_QUEUE_HANDLE *)a3);
      IppDereferenceCompartment(v8);
      if ( LocalAddress )
      {
        *a3 = (__int64)LocalAddress;
      }
    }
  }
}
