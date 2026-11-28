/*
 * XREFs of ?Load@CLayoutFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1802D1450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLayoutFolder::Load(CLayoutFolder *this, struct IPropertyBag *a2, struct IErrorLog *a3)
{
  HRESULT Str; // ebx

  Str = PSPropertyBag_ReadStr(a2, L"ResourceDLL", (LPWSTR)this + 32, 260);
  if ( Str >= 0 )
  {
    Str = PSPropertyBag_ReadDWORD(a2, L"OverrideResourceID", (DWORD *)this + 146);
    if ( Str >= 0 || (Str = PSPropertyBag_ReadDWORD(a2, L"ResourceID", (DWORD *)this + 146), Str >= 0) )
    {
      PSPropertyBag_ReadStrAlloc(a2, L"AppUserModel_ID", (PWSTR *)this + 75);
      PSPropertyBag_ReadStrAlloc(a2, L"AppUserModel_RelaunchCommand", (PWSTR *)this + 76);
      PSPropertyBag_ReadStrAlloc(a2, L"AppUserModel_RelaunchDisplayNameResource", (PWSTR *)this + 77);
      PSPropertyBag_ReadStrAlloc(a2, L"AppUserModel_RelaunchIconResource", (PWSTR *)this + 78);
    }
  }
  return (unsigned int)Str;
}
