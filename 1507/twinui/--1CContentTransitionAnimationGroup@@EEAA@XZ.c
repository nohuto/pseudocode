/*
 * XREFs of ??1CContentTransitionAnimationGroup@@EEAA@XZ @ 0x180300798
 * Callers:
 *     ??_GCContentTransitionAnimationGroup@@EEAAPEAXI@Z @ 0x180300910 (--_GCContentTransitionAnimationGroup@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??$s_EnumAdaptor@V_lambda_42158e4932bdafad2caa42f6de04752c_@@@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_42158e4932bdafad2caa42f6de04752c_@@AEBQEAVElement@DirectUI@@AEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@@Z @ 0x180300700 (--$s_EnumAdaptor@V_lambda_42158e4932bdafad2caa42f6de04752c_@@@-$CSimpleHashTable@PEAVElement@Dir.c)
 */

void __fastcall CContentTransitionAnimationGroup::~CContentTransitionAnimationGroup(
        CContentTransitionAnimationGroup *this)
{
  int v2; // edx
  bool v3; // zf
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 i; // rcx
  __int64 v7; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+38h] [rbp+10h] BYREF
  __int64 **v10; // [rsp+40h] [rbp+18h] BYREF

  *(_QWORD *)this = &CContentTransitionAnimationGroup::`vftable';
  v2 = 1;
  v3 = *((_QWORD *)this + 10) == 0LL;
  v9 = &v8;
  v10 = &v9;
  if ( !v3 )
  {
    v4 = 0LL;
    do
    {
      if ( (unsigned int)v4 >= *((_DWORD *)this + 17) )
        break;
      v5 = *((_QWORD *)this + 10);
      if ( *(_DWORD *)(v5 + 24 * v4) == 1 )
        v2 = CSimpleHashTable<DirectUI::Element *,DirectUI::DynamicArray<DirectUI::Element *,0> *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_42158e4932bdafad2caa42f6de04752c_>(
               (__int64)&v10,
               (void *)(v5 + 8 + 24 * v4),
               (__int64 *)(v5 + 16 + 24 * v4));
      v4 = (unsigned int)(v4 + 1);
    }
    while ( v2 );
  }
  if ( *((_QWORD *)this + 10) )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 17); i = (unsigned int)(i + 1) )
    {
      v7 = *((_QWORD *)this + 10);
      if ( *(_DWORD *)(v7 + 24 * i) == 1 )
      {
        *(_DWORD *)(v7 + 24 * i) = 2;
        ++*((_DWORD *)this + 18);
        --*((_DWORD *)this + 16);
      }
    }
    LocalFree(*((HLOCAL *)this + 10));
    *((_QWORD *)this + 10) = 0LL;
  }
  *((_DWORD *)this + 16) = 0;
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((_QWORD *)this + 3);
  *((_DWORD *)this + 3) = -1073741823;
}
