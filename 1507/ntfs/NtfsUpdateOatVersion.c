/*
 * XREFs of NtfsUpdateOatVersion @ 0x1C012E404
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00B954C (NtfsCheckpointVolume.c)
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 *     InitializeRestartState @ 0x1C011F094 (InitializeRestartState.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeRestartTable @ 0x1C00DC250 (NtfsInitializeRestartTable.c)
 *     NtfsFreeRestartTable @ 0x1C00FE1CC (NtfsFreeRestartTable.c)
 */

__int64 __fastcall NtfsUpdateOatVersion(__int64 a1, int a2)
{
  struct _ERESOURCE *v4; // rcx
  __int64 result; // rax
  struct _ERESOURCE *Resource; // rbx

  if ( a2 )
  {
    v4 = *(struct _ERESOURCE **)(a1 + 4864);
    if ( v4 )
    {
      if ( v4 != (struct _ERESOURCE *)(a1 + 840) )
      {
        NtfsFreeRestartTable(v4);
        ExFreePoolWithTag(*(PVOID *)(a1 + 4864), 0);
      }
    }
    *(_QWORD *)(a1 + 4864) = a1 + 840;
    *(_DWORD *)(a1 + 4836) = a2;
    *(_DWORD *)(a1 + 4840) = 40;
    result = *(_QWORD *)(a1 + 1048);
    *(_DWORD *)(a1 + 4844) = *(unsigned __int16 *)(result + 6);
  }
  else
  {
    Resource = (struct _ERESOURCE *)ExAllocatePoolWithTag((POOL_TYPE)528, 0xE0uLL, 0x4C46744Eu);
    result = NtfsInitializeRestartTable(0x2Cu, 8u, 0, 0, Resource);
    *(_DWORD *)(a1 + 4836) = 0;
    *(_DWORD *)(a1 + 4840) = 44;
    *(_DWORD *)(a1 + 4844) = HIWORD(Resource[2].SystemResourcesList.Flink->Flink);
    *(_QWORD *)(a1 + 4864) = Resource;
  }
  return result;
}
