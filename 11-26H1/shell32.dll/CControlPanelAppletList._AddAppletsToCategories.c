/*
 * XREFs of ?_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z
 * Callers:
 *     ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z
 *     ?LoadSlowApplets@CControlPanelAppletList@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@PEA_N@Z
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z
 *     ?GetInt32ArrayProperty@@YAJPEAUIShellFolder2@@PEBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJKPEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_Sort
 */

__int64 __fastcall CControlPanelAppletList::_AddAppletsToCategories(
        CControlPanelAppletList *this,
        IUnknown *a2,
        struct IEnumIDList *a3,
        char a4)
{
  struct IEnumIDList *v5; // r10
  unsigned int v8; // r12d
  const struct _tagpropertykey *v9; // r8
  unsigned int v10; // edx
  __int64 i; // rbx
  __int64 v12; // rcx
  struct _DSA *v13; // rcx
  int j; // ebx
  struct _DSA *v15; // rcx
  unsigned int v17; // [rsp+20h] [rbp-49h]
  LPITEMIDLIST pidl; // [rsp+38h] [rbp-31h] BYREF
  unsigned int v20; // [rsp+40h] [rbp-29h] BYREF
  int v21; // [rsp+44h] [rbp-25h] BYREF
  int v22; // [rsp+48h] [rbp-21h] BYREF
  int v23[12]; // [rsp+50h] [rbp-19h] BYREF

  v5 = a3;
  pidl = 0LL;
  v22 = 0;
  v8 = 1;
  while ( !((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, LPITEMIDLIST *, int *))v5->lpVtbl->Next)(
             v5,
             1LL,
             &pidl,
             &v22) )
  {
    v8 = 0;
    v20 = 0;
    if ( (int)GetInt32ArrayProperty((struct IShellFolder2 *)a2, (const struct _ITEMID_CHILD *)pidl, v9, v23, v17, &v20) >= 0
      && v20 )
    {
      if ( a4 )
      {
        AcquireSRWLockExclusive((PSRWLOCK)this + 3);
      }
      v21 = -1;
      if ( (int)CControlPanelItemListBase::AppendItem((HDPA *)this, a2, pidl, &v21) >= 0 )
      {
        v10 = v20;
        for ( i = 0LL; (unsigned int)i < v10; i = (unsigned int)(i + 1) )
        {
          v12 = v23[i];
          if ( (_DWORD)v12 && (unsigned int)v12 < 0xC )
          {
            CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)this + v12 + 4, &v21);
            v10 = v20;
          }
        }
        CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)this + 4, &v21);
      }
      if ( a4 )
      {
        ReleaseSRWLockExclusive((PSRWLOCK)this + 3);
      }
    }
    ILFree(pidl);
    v5 = a3;
  }
  v13 = (struct _DSA *)*((_QWORD *)this + 4);
  if ( v13 )
  {
    DSA_Sort(v13, CControlPanelAppletList::s_SortAppletsAlphabetically, (LPARAM)this);
  }
  for ( j = 1; j < 12; ++j )
  {
    if ( j != 4 && (unsigned int)(j - 10) > 1 )
    {
      *((_DWORD *)this + 32) = j;
      v15 = (struct _DSA *)*((_QWORD *)this + (unsigned int)j + 4);
      if ( v15 )
      {
        DSA_Sort(v15, CControlPanelAppletList::s_SortAppletsInCategory, (LPARAM)this);
      }
    }
  }
  return v8;
}
