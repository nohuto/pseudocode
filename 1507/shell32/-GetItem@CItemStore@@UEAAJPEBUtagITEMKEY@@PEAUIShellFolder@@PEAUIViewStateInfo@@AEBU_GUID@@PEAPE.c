/*
 * XREFs of ?GetItem@CItemStore@@UEAAJPEBUtagITEMKEY@@PEAUIShellFolder@@PEAUIViewStateInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x1802CAE00
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     EnsureRealizedItem @ 0x1802CD978 (EnsureRealizedItem.c)
 */

__int64 __fastcall CItemStore::GetItem(
        CItemStore *this,
        const struct tagITEMKEY *a2,
        struct IShellFolder *a3,
        struct IViewStateInfo *a4,
        _QWORD *a5,
        void **a6)
{
  HRESULT Instance; // esi
  _QWORD *ItemPtr; // rax
  _QWORD *v10; // r14
  __int64 v11; // rcx
  _QWORD *v12; // rdi
  __int64 v16; // [rsp+40h] [rbp-58h] BYREF

  *a6 = 0LL;
  Instance = EnsureRealizedItem(this, a2);
  if ( Instance >= 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
    Instance = -2147467259;
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 7), *(_DWORD *)a2);
    v10 = ItemPtr;
    if ( ItemPtr && (ItemPtr[2] & 1) != 0 && *((_DWORD *)ItemPtr + 16) == *((_DWORD *)a2 + 1) )
    {
      v11 = *a5 - *(_QWORD *)&IID_IChildId.Data1;
      if ( *a5 == *(_QWORD *)&IID_IChildId.Data1 )
        v11 = a5[1] - *(_QWORD *)IID_IChildId.Data4;
      if ( v11 )
      {
        v12 = ItemPtr + 3;
        if ( ItemPtr[3]
          || (Instance = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)ItemPtr + 3),
              Instance >= 0) )
        {
          Instance = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v12)(
                       *v12,
                       &GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
                       &v16);
          if ( Instance >= 0 )
          {
            Instance = CCachedShellItem_CreateInstance(a3, *v10, v16, a4, a5, a6);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
        }
      }
      else
      {
        Instance = (**(__int64 (__fastcall ***)(_QWORD, _QWORD *, void **))*ItemPtr)(*ItemPtr, a5, a6);
      }
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 32LL))(*((_QWORD *)this + 6));
  }
  return (unsigned int)Instance;
}
