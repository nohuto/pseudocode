/*
 * XREFs of MiStoreLogNotCandidate
 * Callers:
 *     MiStoreWriteModifiedPagePrepare
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 */

void __fastcall MiStoreLogNotCandidate(__int64 a1, int a2)
{
  __int64 v2; // r8
  int v3; // r9d
  __int64 v4; // r10
  int v5; // [rsp+20h] [rbp-88h]
  int v6; // [rsp+28h] [rbp-80h]
  int v7; // [rsp+40h] [rbp-68h] BYREF
  int v8; // [rsp+44h] [rbp-64h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v9; // [rsp+50h] [rbp-58h] BYREF
  int *v10; // [rsp+70h] [rbp-38h]
  __int64 v11; // [rsp+78h] [rbp-30h]
  int *v12; // [rsp+80h] [rbp-28h]
  __int64 v13; // [rsp+88h] [rbp-20h]

  if ( a2 != -1073741401
    && **(_DWORD **)&qword_140E369A0 > 5u
    && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000000002LL) )
  {
    v7 = v3;
    v11 = 4LL;
    v10 = &v7;
    v13 = 4LL;
    v12 = &v8;
    v8 = v2;
    tlgWriteEx_EtwWriteEx(v4, (unsigned __int8 *)&word_14005D33A, v2, 1u, v5, v6, 4u, &v9);
  }
}
