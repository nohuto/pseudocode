/*
 * XREFs of PciDeviceCleanupStaleCustomProperties @ 0x1400A1AF4
 * Callers:
 *     PciDeviceSetCustomProperties @ 0x1400A19C4 (PciDeviceSetCustomProperties.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciDeviceCleanupStaleCustomProperties(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  const DEVPROPKEY *v5; // rdx
  NTSTATUS result; // eax

  v3 = a2 + 12;
  v4 = 47LL;
  do
  {
    if ( *(int *)(v3 + 20) < 0 )
    {
      v5 = *(const DEVPROPKEY **)(v3 - 12);
      if ( v5->pid == 37 || v5->pid == 40 || v5->pid == 41 || v5->pid == 42 || v5->pid - 43 <= 1 )
        result = IoSetDevicePropertyData(
                   *(PDEVICE_OBJECT *)(a1 + 128),
                   v5,
                   0,
                   *(_DWORD *)(v3 - 4),
                   *(_DWORD *)v3,
                   0,
                   0LL);
    }
    v3 += 40LL;
    --v4;
  }
  while ( v4 );
  return result;
}
