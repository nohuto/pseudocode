/*
 * XREFs of BiSetBootOptions
 * Callers:
 *     BiExportEfiBootManager
 * Callees:
 *     BiAcquirePrivilege
 *     BiLogMessage
 *     BiReleasePrivilege
 *     ZwSetBootOptions
 */

__int64 __fastcall BiSetBootOptions(PBOOT_OPTIONS BootOptions, ULONG FieldsToChange)
{
  NTSTATUS v4; // ebx
  NTSTATUS v5; // eax
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  v4 = BiAcquirePrivilege(0x16u, (__int64)&v7);
  if ( v4 >= 0 )
  {
    v5 = ZwSetBootOptions(BootOptions, FieldsToChange);
    v4 = v5;
    if ( v5 < 0 )
    {
      BiLogMessage(4LL, (__int64)L"Failed to set boot options. Status: %x", (unsigned int)v5);
    }
    BiReleasePrivilege((__int64)&v7);
  }
  return (unsigned int)v4;
}
