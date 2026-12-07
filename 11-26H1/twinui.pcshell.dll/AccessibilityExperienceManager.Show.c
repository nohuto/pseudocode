/*
 * XREFs of ?Show@AccessibilityExperienceManager@@UEAAJH@Z
 * Callers:
 *     ?OnDeviceUpdate@AccessibilityExperienceManager@@UEAAXPEBUDeviceInfo@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@6@Z
 *     ?Provider@GazeUITraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AccessibilityExperienceManager::Show(AccessibilityExperienceManager *this, int a2)
{
  __int64 v4; // rcx
  __int64 v5; // rsi
  __int64 v6; // rbx
  const struct _tlgProvider_t *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  int v11; // [rsp+50h] [rbp-20h] BYREF
  const wchar_t *v12; // [rsp+58h] [rbp-18h] BYREF
  __int64 v13; // [rsp+60h] [rbp-10h] BYREF
  bool v14; // [rsp+90h] [rbp+20h] BYREF
  bool v15; // [rsp+A0h] [rbp+30h] BYREF
  int pvParam; // [rsp+A8h] [rbp+38h] BYREF

  pvParam = 0;
  if ( !SystemParametersInfoW(0xAAu, 0, &pvParam, 0) || pvParam )
  {
    a2 = 0;
  }
  v4 = *((_QWORD *)this + 29);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, bool))(*(_QWORD *)v4 + 40LL))(v4, a2 == 0);
  }
  v5 = *((_QWORD *)this + 29);
  v6 = *((_QWORD *)this + 33);
  v7 = GazeUITraceLogging::Provider(v4);
  if ( *(_DWORD *)v7 > 5u )
  {
    v11 = a2;
    v13 = 0x1000000LL;
    v12 = (const wchar_t *)"AccessibilityExperienceManager::Show";
    v14 = v6 != 0;
    v15 = v5 != 0;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      (__int64)v7,
      byte_18085DB19,
      v8,
      v9,
      (__int64)&v13,
      &v12,
      (__int64)&v11,
      (__int64)&v15,
      (__int64)&v14);
  }
  return 0LL;
}
