/*
 * XREFs of CRawInputProvider::_ForEachListener_2__lambda_3d0f77902e5d410e813ba8c497458499___ @ 0x180053B14
 * Callers:
 *     ?_OnRawKeyboardInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z @ 0x180053A88 (-_OnRawKeyboardInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z.c)
 * Callees:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_6f7c84d4331c956347ff7f0e997f0a5c__const___ @ 0x180053B68 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_180053B68.c)
 */

__int64 __fastcall CRawInputProvider::_ForEachListener_2__lambda_3d0f77902e5d410e813ba8c497458499___(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdx
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  LONG MessageTime; // [rsp+40h] [rbp+8h] BYREF

  v5[1] = a2;
  MessageTime = GetMessageTime();
  v5[0] = &MessageTime;
  return CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_6f7c84d4331c956347ff7f0e997f0a5c__const___(
           a1 + 144,
           v3,
           v5);
}
