/*
 * XREFs of ?CreateViewObject@CLayoutFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801BB080
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateShellFolderView @ 0x180044D70 (SHCreateShellFolderView.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ @ 0x18009846C (-_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ.c)
 *     ??0CLayoutDefinition@@QEAA@PEAUIStream@@PEAVCLayoutFolder@@@Z @ 0x1802A2028 (--0CLayoutDefinition@@QEAA@PEAUIStream@@PEAVCLayoutFolder@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CLayoutFolderCB_CreateInstance@@YAJPEAVCLayoutFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEBGPEAPEAUIShellFolderViewCB@@@Z @ 0x18044C8CC (-CLayoutFolderCB_CreateInstance@@YAJPEAVCLayoutFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEBG.c)
 *     ?Release@CLayoutDefinition@@UEAAKXZ @ 0x18044DD00 (-Release@CLayoutDefinition@@UEAAKXZ.c)
 *     ?_EnsureLayoutStream@CLayoutFolder@@AEAAJXZ @ 0x18044E380 (-_EnsureLayoutStream@CLayoutFolder@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLayoutFolder::CreateViewObject(unsigned __int64 this, HWND a2, const struct _GUID *a3, void **a4)
{
  __int64 v7; // rax
  struct CLayoutFolder *v8; // rsi
  HRESULT Instance; // ebx
  __int64 v10; // rax
  CLayoutDefinition *v11; // rax
  CLayoutDefinition *v12; // rax
  CLayoutDefinition *v13; // rdi
  SFV_CREATE pcsfv; // [rsp+38h] [rbp-50h] BYREF

  *a4 = 0LL;
  v7 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v7 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( v7 )
  {
    v10 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IFrameLayoutDefinition.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IFrameLayoutDefinition.Data1 )
      v10 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IFrameLayoutDefinition.Data4;
    if ( v10 )
    {
      return (unsigned int)-2147467262;
    }
    else
    {
      Instance = CLayoutFolder::_EnsureLayoutStream((CLayoutFolder *)(this - 40));
      if ( Instance >= 0 )
      {
        v11 = (CLayoutDefinition *)operator new(0x30uLL);
        if ( v11
          && (v12 = CLayoutDefinition::CLayoutDefinition(
                      v11,
                      *(struct IStream **)(this + 680),
                      (struct CLayoutFolder *)(this - 40)),
              (v13 = v12) != 0LL) )
        {
          Instance = QISearch(v12, &stru_180624380, a3, a4);
          CLayoutDefinition::Release(v13);
        }
        else
        {
          return (unsigned int)-2147024882;
        }
      }
    }
  }
  else
  {
    v8 = (struct CLayoutFolder *)(this - 40);
    Instance = CLayoutFolder::_EnsureOwnProperties((CLayoutFolder *)(this - 40));
    if ( Instance >= 0 )
    {
      *(_QWORD *)&pcsfv.cbSize = 32LL;
      memset(&pcsfv.pshf, 0, 24);
      Instance = CLayoutFolderCB_CreateInstance(
                   v8,
                   *(const struct _ITEMIDLIST_ABSOLUTE **)(this + 64),
                   (const struct _GUID *)(this + 656),
                   (const unsigned __int16 *)(this + 1730),
                   &pcsfv.psfvcb);
      if ( Instance >= 0 )
      {
        pcsfv.pshf = (IShellFolder *)(this & -(__int64)(v8 != 0LL));
        Instance = SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
        ((void (__fastcall *)(IShellFolderViewCB *))pcsfv.psfvcb->lpVtbl[2].MessageSFVCB)(pcsfv.psfvcb);
      }
    }
  }
  return (unsigned int)Instance;
}
