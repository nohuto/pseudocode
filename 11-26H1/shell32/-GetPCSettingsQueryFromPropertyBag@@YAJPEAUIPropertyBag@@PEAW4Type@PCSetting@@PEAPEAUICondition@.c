/*
 * XREFs of ?GetPCSettingsQueryFromPropertyBag@@YAJPEAUIPropertyBag@@PEAW4Type@PCSetting@@PEAPEAUICondition@@@Z @ 0x18058F1B8
 * Callers:
 *     ?Load@CPCSettingsFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x18031C5F0 (-Load@CPCSettingsFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPCSettingsQueryFromPropertyBag(
        IPropertyBag *propBag,
        enum PCSetting::Type *a2,
        struct ICondition **a3)
{
  HRESULT Unknown; // r9d
  INT v8; // [rsp+38h] [rbp+10h] BYREF

  *a3 = 0LL;
  *(_DWORD *)a2 = 0;
  v8 = 0;
  Unknown = PSPropertyBag_ReadInt(propBag, L"SettingType", &v8);
  if ( Unknown >= 0 )
  {
    Unknown = PSPropertyBag_ReadUnknown(
                propBag,
                L"ConditionFilter",
                &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                (void **)a3);
    if ( Unknown >= 0 )
      *(_DWORD *)a2 = v8;
  }
  return (unsigned int)Unknown;
}
