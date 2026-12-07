/*
 * XREFs of ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z
 * Callers:
 *     ?_RegisterToolbar@CSFToolbar@@IEAAXXZ
 *     ?CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?RegisterNotify@@YAKPEAUHWND__@@IPEBU_ITEMIDLIST_ABSOLUTE@@KIH@Z
 *     ?Search@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEBAHPEBUNOTIFYREGISTERDATA@CNotifySubclassWndProc@@HP6AH00_J@Z1I@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     DSA_InsertItem
 */

void __fastcall CNotifySubclassWndProc::_RegisterWindow(
        CNotifySubclassWndProc *this,
        HWND a2,
        const ITEMIDLIST *a3,
        LONG a4)
{
  HDSA *v4; // rdi
  HANDLE ProcessHeap; // rax
  struct _DSA *v10; // rax
  int v11; // edx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // eax
  UINT v15; // edx
  unsigned int v16; // [rsp+20h] [rbp-38h]
  __int64 v17; // [rsp+20h] [rbp-38h]
  LPITEMIDLIST pidl[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v19; // [rsp+40h] [rbp-18h]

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
  v19 = 0LL;
  *(_OWORD *)pidl = 0LL;
  if ( !a3 || (int)SHILClone(a3, (struct _ITEMIDLIST_RELATIVE **)pidl) >= 0 )
  {
    v11 = *((_DWORD *)this + 5);
    if ( v11 )
    {
      v15 = v11 + 1;
      *((_DWORD *)this + 5) = v15;
      if ( v15 <= 0x83FF )
      {
        HIDWORD(pidl[1]) = v15;
        if ( v15 )
        {
          LODWORD(pidl[1]) = RegisterNotify(a2, v15, a3, a4, v16, 0);
          if ( LODWORD(pidl[1]) )
          {
            v19 = 0LL;
            v14 = CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Search(
                    v4,
                    (const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *)pidl,
                    v12,
                    v13,
                    v17,
                    5);
            if ( DSA_InsertItem(*v4, v14, pidl) == -1 )
            {
              SHChangeNotifyDeregister((ULONG)pidl[1]);
            }
            else
            {
              pidl[0] = 0LL;
            }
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
