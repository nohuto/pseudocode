/*
 * XREFs of ?_InitKeepAll@CItemTile@@AEAAJXZ @ 0x1803E9EC8
 * Callers:
 *     ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@@Z @ 0x1803E84E8 (-Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z @ 0x1803EA7BC (-_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z.c)
 */

__int64 __fastcall CItemTile::_InitKeepAll(CItemTile *this, __int64 a2)
{
  int v3; // ebx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rsi
  const unsigned __int16 *ContentString; // rax
  struct DirectUI::Value *v8; // [rsp+20h] [rbp-228h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-220h] BYREF
  unsigned __int16 v10[256]; // [rsp+30h] [rbp-218h] BYREF

  v3 = -2147023728;
  v4 = StrToID(L"tileAction", a2);
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( Descendent )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 25) + 24LL))(
           *((_QWORD *)this + 25),
           &v9);
    if ( v3 >= 0 )
    {
      ContentString = DirectUI::Element::GetContentString(Descendent, &v8);
      if ( ContentString )
      {
        v3 = StringCchPrintfW(v10, 256LL, ContentString, v9);
        if ( v3 >= 0 )
          v3 = _SetElement(Descendent, 0LL, v10);
        DirectUI::Value::Release(v8);
      }
    }
  }
  return (unsigned int)v3;
}
