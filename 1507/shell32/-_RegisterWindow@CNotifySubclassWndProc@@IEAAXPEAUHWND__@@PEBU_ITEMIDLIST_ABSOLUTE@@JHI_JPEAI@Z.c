/*
 * XREFs of ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z @ 0x180060DA0
 * Callers:
 *     ?CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z @ 0x18005FDE0 (-CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_RegisterChangeNotify@CSFToolbar@@IEAAXXZ @ 0x180540F68 (-_RegisterChangeNotify@CSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     DSA_Create @ 0x1800390C0 (DSA_Create.c)
 *     DSA_InsertItem @ 0x1800A8D60 (DSA_InsertItem.c)
 *     ?Search@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEBAHPEBUNOTIFYREGISTERDATA@CNotifySubclassWndProc@@HP6AH00_J@Z1I@Z @ 0x1800BCFA0 (-Search@-$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEBAHPEBUNOTIFYREGISTERDATA@CN.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHChangeNotifyDeregister @ 0x1800C2D80 (SHChangeNotifyDeregister.c)
 *     SHChangeNotifyRegister @ 0x1800C4CE0 (SHChangeNotifyRegister.c)
 */

void __fastcall CNotifySubclassWndProc::_RegisterWindow(
        CNotifySubclassWndProc *this,
        HWND a2,
        const ITEMIDLIST *a3,
        LONG a4)
{
  HDSA *v4; // rdi
  HDSA v9; // rax
  int v10; // eax
  unsigned int v11; // eax
  UINT v12; // r9d
  int v13; // r8d
  int v14; // r9d
  int v15; // eax
  int cEntries; // [rsp+20h] [rbp-40h]
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-30h] BYREF
  struct _ITEMIDLIST_RELATIVE *pitem; // [rsp+40h] [rbp-20h] BYREF
  ULONG ulID[2]; // [rsp+48h] [rbp-18h]
  __int64 v20; // [rsp+50h] [rbp-10h]

  v4 = (HDSA *)((char *)this + 8);
  if ( *((_QWORD *)this + 1) || (v9 = g_pfn_DSA_Create(24, 1), (*v4 = v9) != 0LL) )
  {
    pitem = 0LL;
    *(_QWORD *)ulID = 0LL;
    v20 = 0LL;
    if ( !a3 || (int)SHILClone((const struct _ITEMIDLIST_RELATIVE *)a3, &pitem) >= 0 )
    {
      v10 = *((_DWORD *)this + 5);
      if ( v10 )
      {
        v11 = v10 + 1;
        if ( v11 > 0x83FF )
          v11 = 0;
        *((_DWORD *)this + 5) = v11;
      }
      v12 = *((_DWORD *)this + 5);
      ulID[1] = v12;
      if ( v12 )
      {
        pshcne.fRecursive = 0;
        pshcne.pidl = a3;
        ulID[0] = SHChangeNotifyRegister(a2, 32771, a4, v12, 1, &pshcne);
        if ( ulID[0] )
        {
          v20 = 0LL;
          v15 = CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Search(
                  (_DWORD)v4,
                  (unsigned int)&pitem,
                  v13,
                  v14,
                  cEntries,
                  5);
          if ( DSA_InsertItem(*v4, v15, &pitem) == -1 )
            SHChangeNotifyDeregister(ulID[0]);
          else
            pitem = 0LL;
        }
      }
    }
    CoTaskMemFree(pitem);
  }
}
