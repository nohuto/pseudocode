/*
 * XREFs of ??$_ForEachListener@$01V_lambda_97a3fd0c9270695cfd6c8c2933469c2b_@@@CRawInputProvider@@AEAAXAEBV_lambda_97a3fd0c9270695cfd6c8c2933469c2b_@@@Z @ 0x180009280
 * Callers:
 *     ?_OnRawKeyboardInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z @ 0x180009304 (-_OnRawKeyboardInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_9b9742a638eab3370aaa6a3e307cdf55_@@@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_9b9742a638eab3370aaa6a3e307cdf55_@@AEBKAEAURawInputRegistrationInfo@CRawInputProvider@@@Z @ 0x18000A87C (--$s_EnumAdaptor@V_lambda_9b9742a638eab3370aaa6a3e307cdf55_@@@-$CSimpleHashTable@KURawInputRegis.c)
 */

__int64 __fastcall CRawInputProvider::_ForEachListener<2,_lambda_97a3fd0c9270695cfd6c8c2933469c2b_>(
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
        result = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_9b9742a638eab3370aaa6a3e307cdf55_>(
                   v9,
                   v8 + 1,
                   v8 + 2);
      ++v7;
    }
    while ( (_DWORD)result );
  }
  return result;
}
