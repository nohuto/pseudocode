/*
 * XREFs of FlIfpAllocateVirtualInterface
 * Callers:
 *     FlIfCreateVirtualInterface
 * Callees:
 *     FlpAllocateMemory
 *     McTemplateK0z_EtwWriteTransfer
 *     memcmp
 */

char *__fastcall FlIfpAllocateVirtualInterface(
        PVOID a1,
        __int128 *a2,
        _OWORD *a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        int a7)
{
  char *Memory; // rax
  __int64 v12; // r8
  char *v13; // rdi
  NTSTATUS v14; // esi
  __int128 v15; // xmm0
  PVOID *i; // rsi
  int v17; // eax
  __int64 *v18; // rax
  __int64 v19; // rcx

  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  Memory = (char *)FlpAllocateMemory(0x280uLL);
  v13 = Memory;
  if ( Memory )
  {
    *((_QWORD *)Memory + 2) = a1;
    v15 = *a2;
    *((_DWORD *)Memory + 14) = a4;
    *((_QWORD *)Memory + 77) = 0LL;
    *(_OWORD *)(Memory + 24) = v15;
    *((_QWORD *)Memory + 9) = a5;
    *((_DWORD *)Memory + 15) = a6;
    *((_DWORD *)Memory + 16) = a7;
    v14 = ExUuidCreate((UUID *)(Memory + 84));
    if ( v14 >= 0 )
    {
      if ( a3 )
      {
        *(_OWORD *)(v13 + 40) = *a3;
      }
      for ( i = (PVOID *)qword_140232168; i != &qword_140232168; i = (PVOID *)*i )
      {
        if ( a1 < i[2] )
        {
          break;
        }
        if ( a1 == i[2] )
        {
          v17 = memcmp(a2, i + 3, 0x10uLL);
          if ( v17 < 0 || !v17 && a4 < *((_DWORD *)i + 14) )
          {
            break;
          }
        }
      }
      v18 = (__int64 *)i[1];
      v19 = *v18;
      if ( *(__int64 **)(*v18 + 8) != v18 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v13 = v19;
      v14 = 0;
      *((_QWORD *)v13 + 1) = v18;
      *(_QWORD *)(v19 + 8) = v13;
      *v18 = (__int64)v13;
    }
  }
  else
  {
    v14 = STATUS_INSUFFICIENT_RESOURCES;
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v12,
        L"virtual interface (FLNG)");
    }
  }
  ExReleaseResourceLite(&Resource);
  KeLeaveCriticalRegion();
  if ( v14 < 0 && v13 )
  {
    ExFreePoolWithTag(v13, 0);
    return 0LL;
  }
  return v13;
}
