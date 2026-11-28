/*
 * XREFs of ?_OnRawKeyboardInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z @ 0x180009304
 * Callers:
 *     ?_OnRawInput@CRawInputProvider@@AEAAXPEAUHRAWINPUT__@@@Z @ 0x1800093D4 (-_OnRawInput@CRawInputProvider@@AEAAXPEAUHRAWINPUT__@@@Z.c)
 * Callees:
 *     ??$_ForEachListener@$01V_lambda_97a3fd0c9270695cfd6c8c2933469c2b_@@@CRawInputProvider@@AEAAXAEBV_lambda_97a3fd0c9270695cfd6c8c2933469c2b_@@@Z @ 0x180009280 (--$_ForEachListener@$01V_lambda_97a3fd0c9270695cfd6c8c2933469c2b_@@@CRawInputProvider@@AEAAXAEBV.c)
 *     ??$s_EnumAdaptor@V_lambda_dde0861a634e05229c0a3c339ce384d8_@@@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_dde0861a634e05229c0a3c339ce384d8_@@AEBKAEAURawInputRegistrationInfo@CRawInputProvider@@@Z @ 0x180009D00 (--$s_EnumAdaptor@V_lambda_dde0861a634e05229c0a3c339ce384d8_@@@-$CSimpleHashTable@KURawInputRegis.c)
 */

void __fastcall CRawInputProvider::_OnRawKeyboardInput(CRawInputProvider *this, struct tagRAWINPUT *a2)
{
  ULONG ulRawButtons; // ecx
  LONG MessageTime; // eax
  bool v6; // zf
  int v7; // eax
  unsigned int v8; // ebx
  _DWORD *v9; // rdx
  _QWORD v10[2]; // [rsp+20h] [rbp-10h] BYREF
  USHORT usButtonData; // [rsp+58h] [rbp+28h] BYREF
  USHORT *v12; // [rsp+60h] [rbp+30h] BYREF
  USHORT *p_usButtonData; // [rsp+68h] [rbp+38h] BYREF

  usButtonData = a2->data.mouse.usButtonData;
  if ( MapVirtualKeyW(usButtonData, 0) )
  {
    ulRawButtons = a2->data.mouse.ulRawButtons;
    if ( ((ulRawButtons - 256) & 0xFFFFFFFB) != 0 )
    {
      if ( ((ulRawButtons - 257) & 0xFFFFFFFB) == 0 )
      {
        p_usButtonData = &usButtonData;
        MessageTime = GetMessageTime();
        v6 = *((_QWORD *)this + 15) == 0LL;
        LODWORD(v12) = MessageTime;
        v10[0] = &v12;
        v10[1] = &p_usButtonData;
        v7 = 1;
        if ( !v6 )
        {
          v8 = 0;
          do
          {
            if ( v8 >= *((_DWORD *)this + 27) )
              break;
            v9 = (_DWORD *)(*((_QWORD *)this + 15) + 32LL * v8);
            if ( *v9 == 1 )
              v7 = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_dde0861a634e05229c0a3c339ce384d8_>(
                     v10,
                     v9 + 1,
                     v9 + 2);
            ++v8;
          }
          while ( v7 );
        }
      }
    }
    else
    {
      v12 = &usButtonData;
      CRawInputProvider::_ForEachListener<2,_lambda_97a3fd0c9270695cfd6c8c2933469c2b_>((__int64)this, (__int64)&v12);
    }
  }
}
