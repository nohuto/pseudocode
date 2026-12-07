/*
 * XREFs of SmKmEtwLogStoreChange
 * Callers:
 *     SmEtwEnableCallback
 *     SmKmStoreAdd
 *     SmKmStoreDelete
 * Callees:
 *     ?SmStEtwFillStoreEvent@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_SMKM_EVENT_DESCRIPTOR@@@Z
 *     __security_check_cookie
 *     EtwWriteEx
 *     memset_0
 */

NTSTATUS __fastcall SmKmEtwLogStoreChange(REGHANDLE *a1, __int64 a2, __int64 *a3)
{
  struct _EVENT_DATA_DESCRIPTOR *UserData; // rcx
  ULONG UserDataCount; // eax
  __int64 v9[2]; // [rsp+40h] [rbp-C0h] BYREF
  ULONG v10; // [rsp+50h] [rbp-B0h]
  __int64 v11; // [rsp+54h] [rbp-ACh]
  int v12; // [rsp+5Ch] [rbp-A4h]
  _QWORD v13[22]; // [rsp+60h] [rbp-A0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v14; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v15[320]; // [rsp+120h] [rbp+20h] BYREF

  v14 = 0LL;
  memset_0(v15, 0, sizeof(v15));
  memset_0(v13, 0, 0xA8uLL);
  v10 = 0;
  v9[1] = (__int64)v13;
  UserData = &v14;
  v11 = 21LL;
  v9[0] = (__int64)&v14;
  v12 = 168;
  if ( a3 == SmEventStoreDelete )
  {
    v13[0] = a2;
    v14.Ptr = (ULONGLONG)v13;
    UserDataCount = 1;
    *(_QWORD *)&v14.Size = 8LL;
  }
  else
  {
    SMKM_STORE<SM_TRAITS>::SmStEtwFillStoreEvent(a2, v9);
    UserDataCount = v10;
    UserData = (struct _EVENT_DATA_DESCRIPTOR *)v9[0];
  }
  return EtwWriteEx(*a1, (PCEVENT_DESCRIPTOR)a3, 0LL, 0, 0LL, 0LL, UserDataCount, UserData);
}
