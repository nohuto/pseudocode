/*
 * XREFs of ?GetObjectDDT@CMenuSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x180569360
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z @ 0x1800D3C3C (-GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180568A0C (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?_GetFolderForCreateViewObject@CMenuSFToolbar@@IEAAJHPEAPEAUIShellFolder@@@Z @ 0x18056B980 (-_GetFolderForCreateViewObject@CMenuSFToolbar@@IEAAJHPEAPEAUIShellFolder@@@Z.c)
 *     ?_IsAboveNSSeparator@CMenuSFToolbar@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x18056BF80 (-_IsAboveNSSeparator@CMenuSFToolbar@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?v_TBIndexToDPAIndex@CMenuSFToolbar@@MEAAHH@Z @ 0x18056EFE0 (-v_TBIndexToDPAIndex@CMenuSFToolbar@@MEAAHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuSFToolbar::GetObjectDDT(CMenuSFToolbar *this, int a2, const struct _GUID *a3, void **a4)
{
  int FolderForCreateViewObject; // ebx
  CMenuSFToolbar *v8; // rbp
  int v9; // eax
  const struct _ITEMID_CHILD **Ptr; // rax
  const struct _ITEMID_CHILD **v11; // r15
  const struct _ITEMID_CHILD *v12; // rdx
  int IsAboveNSSeparator; // eax
  struct IShellFolder *v14; // rsi
  __int64 v15; // rcx
  HRESULT (__stdcall *GetUIObjectOf)(IShellFolder *, HWND, UINT, LPCITEMIDLIST *, const IID *const, UINT *, void **); // rbx
  HWND WorkerWindow; // rax
  int v18; // eax
  HRESULT (__stdcall *CreateViewObject)(IShellFolder *, HWND, const IID *const, void **); // rbx
  HWND v20; // rax
  __int64 result; // rax
  struct IShellFolder *v22; // [rsp+78h] [rbp+10h] BYREF

  *a4 = 0LL;
  FolderForCreateViewObject = -2147467262;
  if ( a2 == -32764 )
    a2 = *((_DWORD *)this + 61);
  if ( a2 == -32766 )
  {
    SendMessageW(*((HWND *)this + 27), 0x2004u, 0LL, (LPARAM)a4);
    goto LABEL_16;
  }
  if ( a2 < 0 )
    goto LABEL_16;
  v8 = (CMenuSFToolbar *)((char *)this - 16);
  v9 = CMenuSFToolbar::v_TBIndexToDPAIndex((CMenuSFToolbar *)((char *)this - 16), a2);
  Ptr = (const struct _ITEMID_CHILD **)DPA_GetPtr(*((HDPA *)this + 33), v9);
  v11 = Ptr;
  if ( !Ptr )
    goto LABEL_16;
  if ( !*(_QWORD *)(*((_QWORD *)this + 50) + 272LL) )
    goto LABEL_16;
  v12 = *Ptr;
  v22 = 0LL;
  IsAboveNSSeparator = CMenuSFToolbar::_IsAboveNSSeparator(v8, v12);
  FolderForCreateViewObject = CMenuSFToolbar::_GetFolderForCreateViewObject(v8, IsAboveNSSeparator, &v22);
  if ( FolderForCreateViewObject < 0 )
    goto LABEL_16;
  v14 = v22;
  if ( *((_DWORD *)this + 138) )
  {
    v15 = *((_QWORD *)this + 50);
    if ( (*(_DWORD *)(v15 + 304) & 0x400) != 0 )
    {
      GetUIObjectOf = v22->lpVtbl->GetUIObjectOf;
      WorkerWindow = CMenuBandState::GetWorkerWindow(*(CMenuBandState **)(v15 + 272), *((HWND *)this + 47));
      v18 = ((__int64 (__fastcall *)(struct IShellFolder *, HWND, __int64, const struct _ITEMID_CHILD **, const struct _GUID *, _QWORD, void **))GetUIObjectOf)(
              v14,
              WorkerWindow,
              1LL,
              v11,
              a3,
              0LL,
              a4);
LABEL_14:
      FolderForCreateViewObject = v18;
      goto LABEL_15;
    }
  }
  if ( (unsigned int)CMenuSFToolbar::CallCB(v8, 0LL, 0x39u, 0LL, 0LL) )
  {
    CreateViewObject = v14->lpVtbl->CreateViewObject;
    v20 = CMenuBandState::GetWorkerWindow(*(CMenuBandState **)(*((_QWORD *)this + 50) + 272LL), *((HWND *)this + 47));
    v18 = ((__int64 (__fastcall *)(struct IShellFolder *, HWND, const struct _GUID *, void **))CreateViewObject)(
            v14,
            v20,
            a3,
            a4);
    goto LABEL_14;
  }
LABEL_15:
  ((void (__fastcall *)(struct IShellFolder *))v14->lpVtbl->Release)(v14);
LABEL_16:
  result = 0LL;
  if ( !*a4 )
    return (unsigned int)FolderForCreateViewObject;
  return result;
}
