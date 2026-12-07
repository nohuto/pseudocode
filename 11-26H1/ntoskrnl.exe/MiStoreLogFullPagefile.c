/*
 * XREFs of MiStoreLogFullPagefile
 * Callers:
 *     MiStoreWriteModifiedPages
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 */

void MiStoreLogFullPagefile()
{
  ULONG v0; // edx
  __int64 v1; // r8
  int v2; // [rsp+20h] [rbp-58h]
  int v3; // [rsp+28h] [rbp-50h]
  struct _EVENT_DATA_DESCRIPTOR v4; // [rsp+40h] [rbp-38h] BYREF

  if ( **(_DWORD **)&qword_140E369A0 > 5u && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 2LL) )
  {
    tlgWriteEx_EtwWriteEx(v1, (unsigned __int8 *)&qword_14005D220, v1, v0 - 1, v2, v3, v0, &v4);
  }
}
