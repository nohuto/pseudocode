/*
 * XREFs of ??1XMLPROP_ITEM@@QEAA@XZ @ 0x1804AB888
 * Callers:
 *     ??_GXMLPROP_ITEM@@QEAAPEAXI@Z @ 0x1804ABB5C (--_GXMLPROP_ITEM@@QEAAPEAXI@Z.c)
 *     ?GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1804ACAD8 (-GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1804ACDBC (-GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_u@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1804ACEFC (-GetXP_Map_u@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1804AD044 (-GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_PropertyDefaultValues@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1805183E8 (-GetXP_Map_PropertyDefaultValues@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_PropertyMapList@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x180518520 (-GetXP_Map_PropertyMapList@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     _GetXP_Map_i_::_1_::dtor$1 @ 0x1805D823F (_GetXP_Map_i_--_1_--dtor$1.c)
 *     _GetXP_Map_PropertyMapList_::_1_::dtor$1 @ 0x1805D8251 (_GetXP_Map_PropertyMapList_--_1_--dtor$1.c)
 *     _GetXP_Map_usersFilesDescription_::_1_::dtor$1 @ 0x1805D8263 (_GetXP_Map_usersFilesDescription_--_1_--dtor$1.c)
 *     _GetXP_Map_usersFilesDescription_::_1_::dtor$12 @ 0x1805D8275 (_GetXP_Map_usersFilesDescription_--_1_--dtor$12.c)
 * Callees:
 *     ??_GXMLPROP_ITEM@@QEAAPEAXI@Z @ 0x1804ABB5C (--_GXMLPROP_ITEM@@QEAAPEAXI@Z.c)
 */

void __fastcall XMLPROP_ITEM::~XMLPROP_ITEM(XMLPROP_ITEM *this, unsigned int a2)
{
  XMLPROP_ITEM *v3; // rcx

  if ( *((_DWORD *)this + 2) == 6 )
  {
    v3 = (XMLPROP_ITEM *)*((_QWORD *)this + 4);
    if ( v3 )
      XMLPROP_ITEM::`scalar deleting destructor'(v3, a2);
  }
  if ( *(_QWORD *)this )
    XMLPROP_ITEM::`scalar deleting destructor'(*(XMLPROP_ITEM **)this, a2);
}
