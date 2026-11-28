/*
 * XREFs of ?InfoV_@InputDialTraceProvider@InputDial@@QEAAXPEBD0I0PEAD@Z @ 0x180049890
 * Callers:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800496D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x18004E4F4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     atexit @ 0x180106418 (atexit.c)
 *     _vsnwprintf_s @ 0x180107074 (_vsnwprintf_s.c)
 *     _alloca_probe @ 0x1803BD3F0 (_alloca_probe.c)
 */

void __fastcall InputDial::InputDialTraceProvider::InfoV_(
        InputDial::InputDialTraceProvider *this,
        const char *a2,
        const char *a3,
        BOOL a4,
        LPCCH lpMultiByteStr,
        va_list ArgList)
{
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v13; // rax
  int v14; // eax
  int v15; // ebx
  void (*v16)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL fPending; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-C8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *UserData; // [rsp+50h] [rbp-B0h] BYREF
  int v21; // [rsp+58h] [rbp-A8h]
  int v22; // [rsp+5Ch] [rbp-A4h]
  void *v23; // [rsp+60h] [rbp-A0h]
  int v24; // [rsp+68h] [rbp-98h]
  int v25; // [rsp+6Ch] [rbp-94h]
  const char *v26; // [rsp+70h] [rbp-90h]
  int v27; // [rsp+78h] [rbp-88h]
  int v28; // [rsp+7Ch] [rbp-84h]
  BOOL *p_fPending; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+88h] [rbp-78h]
  const char *v31; // [rsp+90h] [rbp-70h]
  int v32; // [rsp+98h] [rbp-68h]
  int v33; // [rsp+9Ch] [rbp-64h]
  wchar_t *v34; // [rsp+A0h] [rbp-60h]
  int v35; // [rsp+A8h] [rbp-58h]
  int v36; // [rsp+ACh] [rbp-54h]
  WCHAR WideCharStr[512]; // [rsp+B0h] [rbp-50h] BYREF
  wchar_t Buffer[2048]; // [rsp+4B0h] [rbp+3B0h] BYREF

  v9 = -1LL;
  if ( lpMultiByteStr && MultiByteToWideChar(0, 0, lpMultiByteStr, -1, WideCharStr, 512) )
    vsnwprintf_s(Buffer, 0x800uLL, 0xFFFFFFFFFFFFFFFFuLL, (const wchar_t *const)WideCharStr, ArgList);
  else
    Buffer[0] = 0;
  Context = 0LL;
  fPending = 0;
  if ( __std_init_once_begin_initialize(
         &`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper,
         0,
         &fPending,
         &Context)
    && fPending )
  {
    qword_1804DF8E0 = 0LL;
    Context = &qword_1804DF8D8;
    qword_1804DF8D8 = &InputDial::InputDialTraceProvider::`vftable';
    byte_1804DF8E8 = 0;
    dword_1804DF8EC = 0;
    qword_1804DF8F0 = (struct _tlgProvider_t *)&`InputDial::InputDialTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_a2004cb63247ae8f4d877f1cd9f10402_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1804DF8D8, qword_1804DF8F0, v16);
    InitOnceComplete(&`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper, 0, &qword_1804DF8D8);
  }
  v10 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v10 > 4u )
  {
    fPending = a4;
    v11 = -1LL;
    while ( Buffer[++v11] != 0 )
      ;
    v36 = 0;
    v34 = Buffer;
    v35 = 2 * v11 + 2;
    if ( a3 )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( a3[v13] );
      v14 = v13 + 1;
    }
    else
    {
      a3 = MultiByteStr;
      v14 = 1;
    }
    v32 = v14;
    p_fPending = &fPending;
    v31 = a3;
    v33 = 0;
    v30 = 4LL;
    if ( a2 )
    {
      do
        ++v9;
      while ( a2[v9] );
      v15 = v9 + 1;
    }
    else
    {
      a2 = MultiByteStr;
      v15 = 1;
    }
    *(_DWORD *)&EventDescriptor.Level = 4;
    UserData = *(unsigned __int16 **)(v10 + 8);
    v26 = a2;
    v27 = v15;
    v28 = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v21 = *UserData;
    v23 = &unk_180477078;
    v22 = 2;
    v24 = 45;
    v25 = 1;
    LODWORD(Context) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(*(_QWORD *)(v10 + 32), &EventDescriptor, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
