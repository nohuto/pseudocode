/*
 * XREFs of GreNamedEscape
 * Callers:
 *     NtGdiExtEscape
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?EnsureUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     _tlgKeywordOn
 *     Feature_Servicing_ATMAPITelemetryPrivacyTag__private_IsEnabledDeviceUsageNoInline
 *     UmfdFontManagement
 */

__int64 __fastcall GreNamedEscape(wchar_t *Str1, int a2, unsigned int a3, void *a4, unsigned int a5, void *a6)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // ebx
  __int64 v14; // rcx
  _QWORD *CurrentProcessWin32Process; // rax
  int v16; // r8d
  signed __int32 v17; // eax
  signed __int32 v18; // ett
  ULONG CurrentServiceSessionId; // esi
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // r9
  BOOL v24; // [rsp+40h] [rbp-18h] BYREF
  BOOL v25; // [rsp+44h] [rbp-14h] BYREF
  __int64 v26; // [rsp+48h] [rbp-10h] BYREF

  v12 = 0;
  if ( _wcsicmp(Str1, L"atmlib.dll") )
  {
    if ( _wcsicmp(Str1, L"atmfd.dll") )
    {
      return 3221225474LL;
    }
    CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v14);
    v10 = (__int64)CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      if ( *CurrentProcessWin32Process )
      {
        v11 = (unsigned int)(a2 - 9473);
        if ( (unsigned int)v11 <= 0x13 )
        {
          v16 = 1 << (a2 - 1);
          _m_prefetchw((char *)CurrentProcessWin32Process + 292);
          v17 = *((_DWORD *)CurrentProcessWin32Process + 73);
          do
          {
            v11 = v16 | (unsigned int)v17;
            v18 = v17;
            v17 = _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 292), v11, v17);
          }
          while ( v18 != v17 );
          if ( (v17 & v16) == 0 )
          {
            CurrentServiceSessionId = RtlGetCurrentServiceSessionId();
            if ( (unsigned int)Feature_Servicing_ATMAPITelemetryPrivacyTag__private_IsEnabledDeviceUsageNoInline() )
            {
              if ( (unsigned int)dword_1403B0AF8 > 5 && tlgKeywordOn((__int64)&dword_1403B0AF8, 0x400000000000LL) )
              {
                v25 = a2;
                v26 = 0x1000000LL;
                v24 = CurrentServiceSessionId != 0;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                  (__int64)&dword_1403B0AF8,
                  byte_140380555,
                  v20,
                  v21,
                  (__int64)&v26,
                  (__int64)&v25,
                  (__int64)&v24);
              }
            }
            else if ( (unsigned int)dword_1403B0AF8 > 5 && tlgKeywordOn((__int64)&dword_1403B0AF8, 0x400000000000LL) )
            {
              v24 = a2;
              v25 = CurrentServiceSessionId != 0;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                (__int64)&dword_1403B0AF8,
                byte_1403805A5,
                v22,
                v23,
                (__int64)&v24,
                (__int64)&v25);
            }
          }
        }
      }
    }
  }
  if ( a2 == 256 || (unsigned int)(a2 - 9473) <= 0x13 )
  {
    UmfdHostLifeTimeManager::EnsureUmfdHost(v11, v10);
    return (unsigned int)UmfdFontManagement(0LL, 0LL, a2, a3, a4, a5, a6);
  }
  return v12;
}
