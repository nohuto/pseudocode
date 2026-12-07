/*
 * XREFs of EtwTraceDwmVisRgnDirty
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pp_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceDwmVisRgnDirty(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_Win32kEnableBits & 0x1000000) != 0 )
  {
    return McTemplateK0pp_EtwWriteTransfer(a1, &DwmVisRgnDirty, a3, a1, a2);
  }
  return result;
}
