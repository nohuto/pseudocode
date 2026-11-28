/*
 * XREFs of ?_GetFastValueForItem@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1802A5368
 * Callers:
 *     ?Execute@CItemCommand@@UEAAJPEAUIInspectable@@@Z @ 0x1802A52B0 (-Execute@CItemCommand@@UEAAJPEAUIInspectable@@@Z.c)
 *     ?_GetDelegateItem@@YAJPEAUIItem@@PEAPEAUIShellItem@@@Z @ 0x18037DC74 (-_GetDelegateItem@@YAJPEAUIItem@@PEAPEAUIShellItem@@@Z.c)
 *     GetUrlTargetForItem @ 0x1804A3E04 (GetUrlTargetForItem.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18006C1BC (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18015F590 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _GetFastValueForItem(
        struct IShellItem *a1,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  int FailIf; // ebx
  GUID fmtid; // [rsp+30h] [rbp-48h] BYREF
  DWORD pid; // [rsp+40h] [rbp-38h]
  __int64 v9; // [rsp+50h] [rbp-28h] BYREF

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  v9 = 0LL;
  FailIf = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v9, a1, 8u, (__int64)a2, 1u);
  if ( FailIf >= 0 )
  {
    fmtid = a2->fmtid;
    pid = a2->pid;
    FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(&v9, (__int64)&fmtid, a3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return (unsigned int)FailIf;
}
