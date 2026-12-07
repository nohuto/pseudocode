/*
 * XREFs of PspProcessQosChangeNotificationInsertList
 * Callers:
 *     PspEnqueueProcessQosChangeNotification
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ObReferenceObjectSafeWithTag
 */

void __fastcall PspProcessQosChangeNotificationInsertList(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx
  int v5; // [rsp+30h] [rbp-68h] BYREF
  __int64 v6; // [rsp+38h] [rbp-60h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v7; // [rsp+40h] [rbp-58h] BYREF
  int *v8; // [rsp+60h] [rbp-38h]
  __int64 v9; // [rsp+68h] [rbp-30h]
  __int64 *v10; // [rsp+70h] [rbp-28h]
  __int64 v11; // [rsp+78h] [rbp-20h]

  v2 = (_QWORD *)(a1 + 2104);
  if ( *(_QWORD *)(a1 + 2104) == 1LL )
  {
    if ( ObReferenceObjectSafeWithTag((PVOID)a1, 'qDsP') )
    {
      *v2 = *a2;
      *a2 = v2;
      if ( (unsigned int)dword_140E08560 > 5 && tlgKeywordOn((__int64)&dword_140E08560, 1LL) )
      {
        v5 = *(_DWORD *)(a1 + 464);
        v9 = 4LL;
        v8 = &v5;
        v6 = 0x1000000LL;
        v10 = &v6;
        v11 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E08560,
          (unsigned __int8 *)&word_1400553CE,
          0LL,
          0LL,
          4u,
          &v7);
      }
    }
  }
}
