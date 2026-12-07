/*
 * XREFs of ?GetUIObjectOf@CMergedFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callers:
 *     ?GetUIObjectOf@CMergedFolder@@WBA@EAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?_GetContextMenu@CMergedFolder@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 *     ?_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

__int64 __fastcall CMergedFolder::GetUIObjectOf(
        CMergedFolder *this,
        HWND a2,
        unsigned int a3,
        const struct _ITEMID_CHILD **a4,
        struct _GUID *a5,
        unsigned int *a6,
        void **a7)
{
  unsigned int v9; // r13d
  unsigned __int64 v10; // rbp
  _QWORD *v12; // rcx
  const struct _ITEMID_CHILD **v13; // r9
  const struct _ITEMID_CHILD **v15; // r9
  __int64 v16; // rax
  const struct _ITEMID_CHILD *v17; // rdx
  int v18; // ebx
  _QWORD *v19; // rcx
  _QWORD *v20; // rcx
  _QWORD *v21; // r12
  unsigned int v22; // esi
  __int64 v23; // rcx
  struct IShellFolder *v24; // rcx
  __int64 i; // rdi
  struct IShellFolder *v27; // [rsp+40h] [rbp-78h] BYREF
  struct IShellFolder *v28; // [rsp+48h] [rbp-70h]
  void **v29; // [rsp+50h] [rbp-68h]
  HWND v30; // [rsp+58h] [rbp-60h]
  struct _ITEMID_CHILD *v31; // [rsp+60h] [rbp-58h] BYREF

  v30 = a2;
  v9 = 0;
  v10 = a3;
  *a7 = 0LL;
  v29 = a7;
  if ( IsEqualGUID(a5, &IID_IContextMenu) )
  {
    return (unsigned int)CMergedFolder::_GetContextMenu(this, a2, v10, v13, a5, a7);
  }
  if ( IsEqualGUID(v12, &IID_IDropTarget) && (unsigned int)CMergedFolder::_IsFolder(this, *v15) )
  {
    v16 = *(_QWORD *)this;
    v17 = *a4;
    v31 = 0LL;
    v18 = (*(__int64 (__fastcall **)(CMergedFolder *, const struct _ITEMID_CHILD *, _QWORD, GUID *, struct _ITEMID_CHILD **))(v16 + 40))(
            this,
            v17,
            0LL,
            &GUID_000214e6_0000_0000_c000_000000000046,
            &v31);
    if ( v18 >= 0 )
    {
      v18 = (*(__int64 (__fastcall **)(struct _ITEMID_CHILD *, HWND, struct _GUID *, void **))(*(_QWORD *)v31 + 64LL))(
              v31,
              a2,
              a5,
              a7);
      (*(void (__fastcall **)(struct _ITEMID_CHILD *))(*(_QWORD *)v31 + 16LL))(v31);
    }
  }
  else if ( (IsEqualGUID(a5, &IID_IExtractImage)
          || IsEqualGUID(v19, &GUID_d4029ec0_0920_11d1_9a0b_00c04fc2d6c1)
          || IsEqualGUID(v20, &IID_IThumbnailProvider))
         && (unsigned int)CMergedFolder::_IsFolder(this, *a4) )
  {
    return (unsigned int)-2147467263;
  }
  else
  {
    if ( IsEqualGUID(a5, &IID_IDataObject) )
    {
      return (unsigned int)SHCreateFileDataObject(
                             *((_QWORD *)this + 11),
                             (unsigned int)v10,
                             (__int64)a4,
                             0LL,
                             (__int64)a7);
    }
    v18 = -2147024882;
    v21 = operator new(saturated_mul(v10, 8uLL));
    if ( v21 )
    {
      v27 = 0LL;
      v18 = -2147467259;
      v28 = 0LL;
      v22 = 0;
      v31 = 0LL;
      if ( (_DWORD)v10 )
      {
        do
        {
          if ( (int)CMergedFolder::_NamespaceForItem((struct _DPA **)this, a4[v9], 0x2000, 0x2000, &v27, &v31, 0LL, 0) < 0 )
          {
            v24 = v28;
          }
          else
          {
            v23 = v22++;
            v21[v23] = v31;
            v24 = v27;
            v28 = v27;
          }
          ++v9;
        }
        while ( v9 < (unsigned int)v10 );
        if ( v22 )
        {
          v18 = ((__int64 (__fastcall *)(struct IShellFolder *, HWND, _QWORD, void *, struct _GUID *, _QWORD, void **))v24->lpVtbl->GetUIObjectOf)(
                  v24,
                  v30,
                  v22,
                  v21,
                  a5,
                  0LL,
                  v29);
        }
      }
      for ( i = 0LL; (unsigned int)i < v22; i = (unsigned int)(i + 1) )
      {
        ILFree((LPITEMIDLIST)v21[i]);
      }
      CZeroInitNew::operator delete(v21);
    }
  }
  return (unsigned int)v18;
}
