/*
 * XREFs of ?_InitAlternateName@CItemTile@@AEAAJXZ @ 0x1803E9890
 * Callers:
 *     ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@@Z @ 0x1803E84E8 (-Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z @ 0x1803EA7BC (-_SetElement@@YAJPEAVElement@DirectUI@@PEBG1@Z.c)
 *     FreeConfirmConflictItem @ 0x1803EAAD4 (FreeConfirmConflictItem.c)
 */

__int64 __fastcall CItemTile::_InitAlternateName(CItemTile *this, __int64 a2)
{
  int v3; // ebx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rsi
  const WCHAR *ContentString; // rax
  const unsigned __int16 *v7; // rbp
  unsigned __int64 v8; // r14
  unsigned __int16 *v9; // rax
  unsigned __int16 *v10; // rdi
  struct DirectUI::Value *v12; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v13[16]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v14; // [rsp+38h] [rbp-40h]

  v3 = -2147023728;
  v4 = StrToID(L"tileExplanation", a2);
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( Descendent )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**((_QWORD **)this + 25) + 32LL))(
           *((_QWORD *)this + 25),
           0LL,
           v13);
    if ( v3 >= 0 )
    {
      ContentString = DirectUI::Element::GetContentString(Descendent, &v12);
      v7 = ContentString;
      if ( ContentString )
      {
        v8 = lstrlenW(ContentString) + 260;
        v9 = (unsigned __int16 *)DirectUI::HAllocAndZero((DirectUI *)saturated_mul(v8, 2uLL));
        v10 = v9;
        if ( v9 )
        {
          v3 = StringCchPrintfW(v9, v8, v7, v14);
          if ( v3 >= 0 )
            v3 = _SetElement(Descendent, 0LL, v10);
          CZeroInitNew::operator delete(v10);
        }
        DirectUI::Value::Release(v12);
      }
      FreeConfirmConflictItem(v13);
    }
  }
  return (unsigned int)v3;
}
