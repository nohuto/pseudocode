/*
 * XREFs of ?MarkDiagTrackActive@@YA_NXZ @ 0x18000805C
 * Callers:
 *     ?ServiceMain@@YAXKPEAPEAG@Z @ 0x180008890 (-ServiceMain@@YAXKPEAPEAG@Z.c)
 *     ?StandaloneMain@@YAXXZ @ 0x180008A00 (-StandaloneMain@@YAXXZ.c)
 *     ?UploadEtlFilesMain@@YAXXZ @ 0x180008B88 (-UploadEtlFilesMain@@YAXXZ.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

char MarkDiagTrackActive(void)
{
  const struct _TlgProvider_t *v0; // rcx
  HANDLE EventW; // rbx
  const GUID *v2; // r8
  const GUID *v3; // r9
  signed int LastError; // eax
  unsigned __int64 v6; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  EventW = CreateEventW(0LL, 1, 0, L"Global\\DiagTrackActiveEvent");
  if ( !EventW || GetLastError() == 183 )
  {
    if ( (unsigned int)dword_180143610 > 2
      && (qword_180143620 & 0x10000) != 0
      && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
    {
      TlgWrite(v0, &unk_1801108E1, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    return 0;
  }
  else
  {
    if ( EventW != hObject )
    {
      if ( hObject && !CloseHandle(hObject) )
      {
        LastError = GetLastError();
        v6 = (unsigned __int16)LastError | 0x80070000;
        if ( LastError <= 0 )
          v6 = (unsigned int)LastError;
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v6);
        JUMPOUT(0x180008138LL);
      }
      hObject = EventW;
    }
    return 1;
  }
}
