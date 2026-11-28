/*
 * XREFs of CRawInputProvider::_ForEachListener_4__lambda_fbd178617b55e88129b2a3f57d06e6a5___ @ 0x1802CF9B4
 * Callers:
 *     ?ObservedTouchInput@CRawInputProvider@@UEAAJUtagPOINT@@H@Z @ 0x1802CFF10 (-ObservedTouchInput@CRawInputProvider@@UEAAJUtagPOINT@@H@Z.c)
 * Callees:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_b909dc06e83e380acd6d53b3cf5abc0e___ @ 0x1802CFBB0 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_1802CFBB0.c)
 */

LONG *__fastcall CRawInputProvider::_ForEachListener_4__lambda_fbd178617b55e88129b2a3f57d06e6a5___(
        __int64 a1,
        __int64 a2)
{
  LONG MessageTime; // eax
  bool v5; // zf
  int v6; // edx
  LONG *result; // rax
  unsigned int v8; // ebx
  __int64 v9; // rcx
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF
  LONG v11; // [rsp+40h] [rbp+8h] BYREF

  MessageTime = GetMessageTime();
  v5 = *(_QWORD *)(a1 + 160) == 0LL;
  v6 = 1;
  v11 = MessageTime;
  result = &v11;
  v10[0] = &v11;
  v10[1] = a2;
  if ( !v5 )
  {
    v8 = 0;
    do
    {
      if ( v8 >= *(_DWORD *)(a1 + 148) )
        break;
      v9 = *(_QWORD *)(a1 + 160);
      result = (LONG *)(32LL * v8);
      if ( *(LONG *)((char *)result + v9) == 1 )
      {
        result = (LONG *)CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_b909dc06e83e380acd6d53b3cf5abc0e___(
                           v10,
                           (char *)result + v9 + 4,
                           (char *)result + v9 + 8);
        v6 = (int)result;
      }
      ++v8;
    }
    while ( v6 );
  }
  return result;
}
