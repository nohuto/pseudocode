/*
 * XREFs of ?_FindFolderTreeHost@CProperTreeModuleInner@@AEAAPEAVCProperTreeHost@@XZ @ 0x180099350
 * Callers:
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x180099930 (-SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?GetClassInfoW@CProperTreeHost@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x180099D10 (-GetClassInfoW@CProperTreeHost@@UEAAPEAUIClassInfo@DirectUI@@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

struct CProperTreeHost *__fastcall CProperTreeModuleInner::_FindFolderTreeHost(
        CProperTreeModuleInner *this,
        __int64 a2)
{
  __int64 v3; // rsi
  unsigned __int16 v4; // ax
  CProperTreeHost *Descendent; // rax
  CProperTreeHost *v6; // rdi
  struct DirectUI::IClassInfo *(__fastcall *v7)(CProperTreeHost *__hidden); // rbx
  struct DirectUI::IClassInfo *ClassInfoW; // rax

  v3 = 0LL;
  v4 = StrToID(L"ProperTreeHost", a2);
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  v6 = Descendent;
  if ( Descendent )
  {
    v7 = *(struct DirectUI::IClassInfo *(__fastcall **)(CProperTreeHost *__hidden))(*(_QWORD *)Descendent + 280LL);
    if ( v7 == CProperTreeHost::GetClassInfoW )
      ClassInfoW = CProperTreeHost::GetClassInfoW(Descendent);
    else
      ClassInfoW = v7(Descendent);
    if ( (*(unsigned __int8 (__fastcall **)(struct DirectUI::IClassInfo *, struct DirectUI::IClassInfo *))(*(_QWORD *)ClassInfoW + 80LL))(
           ClassInfoW,
           CProperTreeHost::Class) )
    {
      return v6;
    }
  }
  return (struct CProperTreeHost *)v3;
}
