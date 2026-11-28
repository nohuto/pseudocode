/*
 * XREFs of ?ObservedPenInput@CRawInputProvider@@UEAAJUtagPOINT@@HPEAX@Z @ 0x1800FF960
 * Callers:
 *     <none>
 * Callees:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_04f0e8a607bea11a238f2563b18e607e__const___ @ 0x1800C4458 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_1800C4458.c)
 */

__int64 __fastcall CRawInputProvider::ObservedPenInput(CRawInputProvider *this, struct tagPOINT a2, int a3, void *a4)
{
  __int64 v5; // rdx
  _QWORD v7[2]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v8[5]; // [rsp+30h] [rbp-28h] BYREF
  LONG MessageTime; // [rsp+70h] [rbp+18h] BYREF
  struct tagPOINT v10; // [rsp+78h] [rbp+20h] BYREF
  int v11; // [rsp+80h] [rbp+28h] BYREF
  void *v12; // [rsp+88h] [rbp+30h] BYREF

  v12 = a4;
  v11 = a3;
  v10 = a2;
  v8[0] = &v10;
  v8[1] = &v11;
  v8[2] = &v12;
  MessageTime = GetMessageTime();
  v7[0] = &MessageTime;
  v7[1] = v8;
  CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_04f0e8a607bea11a238f2563b18e607e__const___(
    (__int64)this + 40,
    v5,
    (__int64)v7);
  return 0LL;
}
