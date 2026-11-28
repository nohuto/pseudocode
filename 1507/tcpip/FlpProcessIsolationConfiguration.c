/*
 * XREFs of FlpProcessIsolationConfiguration @ 0x1C00B1334
 * Callers:
 *     FlpOpenAdapterComplete @ 0x1C009745C (FlpOpenAdapterComplete.c)
 *     FlpSerializedIsolationConfigChangeWorker @ 0x1C0183380 (FlpSerializedIsolationConfigChangeWorker.c)
 * Callees:
 *     FlpCreateClientInterface @ 0x1C0096F40 (FlpCreateClientInterface.c)
 *     FlpNdisRequestUnderReference @ 0x1C0097D48 (FlpNdisRequestUnderReference.c)
 *     FlpAddInterface @ 0x1C0098068 (FlpAddInterface.c)
 *     FlpDestroyClientInterface @ 0x1C0098698 (FlpDestroyClientInterface.c)
 *     FlpDestroyInterface @ 0x1C00986DC (FlpDestroyInterface.c)
 *     FlpDeleteStaleIsolationConfiguration @ 0x1C00B13E0 (FlpDeleteStaleIsolationConfiguration.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     FlIfCreateIsolationInterface @ 0x1C017FCBC (FlIfCreateIsolationInterface.c)
 *     FlIfFindOrCreateCompartment @ 0x1C01802FC (FlIfFindOrCreateCompartment.c)
 *     FlIfpFindIsolationInterfaceUnderLock @ 0x1C0180834 (FlIfpFindIsolationInterfaceUnderLock.c)
 *     FlIfpGenerateIsolationInterfaceAlias @ 0x1C0180860 (FlIfpGenerateIsolationInterfaceAlias.c)
 *     FlpFindClientInterface @ 0x1C0182B98 (FlpFindClientInterface.c)
 */

