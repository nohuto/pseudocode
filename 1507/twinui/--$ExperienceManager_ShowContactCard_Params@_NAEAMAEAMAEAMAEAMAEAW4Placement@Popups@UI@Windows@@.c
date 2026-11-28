/*
 * XREFs of ??$ExperienceManager_ShowContactCard_Params@_NAEAMAEAMAEAMAEAMAEAW4Placement@Popups@UI@Windows@@AEAW4ContactCardHeaderKind@Contacts@ApplicationModel@4@AEAW4ContactCardTabKind@674@@ExperienceManager_ShowContactCard@QuickConnectTelemetry@@QEAAX$$QEA_NAEAM111AEAW4Placement@Popups@UI@Windows@@AEAW4ContactCardHeaderKind@Contacts@ApplicationModel@5@AEAW4ContactCardTabKind@785@@Z @ 0x18025CFBC
 * Callers:
 *     ?ShowContactCard@CQuickConnectExperienceManager@@UEAAJU_GUID@@_KPEAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@6@W4Placement@Popups@UI@6@PEAUIContactCardOptions@456@ME@Z @ 0x180260280 (-ShowContactCard@CQuickConnectExperienceManager@@UEAAJU_GUID@@_KPEAUIContact@Contacts@Applicatio.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall QuickConnectTelemetry::ExperienceManager_ShowContactCard::ExperienceManager_ShowContactCard_Params<bool,float &,float &,float &,float &,enum Windows::UI::Popups::Placement &,enum Windows::ApplicationModel::Contacts::ContactCardHeaderKind &,enum Windows::ApplicationModel::Contacts::ContactCardTabKind &>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int *a7,
        int *a8,
        int *a9)
{
  __int64 v9; // r11
  __int64 v12; // r9
  const struct _TlgProvider_t *v13; // r10
  __int64 v14; // r11
  int v15; // ecx
  int v16; // ecx
  int v17; // edx
  int v18; // [rsp+30h] [rbp-91h] BYREF
  int v19; // [rsp+34h] [rbp-8Dh] BYREF
  int v20; // [rsp+38h] [rbp-89h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-81h] BYREF
  __int64 v22; // [rsp+60h] [rbp-61h]
  int v23; // [rsp+68h] [rbp-59h]
  int v24; // [rsp+6Ch] [rbp-55h]
  __int64 v25; // [rsp+70h] [rbp-51h]
  int v26; // [rsp+78h] [rbp-49h]
  int v27; // [rsp+7Ch] [rbp-45h]
  __int64 v28; // [rsp+80h] [rbp-41h]
  int v29; // [rsp+88h] [rbp-39h]
  int v30; // [rsp+8Ch] [rbp-35h]
  __int64 v31; // [rsp+90h] [rbp-31h]
  int v32; // [rsp+98h] [rbp-29h]
  int v33; // [rsp+9Ch] [rbp-25h]
  __int64 v34; // [rsp+A0h] [rbp-21h]
  int v35; // [rsp+A8h] [rbp-19h]
  int v36; // [rsp+ACh] [rbp-15h]
  int *v37; // [rsp+B0h] [rbp-11h]
  int v38; // [rsp+B8h] [rbp-9h]
  int v39; // [rsp+BCh] [rbp-5h]
  int *v40; // [rsp+C0h] [rbp-1h]
  int v41; // [rsp+C8h] [rbp+7h]
  int v42; // [rsp+CCh] [rbp+Bh]
  int *v43; // [rsp+D0h] [rbp+Fh]
  int v44; // [rsp+D8h] [rbp+17h]
  int v45; // [rsp+DCh] [rbp+1Bh]

  v9 = *(_QWORD *)(a1 + 48);
  if ( **(_DWORD **)(v9 + 40) > 5u )
  {
    if ( TlgKeywordOn(*(TraceLoggingHProvider *)(v9 + 40), 0x200000000000uLL) )
    {
      v24 = 0;
      v27 = 0;
      v30 = 0;
      v33 = 0;
      v36 = 0;
      v39 = 0;
      v42 = 0;
      v45 = 0;
      v31 = a5;
      v34 = a6;
      v22 = a2;
      v23 = 1;
      v25 = a3;
      v15 = *a7;
      v37 = &v20;
      v20 = v15;
      v26 = 4;
      v28 = v12;
      v16 = *a8;
      v40 = &v18;
      v29 = 4;
      v32 = 4;
      v35 = 4;
      v17 = *a9;
      v43 = &v19;
      v38 = 4;
      v18 = v16;
      v41 = 4;
      v19 = v17;
      v44 = 4;
      TlgWrite(v13, &unk_18062085D, (LPCGUID)(v14 + 8), 0LL, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
