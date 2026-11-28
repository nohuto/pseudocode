/*
 * XREFs of IppGetAllMulticastForwardingParameters @ 0x140195E40
 * Callers:
 *     Ipv4GetAllMulticastForwardingParameters @ 0x1401A4800 (Ipv4GetAllMulticastForwardingParameters.c)
 *     Ipv6GetAllMulticastForwardingParameters @ 0x1401A8750 (Ipv6GetAllMulticastForwardingParameters.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     IppFindCompartmentById @ 0x14008DA00 (IppFindCompartmentById.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1400B74B0 (IppIsCompartmentAccessibleByThread.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 *     IppFindMfeUnderLock @ 0x1400D8DC0 (IppFindMfeUnderLock.c)
 *     IppDereferenceMfe @ 0x1400D8E7C (IppDereferenceMfe.c)
 */

__int64 __fastcall IppGetAllMulticastForwardingParameters(int *a1, __int64 a2)
{
  __int64 v2; // rbp
  int v4; // r8d
  int *v6; // r14
  unsigned int *CompartmentById; // rax
  unsigned int *v8; // rsi
  __int64 **MfeUnderLock; // rbx
  volatile signed __int32 *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r9
  __int64 *i; // r8
  _DWORD *v14; // rcx
  __int64 v15; // r11
  __int64 **j; // r9
  KIRQL v17; // [rsp+40h] [rbp+8h] BYREF

  v2 = 2LL;
  v4 = *(_DWORD *)(a2 + 32);
  if ( a1 != &Ipv4Global )
    v2 = 5LL;
  if ( v4 )
  {
    if ( (unsigned int)(v4 - 1) < 2 )
      return 3221225474LL;
    else
      return 3221225485LL;
  }
  else
  {
    v6 = *(int **)(a2 + 16);
    CompartmentById = (unsigned int *)IppFindCompartmentById((__int64)a1, *v6);
    v8 = CompartmentById;
    if ( !CompartmentById )
      return 3221226021LL;
    MfeUnderLock = 0LL;
    if ( (unsigned __int8)IppIsCompartmentAccessibleByThread(CompartmentById, 0LL, 1u) )
    {
      v10 = (volatile signed __int32 *)(*((_QWORD *)v8 + 101) + 16LL);
      v17 = 0;
      RtlAcquireReadLock(v10, &v17);
      MfeUnderLock = IppFindMfeUnderLock((__int64)v8, v6 + 1, &v6[v2]);
      RtlReleaseReadLock(*((_QWORD *)v8 + 101) + 16LL, v17);
    }
    IppDereferenceCompartment(v8);
    if ( MfeUnderLock )
    {
      v11 = *(_QWORD *)(a2 + 56);
      if ( v11 )
      {
        *(_DWORD *)v11 = *((_DWORD *)MfeUnderLock + 10);
        v12 = 0LL;
        *(_DWORD *)(v11 + 8) = *((_DWORD *)MfeUnderLock + 35);
        *(_QWORD *)(v11 + 16) = MfeUnderLock[18];
        *(_DWORD *)(v11 + 24) = *((_DWORD *)MfeUnderLock + 38);
        *(_DWORD *)(v11 + 4) = *((_DWORD *)MfeUnderLock + 23);
        for ( i = MfeUnderLock[12]; i != (__int64 *)(MfeUnderLock + 12); i = (__int64 *)*i )
        {
          *(_DWORD *)(v11 + 4 * v12 + 28) = *((_DWORD *)i + 6);
          v12 = (unsigned int)(v12 + 1);
        }
      }
      v14 = *(_DWORD **)(a2 + 40);
      if ( v14 )
      {
        *v14 = *((_DWORD *)MfeUnderLock + 10);
        v15 = 0LL;
        v14[1] = *((_DWORD *)MfeUnderLock + 22);
        v14[2] = *((_DWORD *)MfeUnderLock + 23);
        for ( j = (__int64 **)MfeUnderLock[12]; j != MfeUnderLock + 12; j = (__int64 **)*j )
        {
          v14[2 * v15 + 3] = *(_DWORD *)(j[2][1] + 8);
          v14[2 * v15 + 4] = *(_DWORD *)(j[2][2] + 24);
          v15 = (unsigned int)(v15 + 1);
        }
      }
      *(_DWORD *)(a2 + 80) = 0;
      IppDereferenceMfe((volatile signed __int64 *)MfeUnderLock);
      return 0LL;
    }
    else
    {
      return 3221226021LL;
    }
  }
}
