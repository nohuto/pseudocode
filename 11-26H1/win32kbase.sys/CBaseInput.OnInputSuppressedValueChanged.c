/*
 * XREFs of ?OnInputSuppressedValueChanged@CBaseInput@@SAX_N@Z
 * Callers:
 *     UserPowerInfoCallout
 * Callees:
 *     ??$Write@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _tlgKeywordOn
 */

void __fastcall CBaseInput::OnInputSuppressedValueChanged(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // si
  unsigned __int64 *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 i; // rdi
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int16 *v13; // [rsp+50h] [rbp+18h] BYREF

  v3 = a1;
  v4 = (unsigned __int64 *)(W32GetUserSessionState(a1, a2, a3) + 3056);
  W32AcquirePushLockExclusiveEx(v4);
  for ( i = *(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 3064); i; i = *(_QWORD *)(i + 56) )
  {
    if ( v3 )
    {
      *(_DWORD *)(i + 2320) = 0;
    }
    else if ( *(_DWORD *)(i + 2320)
           && (unsigned int)dword_1402AC000 > 5
           && tlgKeywordOn((__int64)&dword_1402AC000, 0x400000000000LL) )
    {
      v12 = v10;
      v13 = (unsigned __int16 *)(i + 192);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<4>>(
        v9,
        byte_14028CC99,
        v10,
        v11,
        &v13,
        (__int64)&v12);
    }
  }
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v4);
}
