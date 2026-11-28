/*
 * XREFs of ?OnPropertyChanged@ConflictItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180334AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800B0E70 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BD798 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall ConflictItemTile::OnPropertyChanged(
        ConflictItemTile *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  __int64 v9; // rdx
  const unsigned __int16 *v10; // rsi
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // rdi
  struct DirectUI::Value *v13; // rbx
  const struct DirectUI::PropertyInfo *v14; // rax
  int v15; // eax
  __int64 v16; // rdx
  int v17; // eax
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // rax
  DirectUI::Value *v20; // [rsp+30h] [rbp-58h] BYREF

  v10 = 0LL;
  if ( DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))ConflictItemTile::DescriptionProp) )
  {
    v11 = StrToID(L"idTileAction", v9);
    Descendent = DirectUI::Element::FindDescendent(this, v11);
    DirectUI::Element::SetValue(
      Descendent,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
      1,
      a5);
    v20 = 0LL;
    if ( (*(__int64 (__fastcall **)(DirectUI::Element *, DirectUI::Value **))(*(_QWORD *)Descendent + 24LL))(
           Descendent,
           &v20) )
    {
      v13 = v20;
      v14 = DirectUI::Element::AccNameProp();
      DirectUI::Element::SetValue(this, v14, 1, v13);
    }
    CValuePtr::Release(&v20);
  }
  else if ( DirectUI::PropNotify::IsEqual(
              a2,
              a3,
              (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))ConflictItemTile::TileTypeProp) )
  {
    v15 = DirectUI::Value::GetInt(a5) - 1;
    if ( v15 )
    {
      v17 = v15 - 1;
      if ( v17 )
      {
        if ( v17 == 1 )
          v10 = L"DecideForEachTileIcon";
      }
      else
      {
        v10 = L"SkipTileIcon";
      }
    }
    else
    {
      v10 = L"KeepSourceTileIcon";
    }
    v18 = StrToID(L"idTileIcon", v16);
    v19 = DirectUI::Element::FindDescendent(this, v18);
    DirectUI::Element::SetClass(v19, v10);
  }
  DirectUI::AccessibleButton::OnPropertyChanged(this, a2, a3, a4, a5);
}
