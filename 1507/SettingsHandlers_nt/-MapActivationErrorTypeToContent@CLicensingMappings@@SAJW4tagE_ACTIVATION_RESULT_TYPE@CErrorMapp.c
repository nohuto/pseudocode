/*
 * XREFs of ?MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapping@@PEAPEAG@Z @ 0x180041D48
 * Callers:
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x18003AAF8 (-GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180039458 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003D8AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CLicensingMappings::MapActivationErrorTypeToContent(int a1, const wchar_t **a2)
{
  unsigned int v2; // ebx
  const wchar_t *v4; // r9
  int *v5; // rcx
  unsigned int v6; // eax
  int v8; // [rsp+20h] [rbp-E0h] BYREF
  const wchar_t *v9; // [rsp+28h] [rbp-D8h]
  int v10; // [rsp+30h] [rbp-D0h]
  const wchar_t *v11; // [rsp+38h] [rbp-C8h]
  int v12; // [rsp+40h] [rbp-C0h]
  const wchar_t *v13; // [rsp+48h] [rbp-B8h]
  int v14; // [rsp+50h] [rbp-B0h]
  const wchar_t *v15; // [rsp+58h] [rbp-A8h]
  int v16; // [rsp+60h] [rbp-A0h]
  const wchar_t *v17; // [rsp+68h] [rbp-98h]
  int v18; // [rsp+70h] [rbp-90h]
  const wchar_t *v19; // [rsp+78h] [rbp-88h]
  int v20; // [rsp+80h] [rbp-80h]
  const wchar_t *v21; // [rsp+88h] [rbp-78h]
  int v22; // [rsp+90h] [rbp-70h]
  const wchar_t *v23; // [rsp+98h] [rbp-68h]
  int v24; // [rsp+A0h] [rbp-60h]
  const wchar_t *v25; // [rsp+A8h] [rbp-58h]
  int v26; // [rsp+B0h] [rbp-50h]
  const wchar_t *v27; // [rsp+B8h] [rbp-48h]
  int v28; // [rsp+C0h] [rbp-40h]
  const wchar_t *v29; // [rsp+C8h] [rbp-38h]
  int v30; // [rsp+D0h] [rbp-30h]
  const wchar_t *v31; // [rsp+D8h] [rbp-28h]
  int v32; // [rsp+E0h] [rbp-20h]
  const wchar_t *v33; // [rsp+E8h] [rbp-18h]
  int v34; // [rsp+F0h] [rbp-10h]
  const wchar_t *v35; // [rsp+F8h] [rbp-8h]
  int v36; // [rsp+100h] [rbp+0h]
  const wchar_t *v37; // [rsp+108h] [rbp+8h]
  int v38; // [rsp+110h] [rbp+10h]
  const wchar_t *v39; // [rsp+118h] [rbp+18h]

  v2 = 0;
  if ( a1 && a2 )
  {
    v8 = 6;
    v9 = L"SystemSettings_Activation_BLOCKED_PRODUCT_KEY_CONTENT";
    v4 = L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT";
    v10 = 3;
    v11 = L"SystemSettings_Activation_USED_PRODUCT_KEY_CONTENT";
    v5 = &v8;
    v12 = 2;
    v13 = L"SystemSettings_Activation_INVALID_PRODUCT_KEY_CONTENT";
    v15 = L"SystemSettings_Activation_IDS_HARDWARE_OOT_CONTENT";
    v17 = L"SystemSettings_Activation_GEO_BLOCKED_CONTENT";
    v19 = L"SystemSettings_Activation_AVS_ERROR_CONTENT";
    v21 = L"SystemSettings_Activation_NETWORK_UNAVAILABLE_CONTENT";
    v23 = L"SystemSettings_Activation_OEM_SLP_CONTENT";
    v25 = L"SystemSettings_Activation_VOLUME_SLP_CONTENT";
    v27 = L"SystemSettings_Activation_OEM_OOT_CONTENT";
    v29 = L"SystemSettings_Activation_SOFTMOD_CONTENT";
    v33 = L"SystemSettings_Activation_COA_CONTENT";
    v35 = L"SystemSettings_Activation_IA_GENERIC_CONTENT";
    v37 = L"SystemSettings_Activation_IA_HOST_NOT_ACTIVATED_CONTENT";
    v39 = L"SystemSettings_Activation_KMS_NOT_FOUND";
    v6 = 0;
    v14 = 7;
    v16 = 10;
    v18 = 8;
    v20 = 4;
    v22 = 12;
    v24 = 11;
    v26 = 13;
    v28 = 14;
    v30 = 16;
    v31 = L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT";
    v32 = 5;
    v34 = 17;
    v36 = 18;
    v38 = 19;
    while ( a1 != *v5 )
    {
      ++v6;
      v5 += 4;
      if ( v6 >= 0x10 )
        goto LABEL_9;
    }
    v4 = (&v9)[2 * v6];
LABEL_9:
    *a2 = v4;
  }
  else
  {
    v2 = -2147024809;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
