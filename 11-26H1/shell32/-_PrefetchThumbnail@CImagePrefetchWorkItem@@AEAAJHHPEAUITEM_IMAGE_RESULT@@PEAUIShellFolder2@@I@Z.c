/*
 * XREFs of ?_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z @ 0x1800CDCA8
 * Callers:
 *     ?_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z @ 0x1800CDBEC (-_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z.c)
 * Callees:
 *     ?GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z @ 0x1800CFA30 (-GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_LoadThumbnail@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUIItem@@PEAPEAUISharedBitmap@@@Z @ 0x1801F5B0C (-_LoadThumbnail@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUIItem@@.c)
 *     ?_GetChildILIconSize@CImagePrefetchWorkItem@@AEAAJIPEAH@Z @ 0x18022D180 (-_GetChildILIconSize@CImagePrefetchWorkItem@@AEAAJIPEAH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImagePrefetchWorkItem::_PrefetchThumbnail(
        struct IGangImageList **this,
        int a2,
        int a3,
        struct ITEM_IMAGE_RESULT *a4,
        struct IShellFolder2 *a5,
        unsigned int a6)
{
  int ChildILIconSize; // ebx
  struct IItem *v11; // rbx
  const struct _ITEMID_CHILD *v12; // rax
  struct ISharedBitmap *v14; // [rsp+30h] [rbp-10h] BYREF

  ChildILIconSize = -2147467259;
  if ( a3 >= *((_DWORD *)a4 + 6) )
  {
    LODWORD(v14) = 0;
    ChildILIconSize = CImagePrefetchWorkItem::_GetChildILIconSize((CImagePrefetchWorkItem *)this, a6, (int *)&v14);
    if ( ChildILIconSize >= 0 )
    {
      if ( (_DWORD)v14 == a3 )
      {
        v14 = 0LL;
        ChildILIconSize = GetAggregateChildImageList(
                            this[11],
                            a6,
                            1u,
                            &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                            (void **)&v14);
        if ( ChildILIconSize >= 0 )
          ChildILIconSize = ((__int64 (__fastcall *)(struct ISharedBitmap *, _QWORD, __int64))v14->lpVtbl[4].GetFormat)(
                              v14,
                              *(unsigned int *)a4,
                              1LL);
        if ( v14 )
          ((void (__fastcall *)(struct ISharedBitmap *))v14->lpVtbl->Release)(v14);
        if ( ChildILIconSize != -2147483638 )
        {
          if ( ChildILIconSize < 0 )
            return (unsigned int)ChildILIconSize;
          goto LABEL_15;
        }
      }
      v14 = 0LL;
      v11 = (struct IItem *)*((_QWORD *)a4 + 2);
      v12 = (const struct _ITEMID_CHILD *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a4 + 1) + 24LL))(*((_QWORD *)a4 + 1));
      ChildILIconSize = CImagePrefetchWorkItem::_LoadThumbnail((CImagePrefetchWorkItem *)this, a3, a5, v12, v11, &v14);
      if ( ChildILIconSize >= 0 )
      {
        if ( a2 )
          *((_QWORD *)a4 + 6) = v14;
        else
          *((_QWORD *)a4 + 7) = v14;
LABEL_15:
        *((_DWORD *)a4 + 8) = 1;
      }
    }
  }
  return (unsigned int)ChildILIconSize;
}
