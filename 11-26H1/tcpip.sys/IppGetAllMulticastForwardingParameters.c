/*
 * XREFs of IppGetAllMulticastForwardingParameters
 * Callers:
 *     Ipv4GetAllMulticastForwardingParameters
 *     Ipv6GetAllMulticastForwardingParameters
 * Callees:
 *     IppDereferenceCompartment
 *     IppDereferenceMfe
 *     IppFindCompartmentById
 *     IppFindMfeUnderLock
 *     IppIsCompartmentAccessibleByThread
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 */

__int64 __fastcall IppGetAllMulticastForwardingParameters(int *a1, __int64 a2)
{
  __int64 v2; // rbp
  int v4; // r8d
  __int64 v6; // r14
  unsigned int *CompartmentById; // rax
  __int64 v8; // r9
  unsigned int *v9; // rsi
  __int64 **MfeUnderLock; // rbx
  volatile signed __int32 *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r9
  __int64 *i; // r8
  _DWORD *v15; // rcx
  __int64 v16; // r11
  __int64 **j; // r9
  KIRQL v18; // [rsp+40h] [rbp+8h] BYREF

  v2 = 8LL;
  v4 = *(_DWORD *)(a2 + 32);
  if ( a1 != &Ipv4Global )
  {
    v2 = 20LL;
  }
  if ( v4 )
  {
    if ( (unsigned int)(v4 - 1) < 2 )
    {
      return 3221225474LL;
    }
    else
    {
      return 3221225485LL;
    }
  }
  else
  {
    v6 = *(_QWORD *)(a2 + 16);
    CompartmentById = (unsigned int *)IppFindCompartmentById((__int64)a1, *(_DWORD *)v6);
    v9 = CompartmentById;
    if ( !CompartmentById )
    {
      return 3221226021LL;
    }
    MfeUnderLock = 0LL;
    if ( (unsigned __int8)IppIsCompartmentAccessibleByThread(CompartmentById, 0LL, 1u, v8) )
    {
      v11 = (volatile signed __int32 *)(*((_QWORD *)v9 + 101) + 16LL);
      v18 = 0;
      RtlAcquireReadLock(v11, &v18);
      MfeUnderLock = IppFindMfeUnderLock((__int64)v9, (const char *)(v6 + 4), (const void *)(v6 + v2));
      RtlReleaseReadLock(*((_QWORD *)v9 + 101) + 16LL, v18);
    }
    IppDereferenceCompartment(v9);
    if ( MfeUnderLock )
    {
      v12 = *(_QWORD *)(a2 + 56);
      if ( v12 )
      {
        *(_DWORD *)v12 = *((_DWORD *)MfeUnderLock + 10);
        v13 = 0LL;
        *(_DWORD *)(v12 + 8) = *((_DWORD *)MfeUnderLock + 35);
        *(_QWORD *)(v12 + 16) = MfeUnderLock[18];
        *(_DWORD *)(v12 + 24) = *((_DWORD *)MfeUnderLock + 38);
        *(_DWORD *)(v12 + 4) = *((_DWORD *)MfeUnderLock + 23);
        for ( i = MfeUnderLock[12]; i != (__int64 *)(MfeUnderLock + 12); i = (__int64 *)*i )
        {
          *(_DWORD *)(v12 + 4 * v13 + 28) = *((_DWORD *)i + 6);
          v13 = (unsigned int)(v13 + 1);
        }
      }
      v15 = *(_DWORD **)(a2 + 40);
      if ( v15 )
      {
        *v15 = *((_DWORD *)MfeUnderLock + 10);
        v16 = 0LL;
        v15[1] = *((_DWORD *)MfeUnderLock + 22);
        v15[2] = *((_DWORD *)MfeUnderLock + 23);
        for ( j = (__int64 **)MfeUnderLock[12]; j != MfeUnderLock + 12; j = (__int64 **)*j )
        {
          v15[2 * v16 + 3] = *(_DWORD *)(j[2][1] + 8);
          v15[2 * v16 + 4] = *(_DWORD *)(j[2][2] + 24);
          v16 = (unsigned int)(v16 + 1);
        }
      }
      *(_DWORD *)(a2 + 80) = 0;
      IppDereferenceMfe((__int64)MfeUnderLock);
      return 0LL;
    }
    else
    {
      return 3221226021LL;
    }
  }
}
