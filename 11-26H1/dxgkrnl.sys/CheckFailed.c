/*
 * XREFs of ?CheckFailed@@YA_NJW4_D3DKMT_DISPLAYMUX_SWITCH_ERROR_STAGE@@AEAU_DISPLAYMUX_SWITCH_CONTEXT@@IPEAD@Z
 * Callers:
 *     ?CreateSwitchOperation@DISPLAY_MUX_MGR@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_PREPARE@@@Z
 *     ?FinishSwitch@DISPLAY_MUX_SWITCH_OPERATION@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_STATUS@@@Z
 *     ?PerformSwitch@DISPLAY_MUX_SWITCH_OPERATION@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_STATUS@@PEAH@Z
 *     _lambda_d63c6bf95140f8fcb5646e9cb4f63db9_::operator()
 *     DxgkDisplayMuxSwitchExecute
 *     DxgkDisplayMuxSwitchFinish
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U3@U3@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@55AEBU?$_tlgWrapSz@D@@@Z
 *     ?RtlStringCbCopyA@@YAJPEAD_KPEBD@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     DxgkWriteDiagEntry
 *     Feature_DisplayMuxSwitchAccessCheck__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall CheckFailed(int a1, int a2, __int64 a3, unsigned int a4)
{
  __int64 v5; // rdi
  __int64 v7; // r14
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v12; // rcx
  __int64 v13; // r9
  int v14; // [rsp+50h] [rbp-61h] BYREF
  int v15; // [rsp+54h] [rbp-5Dh] BYREF
  int v16; // [rsp+58h] [rbp-59h] BYREF
  __int64 v17; // [rsp+60h] [rbp-51h] BYREF
  __int64 v18; // [rsp+68h] [rbp-49h] BYREF
  const CHAR *v19[2]; // [rsp+70h] [rbp-41h] BYREF
  int v20; // [rsp+80h] [rbp-31h] BYREF
  int v21; // [rsp+84h] [rbp-2Dh]
  __int64 v22; // [rsp+88h] [rbp-29h]
  __int128 v23; // [rsp+90h] [rbp-21h]
  __int64 v24; // [rsp+A0h] [rbp-11h]
  __int64 v25; // [rsp+A8h] [rbp-9h]
  int v26; // [rsp+B0h] [rbp-1h]
  int v27; // [rsp+B4h] [rbp+3h]
  __int64 v28; // [rsp+B8h] [rbp+7h]

  v5 = a2;
  v7 = a1;
  if ( a1 >= 0 )
  {
    WdLogSingleEntry3(4LL, a2, a4, (__int64)"onecoreuap\\windows\\core\\dxkernel\\dxgkrnl\\port\\dpdisplaymux.cxx");
    WdLogGlobalForLineNumber = 4604;
    if ( (unsigned int)dword_1401685B8 > 5 && tlgKeywordOn((__int64)&dword_1401685B8, 512LL) )
    {
      v19[0] = "onecoreuap\\windows\\core\\dxkernel\\dxgkrnl\\port\\dpdisplaymux.cxx";
      v18 = a3 + 16;
      v16 = a4;
      v15 = v5;
      v14 = v7;
      v17 = 2048LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v12,
        byte_14014899D,
        (const GUID *)a3,
        v13,
        (__int64)&v17,
        &v18,
        (__int64)&v14,
        (__int64)&v15,
        (__int64)&v16,
        v19);
    }
    if ( *(_DWORD *)(a3 + 52) && dword_14016B5B0 != (_DWORD)v5 )
    {
      v25 = 0LL;
      v20 = 6;
      v22 = 0LL;
      v23 = 0LL;
      v21 = 64;
      v24 = 0LL;
      v26 = 133;
      v27 = v5;
      v28 = 0LL;
      DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)&v20);
      dword_14016B5B0 = v5;
    }
    return 0;
  }
  else
  {
    if ( !*(_DWORD *)(a3 + 64) )
    {
      *(_DWORD *)(a3 + 212) |= 1u;
      *(_DWORD *)(a3 + 64) = a1;
      *(_DWORD *)(a3 + 56) = a2;
      *(_DWORD *)(a3 + 60) = 0;
      *(_DWORD *)(a3 + 68) = a4;
      RtlStringCbCopyA(
        (char *)(a3 + 72),
        0x80uLL,
        "onecoreuap\\windows\\core\\dxkernel\\dxgkrnl\\port\\dpdisplaymux.cxx");
      WdLogSingleEntry4(
        2LL,
        v7,
        v5,
        a4,
        (__int64)"onecoreuap\\windows\\core\\dxkernel\\dxgkrnl\\port\\dpdisplaymux.cxx");
      WdLogGlobalForLineNumber = 4563;
      v25 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      v20 = 6;
      v21 = 64;
      v24 = 0LL;
      v26 = 132;
      v27 = v7;
      v28 = (unsigned int)v5 | 0x100000000LL;
      DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)&v20);
      if ( (unsigned int)dword_1401685B8 > 5 && tlgKeywordOn((__int64)&dword_1401685B8, 512LL) )
      {
        v17 = (__int64)"onecoreuap\\windows\\core\\dxkernel\\dxgkrnl\\port\\dpdisplaymux.cxx";
        v18 = a3 + 16;
        v14 = a4;
        v15 = v5;
        v16 = v7;
        v19[0] = (const CHAR *)2048;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v8,
          byte_140148927,
          (const GUID *)a3,
          v9,
          (__int64)v19,
          &v18,
          (__int64)&v16,
          (__int64)&v15,
          (__int64)&v14,
          (const CHAR **)&v17);
      }
      if ( *(_DWORD *)(a3 + 48) )
      {
        if ( !(unsigned int)Feature_DisplayMuxSwitchAccessCheck__private_IsEnabledDeviceUsageNoInline()
          || (LOBYTE(v10) = 1, (unsigned __int8)WdIsDebuggerPresent(v10)) )
        {
          __debugbreak();
        }
      }
    }
    return 1;
  }
}
