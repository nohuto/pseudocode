/*
 * XREFs of ?OnPropertyChanged@ConflictItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z
 *     ?SetAccessibleText@ConflictItemTile@@AEAAJXZ
 */

void __fastcall ConflictItemTile::OnPropertyChanged(
        ConflictItemTile *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  unsigned __int16 v9; // ax
  __int64 Descendent; // rax
  int v11; // eax
  const wchar_t *v12; // rbx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  unsigned __int16 v17; // ax
  __int64 v18; // rax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (const struct DirectUI::PropertyInfo *(*)(void))ConflictItemTile::DescriptionProp) )
  {
    v9 = StrToID((__int64)L"idTileAction");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v9);
    DirectUI::Element::SetValue(Descendent, (__int64)DirectUI::Element::ContentProp, 1LL, (__int64)a5);
    v11 = ConflictItemTile::SetAccessibleText(this);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2035LL,
        (__int64)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)v11);
    }
  }
  else if ( DirectUI::PropNotify::IsEqual(
              a2,
              a3,
              (const struct DirectUI::PropertyInfo *(*)(void))ConflictItemTile::TileTypeProp) )
  {
    v12 = 0LL;
    v13 = DirectUI::Value::GetInt((__int64)a5) - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          v16 = v15 - 1;
          if ( !v16 || (unsigned int)(v16 - 1) <= 1 )
          {
            v12 = L"CustomCommandIcon";
          }
        }
        else
        {
          v12 = L"DecideForEachTileIcon";
        }
      }
      else
      {
        v12 = L"SkipTileIcon";
      }
    }
    else
    {
      v12 = L"KeepSourceTileIcon";
    }
    v17 = StrToID((__int64)L"idTileIcon");
    v18 = DirectUI::Element::FindDescendent((__int64)this, v17);
    DirectUI::Element::SetClass(v18, (__int64)v12);
  }
  DirectUI::AccessibleButton::OnPropertyChanged(this, a2, a3, a4, a5);
}
