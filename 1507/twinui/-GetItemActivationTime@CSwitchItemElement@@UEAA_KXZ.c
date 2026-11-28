/*
 * XREFs of ?GetItemActivationTime@CSwitchItemElement@@UEAA_KXZ @ 0x18008D080
 * Callers:
 *     ??$BinarySearchEx@VCompareGridElements@@@?$CTSimpleFixedArray@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@VElementCompare@ElementHelpers@@@@QEBAJAEBVCompareGridElements@@AEBV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEA_K@Z @ 0x180089EE8 (--$BinarySearchEx@VCompareGridElements@@@-$CTSimpleFixedArray@V-$ComPtr@UIMultitaskingViewElemen.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSwitchItemElement::GetItemActivationTime(CSwitchItemElement *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 46) + 48LL))(*((_QWORD *)this + 46));
}
