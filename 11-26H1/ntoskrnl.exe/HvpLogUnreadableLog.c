/*
 * XREFs of HvpLogUnreadableLog
 * Callers:
 *     HvAnalyzeLogFiles
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

int __fastcall HvpLogUnreadableLog(char a1, int a2)
{
  __int64 v2; // rax
  char v4; // [rsp+30h] [rbp-68h] BYREF
  int v5; // [rsp+34h] [rbp-64h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v6; // [rsp+40h] [rbp-58h] BYREF
  char *v7; // [rsp+60h] [rbp-38h]
  __int64 v8; // [rsp+68h] [rbp-30h]
  int *v9; // [rsp+70h] [rbp-28h]
  __int64 v10; // [rsp+78h] [rbp-20h]

  if ( (unsigned int)dword_140E09FA8 > 5 && (qword_140E09FB8 & 8) != 0 )
  {
    v2 = qword_140E09FC0 & 8;
    if ( v2 == qword_140E09FC0 )
    {
      v4 = a1;
      v7 = &v4;
      v5 = a2;
      v9 = &v5;
      v10 = 4LL;
      v8 = 1LL;
      LODWORD(v2) = tlgWriteTransfer_EtwWriteTransfer(
                      (__int64)&dword_140E09FA8,
                      (unsigned __int8 *)word_14005A3FA,
                      0LL,
                      0LL,
                      4u,
                      &v6);
    }
  }
  return v2;
}
