/*
 * XREFs of FlIfFindOrCreateCompartment
 * Callers:
 *     FlpProcessIsolationConfiguration
 * Callees:
 *     FlpAllocateMemory
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall FlIfFindOrCreateCompartment(
        __int128 *a1,
        const void *a2,
        unsigned __int16 a3,
        _DWORD *a4,
        _OWORD *a5)
{
  size_t v6; // rdi
  char *Memory; // rax
  __int64 v10; // r8
  __int64 v11; // rbx
  int v12; // edi
  size_t v13; // r8
  __int128 v14; // xmm0
  __int128 v15; // xmm0
  __int64 v17; // [rsp+28h] [rbp-50h]
  __int64 v18; // [rsp+38h] [rbp-40h]
  _DWORD v19[14]; // [rsp+40h] [rbp-38h] BYREF

  v6 = a3;
  v19[0] = 0;
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  Memory = (char *)FlpAllocateMemory(0x668uLL);
  v11 = (__int64)Memory;
  if ( Memory )
  {
    *(_DWORD *)Memory = 106169005;
    v13 = 514LL;
    v14 = *a1;
    *((_WORD *)Memory + 548) = v6;
    *(_OWORD *)(Memory + 1080) = v14;
    if ( (unsigned __int16)v6 <= 0x202u )
    {
      v13 = v6;
    }
    memmove(Memory + 1098, a2, v13);
    LODWORD(v18) = 1640;
    LODWORD(v17) = 4;
    *(_DWORD *)(v11 + 1612) = 2;
    *(_DWORD *)(v11 + 1616) = 1;
    v12 = NsiSetAllParameters(1LL, 2LL, (__int64)&NPI_MS_NDIS_MODULEID, 7LL, (__int64)v19, v17, v11, v18);
    if ( v12 >= 0 )
    {
      v15 = *(_OWORD *)(v11 + 16);
      *a4 = v19[0];
      *a5 = v15;
    }
  }
  else
  {
    v12 = -1073741670;
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v10,
        L"compartment rw (FLNG)");
    }
  }
  ExReleaseResourceLite(&Resource);
  KeLeaveCriticalRegion();
  if ( v11 )
  {
    ExFreePoolWithTag((PVOID)v11, 0);
  }
  return (unsigned int)v12;
}
