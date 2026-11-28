/*
 * XREFs of NtfsStorageDriverCallout @ 0x14002B790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NtfsStorageDriverCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 8) = IofCallDriver(*(PDEVICE_OBJECT *)Parameter, *((PIRP *)Parameter + 1));
}
