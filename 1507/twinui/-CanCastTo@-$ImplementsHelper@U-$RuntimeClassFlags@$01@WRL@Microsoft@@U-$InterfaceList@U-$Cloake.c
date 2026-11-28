/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIObjectWithSelection@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIInitializeCommand@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIExecuteCommandApplicationHostEnvironment@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180006048
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@U?$CloakedIid@UIExecuteCommand@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIObjectWithSelection@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIInitializeCommand@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIExecuteCommandApplicationHostEnvironment@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180005F10 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@U-$Cloaked.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IObjectWithSelection>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IInitializeCommand>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IExecuteCommandApplicationHostEnvironment>,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  int IsEqualGUID; // eax
  const GUID *v4; // rcx
  _QWORD *v5; // r10
  __int64 v6; // r11
  unsigned int v7; // r8d
  _QWORD *v8; // r10
  __int64 v9; // r11

  if ( *(_DWORD *)a2 == 480040379
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    IsEqualGUID = InlineIsEqualGUID((const GUID *)a2, &GUID_85075acf_231f_40ea_9610_d26b7b58f638);
    v7 = 0;
    if ( IsEqualGUID )
    {
      *v5 = v6;
    }
    else if ( InlineIsEqualGUID(v4, &GUID_18b21aa9_e184_4ff0_9f5e_f882d03771b3) )
    {
      *v8 = v9 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v7;
  }
}
