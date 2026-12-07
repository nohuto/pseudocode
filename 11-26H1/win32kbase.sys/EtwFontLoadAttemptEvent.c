/*
 * XREFs of EtwFontLoadAttemptEvent
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0zqzt_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwFontLoadAttemptEvent(const wchar_t *a1, __int64 a2, const wchar_t *a3, char a4)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_Win32kEnableBits & 0x40000000) != 0 )
  {
    return McTemplateK0zqzt_EtwWriteTransfer((__int64)a1, a2, (__int64)a3, a1, a2, a3, a4);
  }
  return result;
}
