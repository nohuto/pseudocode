/*
 * XREFs of CmpLogTransactionAbortedByName
 * Callers:
 *     CmpLogTransactionAbortedWithChildName
 *     CmSetValueKey
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall CmpLogTransactionAbortedByName(unsigned __int16 *a1, int a2, __int64 a3, int a4)
{
  int v4; // ebx
  int v7; // [rsp+30h] [rbp-39h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v8; // [rsp+40h] [rbp-29h] BYREF
  _DWORD *v9; // [rsp+60h] [rbp-9h]
  __int64 v10; // [rsp+68h] [rbp-1h]
  __int64 v11; // [rsp+70h] [rbp+7h]
  _DWORD v12[2]; // [rsp+78h] [rbp+Fh] BYREF
  int *v13; // [rsp+80h] [rbp+17h]
  __int64 v14; // [rsp+88h] [rbp+1Fh]

  if ( a4 )
  {
    v4 = a4;
    do
    {
      if ( (unsigned int)dword_140E09FA8 > 4 && tlgKeywordOn((__int64)&dword_140E09FA8, 1LL) )
      {
        v10 = 2LL;
        v9 = v12;
        v11 = *((_QWORD *)a1 + 1);
        v12[0] = *a1;
        v13 = &v7;
        v12[1] = 0;
        v7 = a2;
        v14 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E09FA8,
          (unsigned __int8 *)&unk_140059D10,
          0LL,
          0LL,
          5u,
          &v8);
      }
      --v4;
    }
    while ( v4 );
  }
}
