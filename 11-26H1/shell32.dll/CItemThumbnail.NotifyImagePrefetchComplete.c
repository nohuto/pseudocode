/*
 * XREFs of ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z
 * Callers:
 *     ?Dispatch@CImagePrefetchWorkItem@@UEAAJXZ
 * Callees:
 *     ?_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV?$CDSA@UITEM_IMAGE_RESULT@@@@@Z
 *     ?_Resize@CItemThumbnail@@AEAAJH@Z
 *     ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CItemThumbnail::NotifyImagePrefetchComplete(
        CItemThumbnail *this,
        const struct IMAGE_PREFETCH_RESULT *a2)
{
  int SnapSizesAvailable; // edi
  __int64 v5; // rbx
  int i; // ebp
  struct _DSA *v7; // rcx
  int v8; // eax
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64); // rbx
  unsigned int *ItemPtr; // rax
  __int64 v13; // [rsp+30h] [rbp-28h] BYREF

  SnapSizesAvailable = -2147467259;
  if ( *(_DWORD *)a2 == *((_DWORD *)this + 9) )
  {
    *((_QWORD *)this + 11) = *(_QWORD *)((char *)a2 + 20);
    *((_OWORD *)this + 6) = *(_OWORD *)((char *)a2 + 28);
    if ( (*((_BYTE *)this + 56) & 1) != 0
      || (SnapSizesAvailable = CItemThumbnail::_EnsureImageLoadSnapSizesAvailable(
                                 (CThumbnailLookupTable **)this,
                                 *((_DWORD *)a2 + 1),
                                 *((_DWORD *)a2 + 2),
                                 *((_DWORD *)a2 + 3),
                                 *((HDSA **)a2 + 6)),
          SnapSizesAvailable >= 0) )
    {
      SnapSizesAvailable = CItemThumbnail::_Resize((CThumbnailLookupTable **)this, *((_DWORD *)a2 + 1));
      if ( SnapSizesAvailable >= 0 )
      {
        if ( *((_DWORD *)a2 + 4)
          || (SnapSizesAvailable = CItemThumbnail::_UpdateWithImageResult(
                                     this,
                                     1,
                                     *((struct IShellFolder **)this + 9),
                                     a2),
              SnapSizesAvailable >= 0) )
        {
          SnapSizesAvailable = CItemThumbnail::_UpdateWithImageResult(this, 0, *((struct IShellFolder **)this + 9), a2);
          if ( SnapSizesAvailable >= 0 )
          {
            v13 = 0LL;
            v5 = *((_QWORD *)this + 2);
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v5 + 72) + 24LL))(*(_QWORD *)(v5 + 72));
            SnapSizesAvailable = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v5 + 48))(
                                   *(_QWORD *)(v5 + 48),
                                   &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                                   &v13);
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v5 + 72) + 32LL))(*(_QWORD *)(v5 + 72));
            for ( i = 0; SnapSizesAvailable >= 0; ++i )
            {
              v7 = (struct _DSA *)*((_QWORD *)this + 10);
              if ( v7 )
              {
                v8 = *(_DWORD *)v7;
              }
              else
              {
                v8 = 0;
              }
              if ( i >= v8 )
              {
                break;
              }
              v9 = v13;
              v10 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v13 + 296LL);
              ItemPtr = (unsigned int *)DSA_GetItemPtr(v7, i);
              SnapSizesAvailable = v10(v9, *ItemPtr, 1LL);
            }
            if ( v13 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
            }
          }
        }
      }
    }
  }
  return (unsigned int)SnapSizesAvailable;
}
