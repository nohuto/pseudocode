/*
 * XREFs of ?SetSortColumns@CTopViewDescription@@UEAAJPEBUSORTCOLUMN@@I@Z @ 0x180205D30
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_StringFromPropertyDescriptionList@CTopViewDescription@@AEAAJPEAUIPropertyDescriptionList@@PEAPEAG@Z @ 0x1802068E0 (-_StringFromPropertyDescriptionList@CTopViewDescription@@AEAAJPEAUIPropertyDescriptionList@@PEAP.c)
 *     ?_WriteBack@CTopViewDescription@@AEAAJH@Z @ 0x180206D70 (-_WriteBack@CTopViewDescription@@AEAAJH@Z.c)
 *     GetPropertyDescriptionListFromSortColumns @ 0x1804F1FA4 (GetPropertyDescriptionListFromSortColumns.c)
 */

__int64 __fastcall CTopViewDescription::SetSortColumns(CTopViewDescription *this, PROPERTYKEY *propkey)
{
  CTopViewDescription *v3; // rcx
  int PropertyDescriptionListFromSortColumns; // esi
  unsigned __int16 *v6; // [rsp+20h] [rbp-38h] BYREF
  struct IPropertyDescriptionList *v7; // [rsp+28h] [rbp-30h]

  PropertyDescriptionListFromSortColumns = GetPropertyDescriptionListFromSortColumns(propkey);
  if ( PropertyDescriptionListFromSortColumns >= 0 )
  {
    PropertyDescriptionListFromSortColumns = CTopViewDescription::_StringFromPropertyDescriptionList(v3, v7, &v6);
    if ( PropertyDescriptionListFromSortColumns >= 0 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 4);
      SafeRelease<IUpdatableItemSet>((__int64 *)this + 152);
      CoTaskMemFree(*((LPVOID *)this + 150));
      *((_QWORD *)this + 150) = v6;
      ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
    }
    ((void (__fastcall *)(struct IPropertyDescriptionList *))v7->lpVtbl->Release)(v7);
    if ( PropertyDescriptionListFromSortColumns >= 0 )
      return (unsigned int)CTopViewDescription::_WriteBack(this, 1);
  }
  return (unsigned int)PropertyDescriptionListFromSortColumns;
}
