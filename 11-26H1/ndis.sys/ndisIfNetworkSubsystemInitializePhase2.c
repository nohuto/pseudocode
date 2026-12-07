/*
 * XREFs of ?ndisIfNetworkSubsystemInitializePhase2@@YAJXZ
 * Callers:
 *     ndisIfInitializePhase2
 * Callees:
 *     ?ndisIfFindCompartmentBlock@@YAPEAU_NDIS_IF_COMPARTMENT_BLOCK@@I@Z
 *     ?ndisIfFindNetworkBlock@@YAPEAU_NDIS_IF_NETWORK_BLOCK@@PEBU_GUID@@@Z
 *     memset
 *     ndisIfCreateNetworkBlock
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 ndisIfNetworkSubsystemInitializePhase2(void)
{
  void *v0; // rdi
  int v1; // ebx
  unsigned int v2; // ecx
  unsigned int v3; // edx
  __int64 v4; // rbx
  char *Pool2; // rax
  char *v6; // r14
  int v7; // eax
  __int64 v8; // r12
  unsigned int v9; // r15d
  KIRQL v10; // r13
  struct _NDIS_IF_NETWORK_BLOCK *v11; // rdi
  __int64 v12; // rsi
  struct _NDIS_IF_COMPARTMENT_BLOCK *CompartmentBlock; // rax
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // r12
  __int64 v17; // r14
  _QWORD v19[10]; // [rsp+30h] [rbp-99h] BYREF
  _QWORD v20[20]; // [rsp+80h] [rbp-49h] BYREF
  __int64 v21; // [rsp+130h] [rbp+67h]
  struct _NDIS_IF_NETWORK_BLOCK *NetworkBlock; // [rsp+138h] [rbp+6Fh] BYREF
  void *v23; // [rsp+140h] [rbp+77h]

  v0 = 0LL;
  memset(v19, 0, 0x48uLL);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x18u,
      (LPGUID)&WPP_8c7d05b852ee33ce6c4fa26611c41e92_Traceguids);
  }
  memset(v20, 0, 0x70uLL);
  LODWORD(v20[3]) = 6;
  v20[2] = &NPI_MS_NDIS_MODULEID;
  v20[4] = 0x100000000LL;
  v20[5] = 0LL;
  LODWORD(v20[6]) = 16;
  v20[7] = 0LL;
  LODWORD(v20[8]) = 528;
  LODWORD(v20[13]) = 0;
  v1 = NsiEnumerateObjectsAllParametersEx((__int64)v20);
  if ( v1 >= 0 )
  {
    v2 = v20[13];
    if ( LODWORD(v20[13]) )
    {
      while ( 1 )
      {
        if ( v0 )
        {
          ExFreePoolWithTag(v0, 0);
          v2 = v20[13];
          v0 = 0LL;
        }
        v3 = 16 * v2;
        if ( 16 * (unsigned __int64)v2 > 0xFFFFFFFF || 544 * v2 < 16 * v2 )
        {
          v1 = -1073741670;
          goto LABEL_28;
        }
        v4 = v3;
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v3 + 528LL * v2, 'fiDN');
        v0 = Pool2;
        v6 = Pool2;
        if ( !Pool2 )
        {
          v1 = -1073741670;
          goto LABEL_30;
        }
        v20[5] = Pool2;
        LODWORD(v20[6]) = 16;
        v20[7] = &Pool2[v4];
        LODWORD(v20[8]) = 528;
        v7 = NsiEnumerateObjectsAllParametersEx((__int64)v20);
        if ( v7 != 261 )
        {
          break;
        }
        v2 = v20[13];
      }
      v1 = v7;
      if ( v7 < 0 )
      {
        goto LABEL_29;
      }
      v8 = v20[7];
      NetworkBlock = (struct _NDIS_IF_NETWORK_BLOCK *)v20[5];
      v21 = v20[7];
      v9 = 0;
      v10 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
      if ( LODWORD(v20[13]) )
      {
        v11 = NetworkBlock;
        v23 = v6;
        do
        {
          v12 = v8 + 528LL * v9;
          if ( *(_BYTE *)v12 == 0xAC && *(_BYTE *)(v12 + 1) && *(_WORD *)(v12 + 2) >= 0x210u )
          {
            CompartmentBlock = ndisIfFindCompartmentBlock(*(_DWORD *)(v12 + 4));
            v15 = 2 * v14;
            v16 = (__int64)CompartmentBlock;
            v17 = (__int64)v11 + 8 * v15;
            if ( CompartmentBlock )
            {
              NetworkBlock = ndisIfFindNetworkBlock((const struct _GUID *)((char *)v11 + 8 * v15));
              if ( !NetworkBlock )
              {
                v1 = ndisIfCreateNetworkBlock(v16, v17, v12, &NetworkBlock);
              }
            }
            else
            {
              KeReleaseSpinLock(&ndisIfListLock, v10);
              v19[3] = 6LL;
              v19[1] = 0LL;
              v19[2] = &NPI_MS_NDIS_MODULEID;
              v19[6] = 16LL;
              v19[8] = 528LL;
              v19[0] = 0LL;
              v19[4] = 0x300000000LL;
              v19[5] = v17;
              v19[7] = v12;
              NsiSetAllParametersEx((__int64)v19);
              v10 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
            }
            v8 = v21;
          }
          ++v9;
        }
        while ( v9 < LODWORD(v20[13]) );
        v0 = v23;
      }
      KeReleaseSpinLock(&ndisIfListLock, v10);
LABEL_28:
      if ( !v0 )
      {
        goto LABEL_30;
      }
LABEL_29:
      ExFreePoolWithTag(v0, 0);
    }
  }
LABEL_30:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x19u,
      (LPGUID)&WPP_8c7d05b852ee33ce6c4fa26611c41e92_Traceguids,
      v1);
  }
  return (unsigned int)v1;
}
