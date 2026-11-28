/*
 * XREFs of ??0CPickerSummaryViewProvider@@QEAA@PEAUIOrderedGridLayout@@PEAUITileModel@@PEAUIPickerInternal@@@Z @ 0x1802C95CC
 * Callers:
 *     CPickerSummaryViewProvider_Create @ 0x1802CAA7C (CPickerSummaryViewProvider_Create.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UISummaryViewProvider@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x180120698 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UISummaryViewProvider@@VNil@Details@23.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CPickerSummaryViewProvider *__fastcall CPickerSummaryViewProvider::CPickerSummaryViewProvider(
        CPickerSummaryViewProvider *this,
        struct IOrderedGridLayout *a2,
        struct ITileModel *a3,
        struct IPickerInternal *a4)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISummaryViewProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISummaryViewProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)this);
  *(_QWORD *)this = &CPickerSummaryViewProvider::`vftable';
  *((_QWORD *)this + 2) = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IOrderedGridLayout *))(*(_QWORD *)a2 + 8LL))(a2);
  *((_QWORD *)this + 3) = a3;
  if ( a3 )
    (*(void (__fastcall **)(struct ITileModel *))(*(_QWORD *)a3 + 8LL))(a3);
  *((_QWORD *)this + 4) = a4;
  if ( a4 )
    (*(void (__fastcall **)(struct IPickerInternal *))(*(_QWORD *)a4 + 8LL))(a4);
  return this;
}
