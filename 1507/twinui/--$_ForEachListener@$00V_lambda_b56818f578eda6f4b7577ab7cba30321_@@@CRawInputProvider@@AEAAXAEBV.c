/*
 * XREFs of ??$_ForEachListener@$00V_lambda_b56818f578eda6f4b7577ab7cba30321_@@@CRawInputProvider@@AEAAXAEBV_lambda_b56818f578eda6f4b7577ab7cba30321_@@@Z @ 0x1800091FC
 * Callers:
 *     ?_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z @ 0x180009584 (-_OnRawMouseInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_44c10c67b4f05711654bcd93d758255f_@@@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_44c10c67b4f05711654bcd93d758255f_@@AEBKAEAURawInputRegistrationInfo@CRawInputProvider@@@Z @ 0x18000A9DC (--$s_EnumAdaptor@V_lambda_44c10c67b4f05711654bcd93d758255f_@@@-$CSimpleHashTable@KURawInputRegis.c)
 */

__int64 __fastcall CRawInputProvider::_ForEachListener<1,_lambda_b56818f578eda6f4b7577ab7cba30321_>(
        __int64 a1,
        __int64 a2)
{
  LONG MessageTime; // eax
  bool v5; // zf
  __int64 result; // rax
  unsigned int v7; // ebx
  _DWORD *v8; // rdx
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF
  LONG v10; // [rsp+40h] [rbp+8h] BYREF

  MessageTime = GetMessageTime();
  v5 = *(_QWORD *)(a1 + 120) == 0LL;
  v10 = MessageTime;
  v9[0] = &v10;
  result = 1LL;
  v9[1] = a2;
  if ( !v5 )
  {
    v7 = 0;
    do
    {
      if ( v7 >= *(_DWORD *)(a1 + 108) )
        break;
      v8 = (_DWORD *)(*(_QWORD *)(a1 + 120) + 32LL * v7);
      if ( *v8 == 1 )
        result = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_44c10c67b4f05711654bcd93d758255f_>(
                   v9,
                   v8 + 1,
                   v8 + 2);
      ++v7;
    }
    while ( (_DWORD)result );
  }
  return result;
}
