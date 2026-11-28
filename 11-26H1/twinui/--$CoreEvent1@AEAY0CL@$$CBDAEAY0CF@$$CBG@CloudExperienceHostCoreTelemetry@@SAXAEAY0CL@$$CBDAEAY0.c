/*
 * XREFs of ??$CoreEvent1@AEAY0CL@$$CBDAEAY0CF@$$CBG@CloudExperienceHostCoreTelemetry@@SAXAEAY0CL@$$CBDAEAY0CF@$$CBG@Z @ 0x1803A0088
 * Callers:
 *     wil::details::ScopeExitFn__lambda_bb5b0df03c3ded934ed2cceaff6113d7___::_ScopeExitFn__lambda_bb5b0df03c3ded934ed2cceaff6113d7___ @ 0x1803A0F68 (wil--details--ScopeExitFn__lambda_bb5b0df03c3ded934ed2cceaff6113d7___--_ScopeExitFn__lambda_bb5b.c)
 *     ?_LaunchCloudExperienceHostModal@@YAJPEAUIHostAppManager@@PEBGK@Z @ 0x1803A3D60 (-_LaunchCloudExperienceHostModal@@YAJPEAUIHostAppManager@@PEBGK@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180008850 (--$Write@U-$_tlgWrapSz@D@@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJP.c)
 *     _tlgKeywordOn @ 0x180040BC4 (_tlgKeywordOn.c)
 *     ?Provider@CloudExperienceHostCoreLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1803A2F84 (-Provider@CloudExperienceHostCoreLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall CloudExperienceHostCoreTelemetry::CoreEvent1<char const (&)[43],unsigned short const (&)[37]>(
        const WCHAR *a1,
        __int64 a2)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  const wchar_t *v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF
  const CHAR *v9; // [rsp+60h] [rbp+18h] BYREF

  v8 = a2;
  v7 = (const wchar_t *)a1;
  v2 = CloudExperienceHostCoreLogging::Provider();
  if ( *(_DWORD *)v2 > 5u )
  {
    LOBYTE(v2) = tlgKeywordOn((__int64)v2, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v8 = 0x1000000LL;
      v7 = L"Stop listening for app state changes";
      v9 = "AppManager-_LaunchCloudExperienceHostModal";
      LOBYTE(v2) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
                     v3,
                     (__int64)&unk_18048825F,
                     v4,
                     v5,
                     &v9,
                     (const WCHAR **)&v7,
                     (__int64)&v8);
    }
  }
  return (char)v2;
}