__int64 __fastcall FlpProcessIsolationConfiguration(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  _WORD *v4; // rsi
  int IsolationInterfaceAlias; // ebx
  _WORD *PoolWithTagPriority; // rax
  unsigned int v8; // edx
  char *i; // rcx
  unsigned int v10; // edi
  char *v11; // r14
  char *v12; // r13
  unsigned int v13; // esi
  __int64 ClientInterface; // r12
  unsigned int v15; // edi
  __int64 v16; // rbx
  __int64 IsolationInterfaceUnderLock; // rax
  __int64 v18; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v19; // rcx
  _DWORD *v20; // rdi
  unsigned int j; // [rsp+60h] [rbp-19h]
  int v22; // [rsp+64h] [rbp-15h] BYREF
  _WORD *v23; // [rsp+68h] [rbp-11h]
  __int64 v24; // [rsp+70h] [rbp-9h] BYREF
  _BYTE v25[88]; // [rsp+78h] [rbp-1h] BYREF
  unsigned __int16 v26; // [rsp+E0h] [rbp+67h]
  __int16 v27; // [rsp+E8h] [rbp+6Fh]
  SIZE_T NumberOfBytes; // [rsp+F0h] [rbp+77h] BYREF
  int v29; // [rsp+F8h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v2 = 0;
  v23 = 0LL;
  LODWORD(NumberOfBytes) = 0;
  v4 = 0LL;
  v27 = *(_WORD *)(v1 + 92);
  while ( 1 )
  {
    IsolationInterfaceAlias = FlpNdisRequestUnderReference(a1, 0, 0, 66304, (__int64)v4, v2, &NumberOfBytes);
    if ( IsolationInterfaceAlias != -1073676266 )
      break;
    if ( v4 )
      ExFreePoolWithTag(v4, 0);
    v2 = NumberOfBytes;
    PoolWithTagPriority = ExAllocatePoolWithTagPriority(
                            (POOL_TYPE)512,
                            (unsigned int)NumberOfBytes,
                            0x676E6C46u,
                            LowPoolPriority);
    v23 = PoolWithTagPriority;
    v4 = PoolWithTagPriority;
    if ( !PoolWithTagPriority )
    {
      IsolationInterfaceAlias = -1073741670;
      break;
    }
    memset(PoolWithTagPriority, 0, v2);
    *v4 = 384;
    v4[1] = v2;
  }
  if ( IsolationInterfaceAlias == -1073741637 )
  {
    FlpDeleteStaleIsolationConfiguration(a1, 0LL);
    *(_DWORD *)(a1 + 844) = 0;
    IsolationInterfaceAlias = 0;
  }
  else if ( IsolationInterfaceAlias >= 0 )
  {
    if ( !v4 )
      return (unsigned int)IsolationInterfaceAlias;
    v8 = 0;
    for ( i = (char *)v4 + *((unsigned int *)v4 + 5); v8 < *((_DWORD *)v4 + 4); i += *((unsigned __int16 *)i + 1) )
    {
      if ( !*((_DWORD *)i + 2) && !*((_DWORD *)i + 3) && !*((_DWORD *)i + 4) && !*((_DWORD *)i + 5) )
        *(_OWORD *)(i + 8) = FlIfDefaultRdid;
      ++v8;
    }
    FlpDeleteStaleIsolationConfiguration(a1, v4);
    v10 = 0;
    *(_DWORD *)(a1 + 844) = *((_DWORD *)v4 + 2);
    v11 = (char *)v4 + *((unsigned int *)v4 + 5);
    for ( j = 0; v10 < *((_DWORD *)v4 + 4); j = v10 )
    {
      IsolationInterfaceAlias = FlIfFindOrCreateCompartment(
                                  v11 + 8,
                                  v11 + 26,
                                  *((unsigned __int16 *)v11 + 12),
                                  &v29,
                                  v25);
      if ( IsolationInterfaceAlias >= 0 )
      {
        v12 = &v11[*((unsigned int *)v11 + 72)];
        if ( *((_DWORD *)v11 + 71) )
        {
          v13 = 0;
          do
          {
            ClientInterface = FlpFindClientInterface(a1, *((unsigned int *)v12 + 67));
            if ( ClientInterface )
            {
              v15 = *((_DWORD *)v12 + 67);
              v16 = *(_QWORD *)(a1 + 928);
              v26 = *((_WORD *)v12 + 4);
              ExAcquireResourceExclusiveLite(&Resource, 1u);
              IsolationInterfaceUnderLock = FlIfpFindIsolationInterfaceUnderLock(v16, v15);
              if ( IsolationInterfaceUnderLock )
                IsolationInterfaceAlias = FlIfpGenerateIsolationInterfaceAlias(
                                            IsolationInterfaceUnderLock,
                                            v12 + 10,
                                            v26);
              else
                IsolationInterfaceAlias = -1073741275;
              ExReleaseResourceLite(&Resource);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(ClientInterface + 24), 0xFFFFFFFF) == 1 )
              {
                v18 = *(_QWORD *)(ClientInterface + 40);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 56), 0xFFFFFFFF) == 1 )
                  FlpDestroyInterface((char *)v18);
                v19 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(ClientInterface + 32);
                if ( v19 )
                  ExFreeCacheAwareRundownProtection(v19);
                ExFreePoolWithTag((PVOID)ClientInterface, 0);
              }
            }
            else
            {
              v20 = FlpCreateClientInterface(a1);
              if ( v20 )
              {
                IsolationInterfaceAlias = FlIfCreateIsolationInterface(
                                            *(_QWORD *)(a1 + 928),
                                            (int)v11 + 8,
                                            *((_DWORD *)v12 + 67),
                                            (int)v12 + 10,
                                            *((_WORD *)v12 + 4),
                                            v29,
                                            (__int64)v25,
                                            a1,
                                            v27,
                                            (__int64)&v24,
                                            (__int64)&v22);
                if ( IsolationInterfaceAlias < 0
                  || (*((_QWORD *)v20 + 6) = v24,
                      v20[14] = v22,
                      v20[16] = v29,
                      v20[17] = *((_DWORD *)v12 + 67),
                      *(_OWORD *)(v20 + 22) = FlIfIsolationTag,
                      IsolationInterfaceAlias = FlpAddInterface((PRTL_DYNAMIC_HASH_TABLE_ENTRY)v20),
                      IsolationInterfaceAlias < 0) )
                {
                  if ( _InterlockedExchangeAdd(v20 + 6, 0xFFFFFFFF) == 1 )
                    FlpDestroyClientInterface(v20);
                }
              }
            }
            ++v13;
            v12 += *((unsigned __int16 *)v12 + 1);
          }
          while ( v13 < *((_DWORD *)v11 + 71) );
          v4 = v23;
          v10 = j;
        }
      }
      ++v10;
      v11 += *((unsigned __int16 *)v11 + 1);
    }
  }
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  return (unsigned int)IsolationInterfaceAlias;
}
