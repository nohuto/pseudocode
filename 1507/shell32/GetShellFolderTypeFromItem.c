/*
 * XREFs of GetShellFolderTypeFromItem @ 0x1800644A0
 * Callers:
 *     GetLayoutDefinitionFromItem @ 0x180061C4C (GetLayoutDefinitionFromItem.c)
 *     GetShellFolderType @ 0x1800F6D04 (GetShellFolderType.c)
 *     ?_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z @ 0x1805051A0 (-_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     SHGetFolderTypeFromCanonicalName @ 0x180087EB0 (SHGetFolderTypeFromCanonicalName.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     GetPerceivedTypeFromItem @ 0x1804F2604 (GetPerceivedTypeFromItem.c)
 *     GetShellFolderTypeFromRegistry @ 0x1805053B8 (GetShellFolderTypeFromRegistry.c)
 */

__int64 __fastcall GetShellFolderTypeFromItem(IUnknown *punk, GUID *a2)
{
  HRESULT Str; // esi
  GUID v6; // xmm0
  IPropertyBag *propBag; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-C0h] BYREF
  GUID v10; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR value[264]; // [rsp+70h] [rbp-90h] BYREF

  if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, BOOL *))punk->lpVtbl[1].QueryInterface)(
         punk,
         0LL,
         &BHID_SFViewObject,
         &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
         SecuritySet) < 0 )
    goto LABEL_31;
  Str = (*(__int64 (__fastcall **)(_QWORD, GUID *))(**(_QWORD **)SecuritySet + 24LL))(*(_QWORD *)SecuritySet, &v10);
  if ( Str >= 0 )
    *a2 = v10;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  if ( Str < 0 )
  {
LABEL_31:
    if ( SHGetIDListFromObject(punk, &ppidl) < 0 )
      goto LABEL_32;
    Str = SHGetViewStatePropertyBag(ppidl, L"Shell", 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&propBag);
    if ( Str >= 0 )
    {
      if ( PSPropertyBag_ReadStr(propBag, L"FolderType", value, 260) >= 0
        || (Str = PSPropertyBag_ReadStr(propBag, L"SniffedFolderType", value, 260), Str >= 0) )
      {
        Str = SHGetFolderTypeFromCanonicalName(value, a2);
      }
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    }
    CoTaskMemFree(ppidl);
    if ( Str < 0 )
    {
LABEL_32:
      if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, IPropertyBag **))punk->lpVtbl[1].QueryInterface)(
             punk,
             0LL,
             &BHID_SFObject,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &propBag) < 0 )
        goto LABEL_19;
      if ( ((__int64 (__fastcall *)(IPropertyBag *, GUID *, LPITEMIDLIST *))propBag->lpVtbl->QueryInterface)(
             propBag,
             &GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48,
             &ppidl) < 0
        || (Str = (*(__int64 (__fastcall **)(LPITEMIDLIST, GUID *))(*(_QWORD *)&ppidl->mkid.cb + 24LL))(ppidl, a2),
            (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl),
            Str < 0) )
      {
        Str = GetShellFolderTypeFromRegistry(propBag, a2);
      }
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
      if ( Str < 0 )
      {
LABEL_19:
        Str = 0;
        LODWORD(propBag) = 0;
        GetPerceivedTypeFromItem(punk, &propBag);
        switch ( (_DWORD)propBag )
        {
          case 0xFFFFFFFF:
            v6 = FOLDERTYPEID_Generic;
            break;
          case 2:
            v6 = FOLDERTYPEID_Pictures;
            break;
          case 3:
            v6 = FOLDERTYPEID_Music;
            break;
          case 6:
            v6 = FOLDERTYPEID_Documents;
            break;
          default:
            return (unsigned int)-2147467259;
        }
        *a2 = v6;
      }
    }
  }
  return (unsigned int)Str;
}
