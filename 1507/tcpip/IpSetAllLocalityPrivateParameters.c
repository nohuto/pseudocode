/*
 * XREFs of IpSetAllLocalityPrivateParameters @ 0x1C01641F0
 * Callers:
 *     <none>
 * Callees:
 *     IppLocateAndUpdateRttSample @ 0x1C007789C (IppLocateAndUpdateRttSample.c)
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x1C0077C68 (IppPersistAndDeleteLocationTableForNetwork.c)
 *     IppLoadOrCreateLocationTableForNetwork @ 0x1C00A0DD0 (IppLoadOrCreateLocationTableForNetwork.c)
 *     IppGetCompartment @ 0x1C00A70B0 (IppGetCompartment.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IppSortDestinationAddresses @ 0x1C016C9F8 (IppSortDestinationAddresses.c)
 */

__int64 __fastcall IpSetAllLocalityPrivateParameters(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v2; // ebx
  volatile signed __int32 *Compartment; // r15
  SIZE_T v5; // r14
  _DWORD *PoolWithTag; // rsi
  PVOID v7; // rbp
  unsigned int i; // r8d
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rdx
  KIRQL v15; // al
  unsigned int v16; // r9d
  KIRQL v17; // bl
  __int64 v18; // rdx
  __int128 v19; // [rsp+40h] [rbp-58h] BYREF
  __int128 v20; // [rsp+50h] [rbp-48h] BYREF
  __int128 v21; // [rsp+60h] [rbp-38h] BYREF
  __int128 v22; // [rsp+70h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v2 = 0;
  v19 = 0LL;
  if ( *(_DWORD *)(a1 + 48) || *(_DWORD *)(a1 + 40) < 0xE8u )
    return 3221225485LL;
  if ( *(_DWORD *)v1 )
  {
    switch ( *(_DWORD *)v1 )
    {
      case 1:
        v21 = *(_OWORD *)(v1 + 4);
        IppPersistAndDeleteLocationTableForNetwork(0LL, &v21, 1);
        break;
      case 2:
        if ( !byte_1C01C2ED8 )
        {
          v15 = KfRaiseIrql(2u);
          v16 = *(_DWORD *)(v1 + 52);
          v17 = v15;
          v20 = *(_OWORD *)(v1 + 4);
          IppLocateAndUpdateRttSample((__int64 *)&v20, v18, v1 + 36, v16);
          KeLowerIrql(v17);
        }
        break;
      case 3:
        DWORD2(v19) = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
        Compartment = IppGetCompartment((__int64)&Ipv6Global, (__int64)&v19);
        v5 = (unsigned int)(16 * *(_DWORD *)(v1 + 56) + 8);
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v5, 0x73617049u);
        if ( PoolWithTag )
        {
          v7 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v5, 0x73617049u);
          if ( v7 )
          {
            memset(PoolWithTag, 0, v5);
            memset(v7, 0, v5);
            for ( i = 0; i < *(_DWORD *)(v1 + 56); PoolWithTag[2 * v10 + 4] = 28 )
            {
              v9 = 28LL * i;
              v10 = i++;
              v10 *= 2LL;
              *(_QWORD *)&PoolWithTag[2 * v10 + 2] = v9 + v1 + 60;
            }
            v11 = *(unsigned int *)(v1 + 56);
            *PoolWithTag = v11;
            IppSortDestinationAddresses(Compartment, PoolWithTag, v11, v7);
            if ( *(_DWORD *)(v1 + 56) )
            {
              do
              {
                v12 = 28LL * v2;
                v13 = v2++;
                v14 = *((_QWORD *)v7 + 2 * v13 + 1);
                *(_OWORD *)(v12 + v1 + 144) = *(_OWORD *)v14;
                *(_QWORD *)(v12 + v1 + 160) = *(_QWORD *)(v14 + 16);
                *(_DWORD *)(v12 + v1 + 168) = *(_DWORD *)(v14 + 24);
              }
              while ( v2 < *(_DWORD *)(v1 + 56) );
            }
          }
          else
          {
            ExFreePoolWithTag(PoolWithTag, 0x73617049u);
          }
        }
        break;
      case 4:
        NsiSetAllParameters(0LL, 4LL, off_1C01B4020);
        break;
      case 5:
        byte_1C01C2ED8 = *(_BYTE *)(v1 + 228) != 0;
        break;
    }
  }
  else
  {
    v22 = *(_OWORD *)(v1 + 4);
    IppLoadOrCreateLocationTableForNetwork(&v22, 1u, 0LL);
  }
  return 0LL;
}
