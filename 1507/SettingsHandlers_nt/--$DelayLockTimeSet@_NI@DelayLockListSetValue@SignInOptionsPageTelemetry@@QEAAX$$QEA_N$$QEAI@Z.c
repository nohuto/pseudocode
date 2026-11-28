/*
 * XREFs of ??$DelayLockTimeSet@_NI@DelayLockListSetValue@SignInOptionsPageTelemetry@@QEAAX$$QEA_N$$QEAI@Z @ 0x1801D5E68
 * Callers:
 *     ?SetValue@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1801D73E0 (-SetValue@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180060DB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180060DDC (_TlgWrite.c)
 */

void __fastcall SignInOptionsPageTelemetry::DelayLockListSetValue::DelayLockTimeSet<bool,unsigned int>(__int64 a1)
{
  const struct _TlgProvider_t *v1; // rcx
  const struct _TlgProvider_t *v2; // rcx
  __int64 v3; // r9
  int *v4; // r10
  __int64 v5; // r11
  int v6; // eax
  int v7; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v9; // [rsp+60h] [rbp-38h]
  int v10; // [rsp+68h] [rbp-30h]
  int v11; // [rsp+6Ch] [rbp-2Ch]
  int *v12; // [rsp+70h] [rbp-28h]
  int v13; // [rsp+78h] [rbp-20h]
  int v14; // [rsp+7Ch] [rbp-1Ch]

  v1 = *(const struct _TlgProvider_t **)(*(_QWORD *)(a1 + 48) + 40LL);
  if ( *(_DWORD *)v1 > 5u )
  {
    if ( TlgKeywordOn(v1, 0x200000000000uLL) )
    {
      v6 = *v4;
      v11 = 0;
      v14 = 0;
      v7 = v6;
      v12 = &v7;
      v9 = v5;
      v10 = 1;
      v13 = 4;
      TlgWrite(v2, &unk_1802A43E0, (LPCGUID)(v3 + 8), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
