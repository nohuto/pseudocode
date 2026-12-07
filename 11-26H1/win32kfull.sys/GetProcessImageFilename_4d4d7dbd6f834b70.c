/*
 * XREFs of GetProcessImageFilename
 * Callers:
 *     ?TraceChildWindowDpiTelemetry@@YAXPEAUtagWND@@0W4_CHILD_WINDOW_DPI_TELEMETRY@@@Z
 * Callees:
 *     GetProcessImageFileName
 */

const wchar_t **__fastcall GetProcessImageFilename(void **a1, wchar_t **a2)
{
  void *v2; // rcx
  const wchar_t **v4; // rbx
  const wchar_t **ProcessImageFileName; // rax
  wchar_t *v7; // rax
  wchar_t *v8; // rax
  HANDLE Handle; // [rsp+60h] [rbp+18h] BYREF

  v2 = *a1;
  v4 = 0LL;
  Handle = 0LL;
  if ( ObOpenObjectByPointer(v2, 0x200u, 0LL, 0x400u, (POBJECT_TYPE)PsProcessType, 0, &Handle) >= 0 )
  {
    ProcessImageFileName = (const wchar_t **)GetProcessImageFileName(Handle);
    v4 = ProcessImageFileName;
    if ( ProcessImageFileName )
    {
      v7 = wcsrchr(ProcessImageFileName[1], 0x5Cu);
      if ( v7 )
      {
        v8 = v7 + 1;
      }
      else
      {
        v8 = (wchar_t *)v4[1];
      }
      *a2 = v8;
    }
    ZwClose(Handle);
  }
  return v4;
}
