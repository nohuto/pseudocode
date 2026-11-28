/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800370D0
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014DB70 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIAsyncCallback@@U-$InterfaceList@V_ea_18014DB70.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  unsigned int v4; // ebx
  const GUID *v5; // rcx
  _QWORD *v6; // r8
  const GUID *v7; // rcx
  __int64 *v8; // r8
  const GUID *v9; // rcx
  int v10; // eax

  v4 = 0;
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v6 = a1;
    goto LABEL_8;
  }
  if ( InlineIsEqualGUID(v5, &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a)
    || (a1 += 8LL, InlineIsEqualGUID(v7, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90)) )
  {
    *v8 = a1;
LABEL_7:
    a1 = *v8;
LABEL_8:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return v4;
  }
  if ( InlineIsEqualGUID(v9, &GUID_00000003_0000_0000_c000_000000000046) )
  {
    *v8 = a1;
    v10 = 0;
  }
  else
  {
    v10 = -2147467262;
  }
  v4 = v10;
  if ( v10 >= 0 )
    goto LABEL_7;
  return v4;
}
