/*
 * XREFs of RaidFreeATADeviceIdMappings
 * Callers:
 *     DllUnload
 * Callees:
 *     <none>
 */

void RaidFreeATADeviceIdMappings()
{
  PVOID *v0; // rbx
  __int64 v1; // rax

  while ( 1 )
  {
    v0 = (PVOID *)ATADeviceIdList;
    if ( ATADeviceIdList == &ATADeviceIdList )
    {
      break;
    }
    if ( *((PVOID **)ATADeviceIdList + 1) != &ATADeviceIdList
      || (v1 = *(_QWORD *)ATADeviceIdList, *(PVOID *)(*(_QWORD *)ATADeviceIdList + 8LL) != ATADeviceIdList) )
    {
      __fastfail(3u);
    }
    ATADeviceIdList = *(PVOID *)ATADeviceIdList;
    *(_QWORD *)(v1 + 8) = &ATADeviceIdList;
    ExFreePoolWithTag(v0[3], 'HSaR');
    ExFreePoolWithTag(v0, 'HSaR');
  }
}
