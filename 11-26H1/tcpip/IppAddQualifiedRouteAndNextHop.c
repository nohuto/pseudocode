/*
 * XREFs of IppAddQualifiedRouteAndNextHop @ 0x14009D7FC
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140035ED0 (IppFindNextHopAtDpc.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     IppReferenceNeighborEx @ 0x14001B280 (IppReferenceNeighborEx.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppCompareRoutes @ 0x14009D9B0 (IppCompareRoutes.c)
 *     IppGetRouteKeyUnderLock @ 0x14009DB40 (IppGetRouteKeyUnderLock.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IppAddQualifiedRouteAndNextHop(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v5; // rax
  _QWORD *v10; // rbx
  __int64 *v11; // r14
  __int64 *i; // rdi
  int v13; // eax
  __int64 *v14; // rcx
  __int64 Pool2; // rax
  __int64 v17; // r8
  __int64 **v18; // rax

  v5 = *(unsigned int *)(a1 + 40);
  if ( (unsigned int)v5 >= 0xA )
  {
    Pool2 = ExAllocatePool2(64LL, 120LL, 1735290953LL);
    v10 = (_QWORD *)Pool2;
    if ( !Pool2 )
    {
      if ( byte_140236823 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v17,
          L"qualifying route structure (IPNG)");
      return 3221225626LL;
    }
    *(_BYTE *)(Pool2 + 40) |= 1u;
  }
  else
  {
    v10 = (_QWORD *)(a1 + 120 * v5 + 120);
    memset(v10, 0, 0x78uLL);
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a2 + 32)) <= 1 )
    __fastfail(0xEu);
  v10[2] = a2;
  IppGetRouteKeyUnderLock(a2, v10 + 6);
  if ( *(_DWORD *)a3 == 1634496585 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(a3 + 32), 1);
  }
  else if ( *(_DWORD *)a3 == 1701736521 )
  {
    IppReferenceNeighborEx(a3, 1);
  }
  v11 = (__int64 *)(a1 + 24);
  *((_DWORD *)v10 + 9) = a5;
  v10[3] = a3;
  *((_DWORD *)v10 + 8) = a4;
  for ( i = *(__int64 **)(a1 + 24); i != v11; i = (__int64 *)*i )
  {
    v13 = IppCompareRoutes(a2, a4, a5, i[2], *((_DWORD *)i + 8), *((_DWORD *)i + 9), 0LL);
    v14 = (__int64 *)*i;
    if ( v13 > 0 )
    {
      if ( (__int64 *)v14[1] == i )
      {
        *v10 = v14;
        v10[1] = i;
        v14[1] = (__int64)v10;
        *i = (__int64)v10;
        goto LABEL_13;
      }
LABEL_20:
      __fastfail(3u);
    }
  }
  v18 = *(__int64 ***)(a1 + 32);
  if ( *v18 != v11 )
    goto LABEL_20;
  *v10 = v11;
  v10[1] = v18;
  *v18 = v10;
  *(_QWORD *)(a1 + 32) = v10;
LABEL_13:
  ++*(_DWORD *)(a1 + 40);
  return 0LL;
}
