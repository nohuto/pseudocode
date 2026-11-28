/*
 * XREFs of NlsSetUserLocale @ 0x1800A6928
 * Callers:
 *     NlsUpdateLocale @ 0x18009E6A0 (NlsUpdateLocale.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x18001ED80 (GetNamedLocaleHashNode.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     CheckGroupPolicyEnabled @ 0x18009D0E0 (CheckGroupPolicyEnabled.c)
 *     NlsGetEtwStringByteSize @ 0x18009E4A8 (NlsGetEtwStringByteSize.c)
 *     SetUserInfo @ 0x18009FE5C (SetUserInfo.c)
 *     NlsWriteEtwEvent @ 0x1800A6150 (NlsWriteEtwEvent.c)
 */

__int64 __fastcall NlsSetUserLocale(unsigned __int16 *a1, _QWORD *a2)
{
  _QWORD *NamedLocaleHashNode; // rax
  _QWORD *v5; // rdi
  __int64 result; // rax
  _WORD *v7; // rdx
  __int64 v8; // rax
  unsigned __int16 *v9; // [rsp+20h] [rbp-38h] BYREF
  int EtwStringByteSize; // [rsp+28h] [rbp-30h]
  int v11; // [rsp+2Ch] [rbp-2Ch]

  if ( !a1 )
    return 123LL;
  if ( !*a1 )
    return 123LL;
  NamedLocaleHashNode = GetNamedLocaleHashNode(a1, 0);
  v5 = NamedLocaleHashNode;
  if ( !NamedLocaleHashNode || (*((_BYTE *)NamedLocaleHashNode + 68) & 0x10) != 0 )
    return 123LL;
  if ( (*((_BYTE *)NamedLocaleHashNode + 68) & 2) != 0
    && (unsigned int)CheckGroupPolicyEnabled(L"CustomLocalesNoSelect", 1) )
  {
    v9 = a1;
    EtwStringByteSize = NlsGetEtwStringByteSize((__int64)a1);
    v11 = 0;
    NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_POLICY_NO_CUSTOM_LOCALES, 1u, (_EVENT_DATA_DESCRIPTOR *)&v9);
    return 1260LL;
  }
  else
  {
    v7 = (_WORD *)v5[3];
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8] );
    SetUserInfo(L"LocaleName", v7, v8 + 1);
    result = 0LL;
    *a2 = v5;
  }
  return result;
}
