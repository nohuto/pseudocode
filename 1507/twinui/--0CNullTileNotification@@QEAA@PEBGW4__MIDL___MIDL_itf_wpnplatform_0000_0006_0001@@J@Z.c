/*
 * XREFs of ??0CNullTileNotification@@QEAA@PEBGW4__MIDL___MIDL_itf_wpnplatform_0000_0006_0001@@J@Z @ 0x18033E1C0
 * Callers:
 *     ??$Make@VCNullTileNotification@@AEAPEBGW4__MIDL___MIDL_itf_wpnplatform_0000_0006_0001@@AEAJ@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNullTileNotification@@@12@AEAPEBG$$QEAW4__MIDL___MIDL_itf_wpnplatform_0000_0006_0001@@AEAJ@Z @ 0x18033E0C8 (--$Make@VCNullTileNotification@@AEAPEBGW4__MIDL___MIDL_itf_wpnplatform_0000_0006_0001@@AEAJ@Deta.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UITileNotification@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x18033E160 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UITileNotification@@VNil@Details@23@V5.c)
 */

__int64 __fastcall CNullTileNotification::CNullTileNotification(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)(a1 + 16) = a2;
  *(_QWORD *)a1 = &CNullTileNotification::`vftable';
  result = a1;
  *(_DWORD *)(a1 + 28) = a4;
  *(_DWORD *)(a1 + 24) = a3;
  return result;
}
