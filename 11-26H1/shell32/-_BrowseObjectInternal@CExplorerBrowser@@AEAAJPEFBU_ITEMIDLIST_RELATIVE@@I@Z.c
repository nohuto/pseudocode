/*
 * XREFs of ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x180183FBC
 * Callers:
 *     ?_OnBrowseObject@CExplorerBrowser@@AEAAJXZ @ 0x1803278D4 (-_OnBrowseObject@CExplorerBrowser@@AEAAJXZ.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     Pidl_Set @ 0x180072F48 (Pidl_Set.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806E4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180099D54 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18011BCE4 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z @ 0x1801842C0 (-ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z.c)
 *     ?GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z @ 0x180198690 (-GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x180540A98 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::_BrowseObjectInternal(const ITEMIDLIST *this, const ITEMIDLIST *a2, __int64 a3)
{
  int v3; // r14d
  CExplorerBrowser *v5; // rdi
  int v6; // r15d
  int v7; // esi
  bool v8; // cf
  int TravelLog; // ebx
  struct IUnknown *v10; // rcx
  const unsigned __int16 *v11; // rdx
  __int64 v13; // r8
  ITEMIDLIST *v14; // rax
  ITEMIDLIST *v15; // rbx
  BOOL v16; // r8d
  LPITEMIDLIST v17; // [rsp+30h] [rbp-20h] BYREF
  LPITEMIDLIST pidl[2]; // [rsp+38h] [rbp-18h] BYREF

  v3 = a3;
  v5 = (CExplorerBrowser *)this;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_CExplorerBrowser_BrowseObjectInternal_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)pidl);
  v6 = 0;
  v17 = 0LL;
  v7 = v3 & 0xF000;
  if ( (v3 & 0xF000) == 0 )
  {
    if ( !a2 )
    {
      TravelLog = -2147024809;
      goto LABEL_7;
    }
    v17 = ILClone(a2);
    v8 = v17 != 0LL;
    goto LABEL_6;
  }
  if ( v7 == 4096 )
  {
    this = (const ITEMIDLIST *)*((_QWORD *)v5 + 39);
    if ( !this )
    {
      TravelLog = -2147467259;
      goto LABEL_14;
    }
    TravelLog = SHILCombine(this, a2, (struct _ITEMIDLIST_ABSOLUTE **)&v17);
    goto LABEL_7;
  }
  TravelLog = -2147467259;
  if ( v7 == 0x2000 )
  {
    if ( (unsigned int)ILIsEmpty(*((const struct _ITEMIDLIST_RELATIVE **)v5 + 39)) )
      goto LABEL_14;
    v14 = ILClone(this);
    v15 = v14;
    if ( v14 )
      ILRemoveLastID(v14);
    v17 = v15;
    v8 = v15 != 0LL;
LABEL_6:
    TravelLog = v8 ? 0 : 0x8007000E;
    goto LABEL_7;
  }
  if ( v7 != 0x4000 && v7 != 0x8000 )
    goto LABEL_14;
  pidl[0] = 0LL;
  TravelLog = CExplorerBrowser::GetTravelLog((CExplorerBrowser *)((char *)v5 + 136), (struct ITravelLog **)pidl);
  if ( TravelLog >= 0 )
  {
    v13 = 0xFFFFFFFFLL;
    if ( v7 != 0x4000 )
      v13 = 1LL;
    TravelLog = (*(__int64 (__fastcall **)(LPITEMIDLIST, _QWORD, __int64))(*(_QWORD *)pidl[0] + 48LL))(
                  pidl[0],
                  ((unsigned __int64)v5 + 136) & ((unsigned __int128)-(__int128)(unsigned __int64)v5 >> 64),
                  v13);
    (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)pidl[0] + 16LL))(pidl[0]);
  }
  v6 = 1;
LABEL_7:
  if ( v17 && !IsImmersivePicker(*((struct IUnknown **)v5 + 15)) )
  {
    v10 = (struct IUnknown *)*((_QWORD *)v5 + 15);
    pidl[0] = 0LL;
    v11 = IsFolderPicker(v10) ? 0LL : (const unsigned __int16 *)*((_QWORD *)v5 + 59);
    if ( (int)ConvertTopViewIDList((const struct _ITEMIDLIST_ABSOLUTE *)v17, v11, (struct _ITEMIDLIST_ABSOLUTE **)pidl) >= 0 )
    {
      Pidl_Set((volatile __int64 *)&v17, pidl[0]);
      ILFree(pidl[0]);
    }
  }
  if ( TravelLog >= 0 && !v6 )
  {
    *((_DWORD *)v5 + 164) = 0;
    if ( (v3 & 0x100) != 0 )
    {
      if ( IsCurrentTravelEntryAutoNavigated(
             (struct IUnknown *)(((unsigned __int64)v5 + 16) & -(__int64)(v5 != 0LL)),
             0LL) )
      {
        v3 = 0x100000;
      }
      else
      {
        *((_DWORD *)v5 + 164) = 1;
      }
    }
    v16 = (*((_BYTE *)v5 + 288) & 8) == 0 && (v3 & 0x100000) == 0;
    TravelLog = CExplorerBrowser::_BrowseToView(v5, v17, v16);
    ILFree(v17);
  }
LABEL_14:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_CExplorerBrowser_BrowseObjectInternal_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)pidl);
  return (unsigned int)TravelLog;
}
