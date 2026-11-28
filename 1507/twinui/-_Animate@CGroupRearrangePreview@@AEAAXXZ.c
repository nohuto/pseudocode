/*
 * XREFs of ?_Animate@CGroupRearrangePreview@@AEAAXXZ @ 0x1802F52E4
 * Callers:
 *     ?OnElementAdded@CGroupRearrangePreview@@QEAAXPEAVCGridGroup@@@Z @ 0x1802F4CB8 (-OnElementAdded@CGroupRearrangePreview@@QEAAXPEAVCGridGroup@@@Z.c)
 *     ?SetInsertionLocation@CGroupRearrangePreview@@QEAAXPEAVCGridGroup@@0@Z @ 0x1802F4D88 (-SetInsertionLocation@CGroupRearrangePreview@@QEAAXPEAVCGridGroup@@0@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??$s_EnumAdaptor@V_lambda_85d26f8f2c595000263db2b903529bbf_@@@?$CSimpleHashTable@PEAV?$CSafeElementPtr@VCGridGroup@@@@UtagPOINT@@V?$CDefaultHashPolicy@PEAV?$CSafeElementPtr@VCGridGroup@@@@@@V?$CDefaultKeyCompare@PEAV?$CSafeElementPtr@VCGridGroup@@@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_85d26f8f2c595000263db2b903529bbf_@@AEBQEAV?$CSafeElementPtr@VCGridGroup@@@@AEAUtagPOINT@@@Z @ 0x1802F4688 (--$s_EnumAdaptor@V_lambda_85d26f8f2c595000263db2b903529bbf_@@@-$CSimpleHashTable@PEAV-$CSafeElem.c)
 */

void __fastcall CGroupRearrangePreview::_Animate(CGroupRearrangePreview *this, __int64 a2, __int64 a3, bool a4)
{
  bool v4; // zf
  int v6; // edx
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  DirectUI::DuiPVLTrigger *v10; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0LL;
  v4 = *((_QWORD *)this + 2) == 0LL;
  v10 = (DirectUI::DuiPVLTrigger *)&v9;
  v6 = 1;
  if ( !v4 )
  {
    v7 = 0LL;
    do
    {
      if ( (unsigned int)v7 >= *((_DWORD *)this + 1) )
        break;
      v8 = *((_QWORD *)this + 2);
      if ( *(_DWORD *)(v8 + 24 * v7) == 1 )
        v6 = CSimpleHashTable<CSafeElementPtr<CGridGroup> *,tagPOINT,CDefaultHashPolicy<CSafeElementPtr<CGridGroup> *>,CDefaultKeyCompare<CSafeElementPtr<CGridGroup> *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_85d26f8f2c595000263db2b903529bbf_>(
               &v10,
               (__int64 *)(v8 + 8 + 24 * v7),
               (struct tagPOINT *)(v8 + 16 + 24 * v7),
               a4);
      v7 = (unsigned int)(v7 + 1);
    }
    while ( v6 );
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v9);
}
