/*
 * XREFs of ??$PinSizeGet@W4_LSA_USER_ACCOUNT_TYPE@@AEAI@PinListDoGetValueAsyncWork@SignInOptionsPageTelemetry@@QEAAX$$QEAW4_LSA_USER_ACCOUNT_TYPE@@AEAI@Z @ 0x1801BA0CC
 * Callers:
 *     ?DoGetValueAsyncWork@CPinList@DataModel@SystemSettings@@UEAAXXZ @ 0x1801C0AF0 (-DoGetValueAsyncWork@CPinList@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180060DB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180060DDC (_TlgWrite.c)
 */

void __fastcall SignInOptionsPageTelemetry::PinListDoGetValueAsyncWork::PinSizeGet<enum _LSA_USER_ACCOUNT_TYPE,unsigned int &>(
        __int64 a1)
{
  const struct _TlgProvider_t *v1; // rcx
  const struct _TlgProvider_t *v2; // rcx
  __int64 v3; // r9
  int *v4; // r10
  int *v5; // r11
  int v6; // eax
  int v7; // [rsp+30h] [rbp-68h] BYREF
  int v8; // [rsp+34h] [rbp-64h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v10; // [rsp+60h] [rbp-38h]
  int v11; // [rsp+68h] [rbp-30h]
  int v12; // [rsp+6Ch] [rbp-2Ch]
  int *v13; // [rsp+70h] [rbp-28h]
  int v14; // [rsp+78h] [rbp-20h]
  int v15; // [rsp+7Ch] [rbp-1Ch]

  v1 = *(const struct _TlgProvider_t **)(*(_QWORD *)(a1 + 48) + 40LL);
  if ( *(_DWORD *)v1 > 5u )
  {
    if ( TlgKeywordOn(v1, 0x400000000000uLL) )
    {
      v6 = *v5;
      v12 = 0;
      v15 = 0;
      v8 = v6;
      v10 = &v8;
      v7 = *v4;
      v13 = &v7;
      v11 = 4;
      v14 = 4;
      TlgWrite(v2, &unk_18029FB9E, (LPCGUID)(v3 + 8), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
