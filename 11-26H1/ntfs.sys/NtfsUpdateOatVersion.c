/*
 * XREFs of NtfsUpdateOatVersion
 * Callers:
 *     InitializeRestartState
 *     NtfsCheckpointVolume
 *     NtfsMountVolume
 * Callees:
 *     NtfsFreeRestartTable
 *     NtfsInitializeRestartTable
 */

unsigned __int16 *__fastcall NtfsUpdateOatVersion(__int64 a1, int a2)
{
  _ERESOURCE *Resource; // rbx
  unsigned __int16 *result; // rax
  _ERESOURCE *v6; // rcx

  if ( a2 )
  {
    v6 = *(_ERESOURCE **)(a1 + 4920);
    if ( v6 )
    {
      if ( v6 != (_ERESOURCE *)(a1 + 832) )
      {
        NtfsFreeRestartTable(v6);
        ExFreePoolWithTag(*(PVOID *)(a1 + 4920), 0);
      }
    }
    *(_QWORD *)(a1 + 4920) = a1 + 832;
    *(_DWORD *)(a1 + 4892) = a2;
    *(_DWORD *)(a1 + 4896) = 40;
    result = *(unsigned __int16 **)(a1 + 1040);
    *(_DWORD *)(a1 + 4900) = result[3];
  }
  else
  {
    Resource = (_ERESOURCE *)ExAllocatePoolWithTag((POOL_TYPE)528, 0xE0uLL, 'LFtN');
    result = (unsigned __int16 *)NtfsInitializeRestartTable(0x2Cu, 8u, 0, 0, Resource);
    *(_DWORD *)(a1 + 4892) = 0;
    *(_DWORD *)(a1 + 4896) = 44;
    *(_DWORD *)(a1 + 4900) = HIWORD(Resource[2].SystemResourcesList.Flink->Flink);
    *(_QWORD *)(a1 + 4920) = Resource;
  }
  return result;
}
