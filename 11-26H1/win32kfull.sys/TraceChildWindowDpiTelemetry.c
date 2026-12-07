/*
 * XREFs of ?TraceChildWindowDpiTelemetry@@YAXPEAUtagWND@@0W4_CHILD_WINDOW_DPI_TELEMETRY@@@Z
 * Callers:
 *     ?xxxForceUpdateProcessDpiAwarenessContext@@YAXPEAUtagWND@@K@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     xxxCreateWindowEx
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@4@Z
 *     GetProcessImageFilename
 */

int __fastcall TraceChildWindowDpiTelemetry(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rax
  wchar_t *v4; // rbx
  __int64 v7; // rdi
  void **v8; // r12
  const wchar_t **ProcessImageFilename; // rax
  void **v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  const wchar_t *v13; // r14
  __int64 v14; // rsi
  wchar_t *v16; // [rsp+80h] [rbp+40h] BYREF
  wchar_t *v17; // [rsp+88h] [rbp+48h] BYREF
  const wchar_t *v18; // [rsp+98h] [rbp+58h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v4 = (wchar_t *)&pszFormat;
  v16 = (wchar_t *)&pszFormat;
  v17 = (wchar_t *)&pszFormat;
  v7 = 0LL;
  v8 = *(void ***)(v3 + 456);
  ProcessImageFilename = GetProcessImageFilename(v8, &v16);
  v13 = v16;
  v14 = (__int64)ProcessImageFilename;
  if ( a2 )
  {
    ProcessImageFilename = *(const wchar_t ***)(a2 + 16);
    v10 = (void **)ProcessImageFilename[57];
    if ( v8 == v10 )
    {
      v4 = v16;
    }
    else
    {
      ProcessImageFilename = GetProcessImageFilename(v10, &v17);
      v4 = v17;
      v7 = (__int64)ProcessImageFilename;
    }
  }
  if ( (unsigned int)dword_1403B0AF8 > 5 && (qword_1403B0B08 & 0x400000000000LL) != 0 )
  {
    LODWORD(ProcessImageFilename) = 0;
    if ( (qword_1403B0B10 & 0x400000000000LL) == qword_1403B0B10 )
    {
      v17 = v4;
      v18 = v13;
      LODWORD(v16) = a3;
      LODWORD(ProcessImageFilename) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
                                        (__int64)v10,
                                        byte_14037D846,
                                        v11,
                                        v12,
                                        (__int64)&v16,
                                        &v18,
                                        (const wchar_t **)&v17);
    }
  }
  if ( v14 )
  {
    LODWORD(ProcessImageFilename) = FreeTmpBuffer(v14);
  }
  if ( v7 )
  {
    LODWORD(ProcessImageFilename) = FreeTmpBuffer(v7);
  }
  return (int)ProcessImageFilename;
}
