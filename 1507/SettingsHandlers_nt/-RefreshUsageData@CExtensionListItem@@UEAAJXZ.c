/*
 * XREFs of ?RefreshUsageData@CExtensionListItem@@UEAAJXZ @ 0x1801FBAD0
 * Callers:
 *     <none>
 * Callees:
 *     IPropertyStore_SetDouble @ 0x1801EF658 (IPropertyStore_SetDouble.c)
 *     ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z @ 0x1801FC67C (-_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z.c)
 */

__int64 __fastcall CExtensionListItem::RefreshUsageData(CExtensionListItem *this)
{
  __int64 result; // rax
  __int64 v3; // rdx
  double v4; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 5) )
    return 2147500037LL;
  result = CExtensionListItem::_GetMFURank((CExtensionListItem *)((char *)this - 8), &v4);
  if ( (int)result >= 0 )
    return IPropertyStore_SetDouble(*((_QWORD *)this + 5), v3, v4);
  return result;
}
