/*
 * XREFs of ?StartListener@CETWListener@@QEAAJAEBV?$CCoSimpleArray@U_GUID@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@@@Q6AXPEAU_EVENT_RECORD@@@Z@Z @ 0x1805B6C9C
 * Callers:
 *     ?OnHandleSignaled@CETWListenerSSO@@UEAAJPEAXIIPEAPEAXPEAI@Z @ 0x1803C5070 (-OnHandleSignaled@CETWListenerSSO@@UEAAJPEAXIIPEAPEAXPEAI@Z.c)
 *     ?Start@CETWListenerSSO@@UEAAJIPEAPEAXPEAI@Z @ 0x1803C5240 (-Start@CETWListenerSSO@@UEAAJIPEAPEAXPEAI@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     ?StopListener@CETWListener@@QEAAJXZ @ 0x1805B6FE8 (-StopListener@CETWListener@@QEAAJXZ.c)
 *     ?_StartTrace@CETWListener@@AEAAJI@Z @ 0x1805B70D0 (-_StartTrace@CETWListener@@AEAAJI@Z.c)
 *     ?_StopTrace@CETWListener@@AEAAJI@Z @ 0x1805B718C (-_StopTrace@CETWListener@@AEAAJI@Z.c)
 */

__int64 __fastcall CETWListener::StartListener(CETWListener *this, _QWORD *a2)
{
  __int64 v4; // rax
  unsigned int v5; // esi
  int started; // ebx
  __int64 v7; // rcx
  __int64 v8; // r14
  GUID *v9; // r15
  GUID v10; // xmm0
  char *v11; // r12
  TRACEHANDLE v12; // r14
  bool v13; // sf
  signed int v14; // eax
  TRACEHANDLE v15; // rbx
  signed int LastError; // eax
  _QWORD *v17; // rax
  ULONGLONG MatchAnyKeyword; // [rsp+28h] [rbp-E0h]
  LPOLESTR lpsz; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B8h]
  __int64 v22; // [rsp+58h] [rbp-B0h]
  _EVENT_TRACE_LOGFILEW Logfile; // [rsp+68h] [rbp-A0h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xCu, (__int64)&WPP_801c1352a1f01ab73a8cad47382cc673_Traceguids);
  v4 = a2[1];
  v5 = 0;
  *((_QWORD *)this + 56) = v4;
  started = -2147024809;
  if ( !v4 )
    goto LABEL_32;
  v7 = 0LL;
  while ( 1 )
  {
    v8 = 56 * v7;
    v9 = (GUID *)((char *)this + 56 * v7 + 40);
    v10 = *(GUID *)(*a2 + 16 * v7);
    lpsz = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    *v9 = v10;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
    v21 = -1LL;
    v22 = -1LL;
    started = StringFromCLSID(v9, &lpsz);
    if ( started < 0 )
      break;
    LODWORD(MatchAnyKeyword) = v5;
    started = StringCchPrintfW((unsigned __int16 *)&Logfile, 128LL, L"ETWListener-%s-%d", lpsz, MatchAnyKeyword);
    if ( started < 0 )
      break;
    v11 = (char *)this + v8;
    started = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (LPVOID *)((char *)this + v8 + 8),
                (__int64)&Logfile,
                0xFFFFFFFFFFFFFFFFuLL);
    if ( started < 0 )
      break;
    if ( (int)CETWListener::_StartTrace(this, v5) < 0 )
    {
      started = CETWListener::_StopTrace(this, v5);
      if ( started < 0 )
        break;
      started = CETWListener::_StartTrace(this, v5);
      if ( started < 0 )
        break;
    }
    v12 = *(_QWORD *)((char *)this + v8 + 32);
    started = EnableTraceEx2(v12, v9, 1u, 5u, 0LL, 0LL, 0, 0LL);
    v13 = started < 0;
    if ( started > 0 )
    {
      started = (unsigned __int16)started | 0x80070000;
      v13 = started < 0;
    }
    if ( v13 )
      break;
    v14 = EnableTraceEx2(v12, v9, 2u, 5u, 0LL, 0LL, 0xFFFFFFFF, 0LL);
    started = v14;
    if ( v14 > 0 )
      started = (unsigned __int16)v14 | 0x80070000;
    if ( started < 0 )
      break;
    Logfile.LogFileName = 0LL;
    memset_0(&Logfile.LoggerName, 0, 0x1B8uLL);
    Logfile.LoggerName = (LPWSTR)*((_QWORD *)v11 + 1);
    Logfile.LogFileMode |= 0x10000100u;
    Logfile.EventCallback = (PEVENT_CALLBACK)CETWListenerSSO::s_ETWCallback;
    v15 = OpenTraceW(&Logfile);
    if ( v15 == -1LL )
    {
      LastError = GetLastError();
      started = LastError;
      if ( LastError > 0 )
        started = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      v17 = operator new((DirectUI *)8, (const struct std::nothrow_t *)&std::nothrow);
      if ( !v17 )
      {
        started = -2147024882;
        break;
      }
      *v17 = v15;
      if ( SHCreateThread(CETWListener::s_BeginProcessing, v17, 0x1010u, 0LL) )
      {
        started = 0;
        goto LABEL_26;
      }
      started = ResultFromKnownLastError();
    }
    if ( started < 0 )
      break;
LABEL_26:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
    v7 = ++v5;
    if ( (unsigned __int64)v5 >= *((_QWORD *)this + 56) )
      goto LABEL_30;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
LABEL_30:
  if ( started < 0 )
  {
LABEL_32:
    CETWListener::StopListener(this);
    goto LABEL_33;
  }
  *((_BYTE *)this + 456) = 1;
LABEL_33:
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_d(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0xDu,
      (__int64)&WPP_801c1352a1f01ab73a8cad47382cc673_Traceguids,
      started);
  return (unsigned int)started;
}
