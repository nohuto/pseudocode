/*
 * XREFs of ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z
 * Callers:
 *     ?Resolve@CPinnedList@@W7EAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     ?LoadShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAPEAUIShellLinkW@@@Z
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _CacheAppIDInIDList
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_DestroyCallback
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPinnedList::Resolve(
        CPinnedList *this,
        HWND a2,
        unsigned int a3,
        const ITEMIDLIST *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5)
{
  struct CPinnedList *v8; // r14
  const struct _ITEMIDLIST_ABSOLUTE *v9; // rax
  ITEMIDLIST *v10; // r15
  int v11; // ebx
  const ITEMIDLIST **PidlOrAppID; // rax
  LPITEMIDLIST *v13; // rsi
  struct IShellLinkW *v14; // rdi
  int v16; // eax
  struct _ITEMIDLIST_RELATIVE *v17; // rcx
  struct IShellLinkW *v18; // [rsp+28h] [rbp-30h] BYREF
  struct _ITEMIDLIST_RELATIVE *v19; // [rsp+30h] [rbp-28h] BYREF
  HDSA hdsa[2]; // [rsp+38h] [rbp-20h] BYREF

  *a5 = 0LL;
  v8 = (CPinnedList *)((char *)this - 16);
  if ( (*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this - 2) + 112LL))((char *)this - 16) )
  {
    return 2147942405LL;
  }
  v9 = (const struct _ITEMIDLIST_ABSOLUTE *)SHLogILFromFSIL((__int64)a4);
  v10 = (ITEMIDLIST *)v9;
  if ( v9 )
  {
    a4 = (const ITEMIDLIST *)v9;
  }
  *(_OWORD *)hdsa = 0LL;
  v11 = CPinList::Load(hdsa, v8);
  if ( v11 >= 0 )
  {
    PidlOrAppID = CPinList::FindPidlOrAppID(hdsa, a4, 0, 0LL);
    v13 = (LPITEMIDLIST *)PidlOrAppID;
    if ( PidlOrAppID )
    {
      v18 = 0LL;
      v11 = CPinList::LoadShellLink((CPinList *)hdsa, (struct PINENTRY *)PidlOrAppID, &v18);
      if ( v11 >= 0 )
      {
        v14 = v18;
        v11 = ((__int64 (__fastcall *)(struct IShellLinkW *, HWND, _QWORD))v18->lpVtbl->Resolve)(v18, a2, a3);
        if ( v11 )
        {
          if ( v11 >= 0 )
          {
            v11 = -2147023673;
          }
        }
        else
        {
          v18 = 0LL;
          v11 = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, struct IShellLinkW **))v14->lpVtbl->QueryInterface)(
                  v14,
                  &GUID_00000109_0000_0000_c000_000000000046,
                  &v18);
          if ( v11 >= 0 )
          {
            v11 = 1;
            if ( !((unsigned int (__fastcall *)(struct IShellLinkW *))v18->lpVtbl->GetIDList)(v18) )
            {
              v19 = 0LL;
              v16 = ((__int64 (__fastcall *)(struct IShellLinkW *, struct _ITEMIDLIST_RELATIVE **))v14->lpVtbl->GetIDList)(
                      v14,
                      &v19);
              v11 = v16;
              if ( v16 >= 0 )
              {
                if ( v16 )
                {
                  v11 = -2147467259;
                }
                else
                {
                  v11 = CacheAppIDInIDList(v19, &v19);
                  if ( v11 >= 0 )
                  {
                    ILFree(*v13);
                    v17 = v19;
                    *v13 = (LPITEMIDLIST)v19;
                    v11 = SHILClone((const ITEMIDLIST *)v17, a5);
                  }
                }
              }
            }
            ((void (__fastcall *)(struct IShellLinkW *))v18->lpVtbl->Release)(v18);
          }
        }
        ((void (__fastcall *)(struct IShellLinkW *))v14->lpVtbl->Release)(v14);
      }
      if ( !v11 && (int)CPinList::Save(hdsa, (ITEMIDLIST *)v8) >= 0 )
      {
        CPinnedList::_DoNotifyPinListChange(v8, 0LL, 0);
      }
    }
    else
    {
      v11 = -2147023728;
    }
  }
  ILFree(v10);
  SafeRelease<IUpdatableItemSet>((__int64 *)&hdsa[1]);
  if ( hdsa[0] )
  {
    DSA_DestroyCallback(hdsa[0], PINENTRY::DestroyCallback, 0LL);
  }
  return (unsigned int)v11;
}
