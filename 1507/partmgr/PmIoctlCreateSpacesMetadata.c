/*
 * XREFs of PmIoctlCreateSpacesMetadata @ 0x1C0017A20
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0001FD0 (PmFilterDeviceControl.c)
 * Callees:
 *     PmCreateSpacesMetadata @ 0x1C001BE38 (PmCreateSpacesMetadata.c)
 */

__int64 __fastcall PmIoctlCreateSpacesMetadata(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  unsigned int SpacesMetadata; // ebx
  struct _DISK_SPACES_METADATA *v4; // rbx

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) >= 0x260u )
  {
    v4 = *(struct _DISK_SPACES_METADATA **)(a2 + 24);
    KeWaitForSingleObject((PVOID)(v2 + 40), Executive, 0, 0, 0LL);
    SpacesMetadata = PmCreateSpacesMetadata((struct _DEVICE_EXTENSION *)v2, v4);
    KeReleaseMutex((PRKMUTEX)(v2 + 40), 0);
  }
  else
  {
    return (unsigned int)-1073741820;
  }
  return SpacesMetadata;
}
