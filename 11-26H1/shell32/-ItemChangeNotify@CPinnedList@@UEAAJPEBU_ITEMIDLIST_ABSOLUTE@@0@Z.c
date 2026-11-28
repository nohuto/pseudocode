/*
 * XREFs of ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1804C5760
 * Callers:
 *     ?ItemChangeNotify@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18042E110 (-ItemChangeNotify@CPinnedList@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180029D88 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800589B4 (-FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z @ 0x18005A4E8 (-ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18014480C (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ??1CPinList@@QEAA@XZ @ 0x1801E1D4C (--1CPinList@@QEAA@XZ.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180269F4C (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ @ 0x1804C7B54 (-UpdateShellLink@PINENTRY@@QEAAJXZ.c)
 *     _CacheAppIDInIDList @ 0x1804C7BFC (_CacheAppIDInIDList.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1804C811C (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     SimpleToRealIDListWithContext @ 0x180545E7C (SimpleToRealIDListWithContext.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPinnedList::ItemChangeNotify(CPinnedList *this, const ITEMIDLIST *a2, const ITEMIDLIST *a3)
{
  const ITEMIDLIST *v3; // rsi
  const ITEMIDLIST *v4; // r14
  int v6; // ebx
  ITEMIDLIST *v7; // rax
  ITEMIDLIST *v8; // rax
  WCHAR *v9; // r13
  const struct _ITEMIDLIST_ABSOLUTE *v10; // r12
  __int64 v11; // rcx
  const ITEMIDLIST **v12; // rdi
  const ITEMIDLIST *v13; // rcx
  ITEMIDLIST *v14; // r15
  WCHAR *v15; // rdi
  CPinnedList *v16; // rsi
  LPCWCH lpString2; // [rsp+30h] [rbp-50h] BYREF
  ITEMIDLIST *v19; // [rsp+38h] [rbp-48h] BYREF
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-40h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-38h] BYREF
  CPinnedList *v22; // [rsp+50h] [rbp-30h]
  LPITEMIDLIST v23; // [rsp+58h] [rbp-28h]
  LPITEMIDLIST v24; // [rsp+60h] [rbp-20h]
  __int128 v25; // [rsp+68h] [rbp-18h] BYREF

  v3 = a3;
  v4 = a2;
  v22 = this;
  v6 = -2147024809;
  if ( a2 && a3 )
  {
    v7 = (ITEMIDLIST *)SHLogILFromFSIL(a2);
    v23 = v7;
    if ( v7 )
      v4 = v7;
    v8 = (ITEMIDLIST *)SHLogILFromFSIL(v3);
    v24 = v8;
    if ( v8 )
      v3 = v8;
    v9 = 0LL;
    lpString1 = 0LL;
    lpString2 = 0LL;
    v10 = 0LL;
    pidl = 0LL;
    v25 = 0LL;
    if ( (int)CPinList::Load((HDSA *)&v25, (CPinnedList *)((char *)this - 16)) < 0 )
    {
      v6 = -2147024882;
    }
    else
    {
      v12 = CPinList::FindPidl((HDSA *)&v25, v4, 0LL);
      if ( v12 )
      {
        v19 = 0LL;
        v6 = SimpleToRealIDListWithContext(v11, 1LL, v3, &v19);
        if ( v6 >= 0 )
        {
          v6 = CacheAppIDInIDList(v19, &v19);
          if ( v6 >= 0 )
          {
            v6 = SHILClone(*v12, (struct _ITEMIDLIST_RELATIVE **)&pidl);
            if ( v6 >= 0 )
            {
              ILGetHiddenStringAllocW(*v12, -1091633123, (void **)&lpString1);
              ILFree((LPITEMIDLIST)*v12);
              v13 = v19;
              *v12 = v19;
              ILGetHiddenStringAllocW(v13, -1091633123, (void **)&lpString2);
              v14 = 0LL;
              PINENTRY::UpdateShellLink((PINENTRY *)v12);
              v9 = (WCHAR *)lpString1;
              v10 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
LABEL_15:
              ILFree(v14);
              v15 = (WCHAR *)lpString2;
              if ( v6 >= 0 && (!v9 || !lpString2 || !ILIsEqual(v4, v3) || CompareStringOrdinal(v9, -1, v15, -1, 1) != 2) )
              {
                v16 = v22;
                v6 = CPinList::Save((struct _DSA **)&v25, (ITEMIDLIST *)((char *)v22 - 16));
                if ( v6 >= 0 )
                  CPinnedList::_DoNotifyPinListChange((CPinnedList *)((char *)v16 - 16), v10, 1);
              }
              goto LABEL_25;
            }
            v10 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
          }
          v14 = v19;
          goto LABEL_15;
        }
      }
      else
      {
        v6 = -2147023728;
      }
    }
    v15 = (WCHAR *)lpString2;
LABEL_25:
    CoTaskMemFree(v15);
    CoTaskMemFree(v9);
    ILFree((LPITEMIDLIST)v10);
    ILFree(v23);
    ILFree(v24);
    CPinList::~CPinList((CPinList *)&v25);
  }
  return (unsigned int)v6;
}
