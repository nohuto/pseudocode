/*
 * XREFs of ??$ExperienceManager_CheckAndPopulateContact_PopulatedContact@_N@ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAAX$$QEA_N@Z @ 0x18025C720
 * Callers:
 *     _lambda_9f37cfdc7bed9d393d866ee7c5ca0047_::operator() @ 0x18025E064 (_lambda_9f37cfdc7bed9d393d866ee7c5ca0047_--operator().c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::ExperienceManager_CheckAndPopulateContact_PopulatedContact<bool>(
        __int64 a1)
{
  const struct _TlgProvider_t *v1; // rcx
  const struct _TlgProvider_t *v2; // rcx
  __int64 v3; // r9
  __int64 v4; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v6; // [rsp+50h] [rbp-28h]
  int v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+5Ch] [rbp-1Ch]

  v1 = *(const struct _TlgProvider_t **)(*(_QWORD *)(a1 + 48) + 40LL);
  if ( *(_DWORD *)v1 > 5u )
  {
    if ( TlgKeywordOn(v1, 0x200000000000uLL) )
    {
      v8 = 0;
      v6 = v4;
      v7 = 1;
      TlgWrite(v2, &unk_1806202C7, (LPCGUID)(v3 + 8), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
