/*
 * XREFs of Ipv6GetAllPathParameters @ 0x1C00AC1D0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppFindCompartmentById @ 0x1C003D89C (IppFindCompartmentById.c)
 *     CarReleaseCacheAwareReference @ 0x1C00543CC (CarReleaseCacheAwareReference.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00584B0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C005C0AC (IppDereferenceLocalMulticastAddress.c)
 *     IppGetScopeId @ 0x1C0082EF4 (IppGetScopeId.c)
 *     IppCleanupLocalAddress @ 0x1C00A2CA4 (IppCleanupLocalAddress.c)
 *     IppFindInterfaceByLuidUnderLock @ 0x1C00AC380 (IppFindInterfaceByLuidUnderLock.c)
 *     IppFindPath @ 0x1C00AC3B4 (IppFindPath.c)
 *     IppFindAddressOnInterface @ 0x1C00AC4A8 (IppFindAddressOnInterface.c)
 *     IppFillPathRod @ 0x1C00AC534 (IppFillPathRod.c)
 *     IppCleanupPathPrimitive @ 0x1C015BA2C (IppCleanupPathPrimitive.c)
 *     IppCleanupCompartment @ 0x1C0163A54 (IppCleanupCompartment.c)
 */

__int64 __fastcall Ipv6GetAllPathParameters(__int64 a1)
{
  int v1; // eax
  __int64 v2; // rbp
  int *v3; // r14
  KIRQL v5; // bl
  __int64 InterfaceByLuidUnderLock; // rax
  _DWORD *v7; // r15
  __int64 AddressOnInterface; // rax
  __int64 v9; // rdi
  volatile signed __int32 *CompartmentById; // r12
  int ScopeId; // eax
  __int64 Path; // rax
  int v13; // ecx
  int v14; // ebx
  __int64 v15; // rdx
  unsigned int v17; // ecx

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0LL;
  v3 = *(int **)(a1 + 16);
  if ( v1 )
  {
    v17 = -1073741811;
    if ( (unsigned int)(v1 - 1) <= 1 )
      return (unsigned int)-1073741822;
    return v17;
  }
  else
  {
    v5 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&qword_1C01B8618);
    InterfaceByLuidUnderLock = IppFindInterfaceByLuidUnderLock(&Ipv6Global, v3 + 2);
    _InterlockedDecrement(dword_1C01B8620);
    v7 = (_DWORD *)InterfaceByLuidUnderLock;
    KeLowerIrql(v5);
    if ( v7 )
    {
      AddressOnInterface = IppFindAddressOnInterface(v7, v3 + 8);
      v9 = AddressOnInterface;
      if ( AddressOnInterface )
      {
        if ( *(_DWORD *)(AddressOnInterface + 24) == 1
          && (CompartmentById = IppFindCompartmentById((__int64)&Ipv6Global, *v3)) != 0LL )
        {
          ScopeId = IppGetScopeId(v7, (__int64)(v3 + 4));
          Path = IppFindPath((_DWORD)CompartmentById, 0, (int)v3 + 16, ScopeId, (__int64)v7, v9);
          v13 = 0;
          v2 = Path;
          if ( !Path )
            v13 = -1073741275;
          v14 = v13;
          if ( _InterlockedExchangeAdd(CompartmentById + 4, 0xFFFFFFFF) == 1 )
            IppCleanupCompartment(CompartmentById);
        }
        else
        {
          v14 = -1073741275;
        }
        if ( *(_DWORD *)(v9 + 24) == 3 )
        {
          IppDereferenceLocalMulticastAddress(v9);
        }
        else if ( CarReleaseCacheAwareReference(*(_QWORD *)(v9 + 32)) )
        {
          IppCleanupLocalAddress(v9);
        }
      }
      else
      {
        v14 = -1073741275;
      }
      IppDereferenceInterface(v7);
      if ( v14 >= 0 )
      {
        if ( *(_QWORD *)(a1 + 56) )
          IppFillPathRod(*((unsigned __int16 *)off_1C01B4010 + 3));
        *(_DWORD *)(a1 + 48) = 0;
        *(_DWORD *)(a1 + 80) = 0;
        v15 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        *(_DWORD *)(v2 + 148) = (v15 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v15) >> 1)) >> 8;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 144), 0xFFFFFFFF) == 1 )
          IppCleanupPathPrimitive(v2);
      }
    }
    else
    {
      return (unsigned int)-1073741275;
    }
    return (unsigned int)v14;
  }
}
