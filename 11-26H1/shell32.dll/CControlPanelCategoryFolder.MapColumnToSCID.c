/*
 * XREFs of ?MapColumnToSCID@CControlPanelCategoryFolder@@UEAAJIPEAU_tagpropertykey@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MapColumnToSCIDImpl@@YAJPEBUCOLUMN_INFO@@IIPEAU_tagpropertykey@@@Z
 */

__int64 __fastcall CControlPanelCategoryFolder::MapColumnToSCID(
        CControlPanelCategoryFolder *this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  return MapColumnToSCIDImpl((const struct COLUMN_INFO *)&off_180623440, 1u, a2, a3);
}
