/*
 * XREFs of ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z @ 0x1800BD32C
 * Callers:
 *     ?CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z @ 0x1800BCE50 (-CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_RegisterToolbar@CSFToolbar@@IEAAXXZ @ 0x18057546C (-_RegisterToolbar@CSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180029D88 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     ?RegisterNotify@@YAKPEAUHWND__@@IPEBU_ITEMIDLIST_ABSOLUTE@@KIH@Z @ 0x1800BD484 (-RegisterNotify@@YAKPEAUHWND__@@IPEBU_ITEMIDLIST_ABSOLUTE@@KIH@Z.c)
 *     ?Search@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEBAHPEBUNOTIFYREGISTERDATA@CNotifySubclassWndProc@@HP6AH00_J@Z1I@Z @ 0x1800BD6D4 (-Search@-$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEBAHPEBUNOTIFYREGISTERDATA@CN.c)
 */

void __fastcall CNotifySubclassWndProc::_RegisterWindow(
        CNotifySubclassWndProc *this,
        HWND a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        unsigned int a4)
{
  HDSA *v4; // rdi
  HANDLE ProcessHeap; // rax
  struct _DSA *v10; // rax
  int v11; // edx
  int v12; // eax
  unsigned int v13; // edx
  unsigned int v14; // [rsp+20h] [rbp-38h]
  LPITEMIDLIST pidl[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-18h]

  v4 = (HDSA *)((char *)this + 8);
  if ( !*((_QWORD *)this + 1) )
  {
    ProcessHeap = GetProcessHeap();
    v10 = (struct _DSA *)HeapAlloc(ProcessHeap, 8u, 0x20uLL);
    if ( !v10 )
    {
      *v4 = 0LL;
      return;
    }
    *((_DWORD *)v10 + 5) = 24;
    *((_DWORD *)v10 + 6) = 1;
    *v4 = v10;
  }
  v16 = 0LL;
  *(_OWORD *)pidl = 0LL;
  if ( !a3 || (int)SHILClone((const ITEMIDLIST *)a3, (struct _ITEMIDLIST_RELATIVE **)pidl) >= 0 )
  {
    v11 = *((_DWORD *)this + 5);
    if ( v11 )
    {
      v13 = v11 + 1;
      *((_DWORD *)this + 5) = v13;
      if ( v13 <= 0x83FF )
      {
        HIDWORD(pidl[1]) = v13;
        if ( v13 )
        {
          LODWORD(pidl[1]) = RegisterNotify(a2, v13, a3, a4, v14, 0);
          if ( LODWORD(pidl[1]) )
          {
            v16 = 0LL;
            v12 = CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Search(v4, pidl);
            if ( DSA_InsertItem(*v4, v12, pidl) == -1 )
              SHChangeNotifyDeregister((ULONG)pidl[1]);
            else
              pidl[0] = 0LL;
          }
        }
        goto LABEL_8;
      }
      *((_DWORD *)this + 5) = 0;
    }
    HIDWORD(pidl[1]) = 0;
  }
LABEL_8:
  ILFree(pidl[0]);
}
