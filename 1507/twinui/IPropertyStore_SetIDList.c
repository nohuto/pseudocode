/*
 * XREFs of IPropertyStore_SetIDList @ 0x18051A548
 * Callers:
 *     ?_ParseWithStorageItem@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D11D0 (-_ParseWithStorageItem@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IPropertyStore_SetIDList(__int64 a1, __int64 a2, const ITEMIDLIST *a3)
{
  __int16 v5; // [rsp+20h] [rbp-28h] BYREF
  UINT v6; // [rsp+28h] [rbp-20h]
  const ITEMIDLIST *v7; // [rsp+30h] [rbp-18h]

  v7 = a3;
  v6 = ILGetSize(a3);
  v5 = 4113;
  return (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, __int16 *))(*(_QWORD *)a1 + 48LL))(
           a1,
           &PKEY_DelegateIDList,
           &v5);
}
