/*
 * XREFs of ?_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z @ 0x1801074BC
 * Callers:
 *     ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1801072E4 (-EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?LoadSlowApplets@CControlPanelAppletList@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@PEA_N@Z @ 0x1801073CC (-LoadSlowApplets@CControlPanelAppletList@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@PEA_N@Z.c)
 * Callees:
 *     DSA_Sort @ 0x18004ECF0 (DSA_Sort.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x180077E74 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x18010A344 (-AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z.c)
 *     DisplayNameOfAsString @ 0x18010A79C (DisplayNameOfAsString.c)
 *     GetInt32ArrayProperty @ 0x18010A8BC (GetInt32ArrayProperty.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelAppletList::_AddAppletsToCategories(
        CControlPanelAppletList *this,
        IShellFolder *a2,
        struct IEnumIDList *a3,
        char a4)
{
  unsigned int v8; // r15d
  __int64 v9; // r8
  unsigned int v10; // ecx
  __int64 i; // rbx
  unsigned __int64 v12; // rdx
  struct _DSA *v13; // rcx
  int v14; // ebx
  HDSA *v15; // rsi
  struct _ITEMID_CHILD *v17; // [rsp+30h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-31h]
  int v19; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v20; // [rsp+44h] [rbp-25h]
  _BYTE v21[8]; // [rsp+48h] [rbp-21h] BYREF
  _DWORD v22[12]; // [rsp+50h] [rbp-19h] BYREF

  v8 = 1;
  while ( !((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, struct _ITEMID_CHILD **, _BYTE *))a3->lpVtbl->Next)(
             a3,
             1LL,
             &v17,
             v21) )
  {
    v8 = 0;
    if ( (int)GetInt32ArrayProperty(a2, v17, v9, v22) >= 0 && v20 )
    {
      if ( a4 )
        AcquireSRWLockExclusive((PSRWLOCK)this + 3);
      v19 = -1;
      if ( CControlPanelItemListBase::AppendItem(this, (struct IShellFolder2 *)a2, v17, &v19) >= 0 )
      {
        pv = 0LL;
        if ( !a4 )
          DisplayNameOfAsString(a2);
        v10 = v20;
        for ( i = 0LL; (unsigned int)i < v10; i = (unsigned int)(i + 1) )
        {
          v12 = (int)v22[i];
          if ( (_DWORD)v12 && v12 < 0xC )
          {
            CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)this + v12 + 4, &v19);
            v10 = v20;
          }
        }
        CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)this + 4, &v19);
        CoTaskMemFree(pv);
      }
      if ( a4 )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 3);
    }
    CoTaskMemFree(v17);
  }
  v13 = (struct _DSA *)*((_QWORD *)this + 4);
  if ( v13 )
    g_pfn_DSA_Sort(v13, CControlPanelAppletList::s_SortAppletsAlphabetically, (LPARAM)this);
  v14 = 1;
  v15 = (HDSA *)((char *)this + 40);
  do
  {
    if ( (unsigned int)(v14 - 10) > 1 && v14 != 4 )
    {
      *((_DWORD *)this + 32) = v14;
      if ( *v15 )
        g_pfn_DSA_Sort(*v15, CControlPanelAppletList::s_SortAppletsInCategory, (LPARAM)this);
    }
    ++v14;
    ++v15;
  }
  while ( v14 < 12 );
  return v8;
}
