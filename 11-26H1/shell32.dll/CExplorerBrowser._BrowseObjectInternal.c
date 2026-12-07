/*
 * XREFs of ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z
 * Callers:
 *     ?_OnBrowseObject@CExplorerBrowser@@AEAAJXZ
 * Callees:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 *     ?ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z
 *     ?GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 *     Pidl_Set
 */

__int64 __fastcall CExplorerBrowser::_BrowseObjectInternal(const ITEMIDLIST *this, const ITEMIDLIST *a2, __int64 a3)
{
  int v3; // r14d
  CExplorerBrowser *v5; // rdi
  int v6; // r15d
  int v7; // esi
  bool v8; // cf
  int TravelLog; // ebx
  __int64 v10; // rcx
  const struct _GUID *v11; // r9
  struct IBindCtx *v12; // rdx
  __int64 v14; // r8
  ITEMIDLIST *v15; // rax
  ITEMIDLIST *v16; // rbx
  BOOL v17; // r8d
  LPITEMIDLIST v18; // [rsp+30h] [rbp-20h] BYREF
  struct _GUID pidl; // [rsp+38h] [rbp-18h] BYREF

  v3 = a3;
  v5 = (CExplorerBrowser *)this;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_CExplorerBrowser_BrowseObjectInternal_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pidl);
  }
  v6 = 0;
  v18 = 0LL;
  v7 = v3 & 0xF000;
  if ( (v3 & 0xF000) == 0 )
  {
    if ( !a2 )
    {
      TravelLog = -2147024809;
      goto LABEL_7;
    }
    v18 = ILClone(a2);
    v8 = v18 != 0LL;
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
    TravelLog = SHILCombine(this, a2, (struct _ITEMIDLIST_ABSOLUTE **)&v18);
    goto LABEL_7;
  }
  TravelLog = -2147467259;
  if ( v7 == 0x2000 )
  {
    if ( (unsigned int)ILIsEmpty(*((const struct _ITEMIDLIST_RELATIVE **)v5 + 39)) )
    {
      goto LABEL_14;
    }
    v15 = ILClone(this);
    v16 = v15;
    if ( v15 )
    {
      ILRemoveLastID(v15);
    }
    v18 = v16;
    v8 = v16 != 0LL;
LABEL_6:
    TravelLog = v8 ? 0 : 0x8007000E;
    goto LABEL_7;
  }
  if ( v7 != 0x4000 && v7 != 0x8000 )
  {
    goto LABEL_14;
  }
  *(_QWORD *)&pidl.Data1 = 0LL;
  TravelLog = CExplorerBrowser::GetTravelLog((LPVOID *)v5 + 17, (struct ITravelLog **)&pidl);
  if ( TravelLog >= 0 )
  {
    v14 = 0xFFFFFFFFLL;
    if ( v7 != 0x4000 )
    {
      v14 = 1LL;
    }
    TravelLog = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)&pidl.Data1 + 48LL))(
                  *(_QWORD *)&pidl.Data1,
                  ((unsigned __int64)v5 + 136) & ((unsigned __int128)-(__int128)(unsigned __int64)v5 >> 64),
                  v14);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&pidl.Data1 + 16LL))(*(_QWORD *)&pidl.Data1);
  }
  v6 = 1;
LABEL_7:
  if ( v18 && !(unsigned int)IsImmersivePicker(*((_QWORD *)v5 + 15)) )
  {
    v10 = *((_QWORD *)v5 + 15);
    *(_QWORD *)&pidl.Data1 = 0LL;
    v12 = (unsigned int)IsFolderPicker(v10) ? 0LL : (struct IBindCtx *)*((_QWORD *)v5 + 59);
    if ( (int)ConvertTopViewIDList(v18, v12, &pidl, v11) >= 0 )
    {
      Pidl_Set((volatile __int64 *)&v18, *(const ITEMIDLIST **)&pidl.Data1);
      ILFree(*(LPITEMIDLIST *)&pidl.Data1);
    }
  }
  if ( TravelLog >= 0 && !v6 )
  {
    *((_DWORD *)v5 + 164) = 0;
    if ( (v3 & 0x100) != 0 )
    {
      if ( (unsigned int)IsCurrentTravelEntryAutoNavigated(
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
    v17 = (*((_BYTE *)v5 + 288) & 8) == 0 && (v3 & 0x100000) == 0;
    TravelLog = CExplorerBrowser::_BrowseToView(v5, v18, v17);
    ILFree(v18);
  }
LABEL_14:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_CExplorerBrowser_BrowseObjectInternal_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pidl);
  }
  return (unsigned int)TravelLog;
}
