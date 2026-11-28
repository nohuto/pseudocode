/*
 * XREFs of ?IsOOBEWnfPublishedExternally@@YA_NXZ @ 0x1400877FC
 * Callers:
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140087A28 (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x140044138 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x14004F97C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     WLGetTSActivityId @ 0x140052B34 (WLGetTSActivityId.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 */

char __fastcall IsOOBEWnfPublishedExternally(HKEY a1)
{
  char v1; // bl
  unsigned int v3; // [rsp+20h] [rbp-49h] BYREF
  GUID v4; // [rsp+28h] [rbp-41h] BYREF
  unsigned __int16 v5[8]; // [rsp+38h] [rbp-31h] BYREF
  __int128 v6; // [rsp+48h] [rbp-21h]
  __int128 v7; // [rsp+58h] [rbp-11h]
  wchar_t v8; // [rsp+68h] [rbp-1h]
  unsigned __int16 v9[8]; // [rsp+70h] [rbp+7h] BYREF
  __int128 v10; // [rsp+80h] [rbp+17h]
  _OWORD v11[2]; // [rsp+90h] [rbp+27h]

  v8 = aOobecompletewn[24];
  *(_OWORD *)v9 = *(_OWORD *)L"Software\\Microsoft\\Shell\\Oobe";
  v3 = 0;
  v1 = 0;
  v10 = *(_OWORD *)L"\\Microsoft\\Shell\\Oobe";
  v11[0] = *(_OWORD *)L"ft\\Shell\\Oobe";
  *(_OWORD *)((char *)v11 + 12) = *(_OWORD *)L"ll\\Oobe";
  *(_OWORD *)v5 = *(_OWORD *)L"OobeCompleteWnfSupported";
  v6 = *(_OWORD *)L"leteWnfSupported";
  v7 = *(_OWORD *)L"upported";
  if ( SHRegGetDWORD(a1, (const WCHAR *)v9, (const WCHAR *)v5, &v3) >= 0 )
  {
    if ( v3 )
    {
      v4 = 0LL;
      v1 = 1;
      WLGetTSActivityId(&v4);
      if ( (unsigned int)dword_1400DD740 > 4 )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (__int64)&dword_1400DD740,
          byte_1400CABE3,
          &v4,
          0LL);
    }
  }
  return v1;
}
