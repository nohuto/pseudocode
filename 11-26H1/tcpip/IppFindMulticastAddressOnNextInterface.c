/*
 * XREFs of IppFindMulticastAddressOnNextInterface @ 0x14018B798
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140035ED0 (IppFindNextHopAtDpc.c)
 * Callees:
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     IppFindAddressOnInterfaceEx @ 0x140090770 (IppFindAddressOnInterfaceEx.c)
 *     IppIsInterfaceInScope @ 0x1400FC620 (IppIsInterfaceInScope.c)
 */

PVOID *__fastcall IppFindMulticastAddressOnNextInterface(__int64 a1, __int64 a2, char *a3, unsigned int a4)
{
  __int64 v4; // r12
  _QWORD **v6; // r15
  PVOID *AddressOnInterface; // rbp
  __int64 v10; // rax
  _QWORD **v11; // rax
  _QWORD *v12; // rdi
  _QWORD *v13; // rcx
  void *v14; // rcx
  void *v15; // rcx
  KIRQL v17; // [rsp+70h] [rbp+8h] BYREF

  v4 = a1 + 152;
  v17 = 0;
  v6 = (_QWORD **)(a1 + 168);
  AddressOnInterface = 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 152), &v17);
  v10 = *(_QWORD *)(a2 + 8);
  if ( !v10 )
  {
    v12 = *v6;
    goto LABEL_5;
  }
  v11 = (_QWORD **)(v10 + 176);
  v12 = *v11;
  if ( *v11 != v11 )
  {
LABEL_5:
    while ( v12 != v6 )
    {
      if ( IppIsInterfaceInScope((__int64)(v12 - 22), a4) )
      {
        AddressOnInterface = IppFindAddressOnInterfaceEx(v13, a3);
        if ( AddressOnInterface )
        {
          v14 = *(void **)(a2 + 8);
          if ( v14 )
            IppDereferenceInterface(v14);
          if ( _InterlockedIncrement64(v12 - 3) <= 1 )
            __fastfail(0xEu);
          *(_QWORD *)(a2 + 8) = v12 - 22;
          break;
        }
      }
      v12 = (_QWORD *)*v12;
    }
  }
  RtlReleaseReadLock(v4, v17);
  if ( !AddressOnInterface )
  {
    v15 = *(void **)(a2 + 8);
    if ( v15 )
    {
      IppDereferenceInterface(v15);
      *(_QWORD *)(a2 + 8) = 0LL;
    }
    *(_BYTE *)(a2 + 20) |= 8u;
  }
  return AddressOnInterface;
}
