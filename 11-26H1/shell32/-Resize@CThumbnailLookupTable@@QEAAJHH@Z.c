/*
 * XREFs of ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x1800AF310
 * Callers:
 *     ?_Resize@CItemThumbnail@@AEAAJH@Z @ 0x1803E0FCC (-_Resize@CItemThumbnail@@AEAAJH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x1800AFB18 (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ResetOriginalSize@CThumbnailLookupTable@@AEAAXXZ @ 0x1800B047C (-_ResetOriginalSize@CThumbnailLookupTable@@AEAAXXZ.c)
 *     ?_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z @ 0x1800B04D0 (-_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AEAAJPEAUIImageList2@@@Z.c)
 *     ?_SnapOriginalImageList@CThumbnailLookupTable@@AEAAJPEAUIImageList@@HHPEAPEAU2@PEA_N@Z @ 0x1800B0590 (-_SnapOriginalImageList@CThumbnailLookupTable@@AEAAJPEAUIImageList@@HHPEAPEAU2@PEA_N@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ??$SafeRelease@VCThumbnailQueueItem@@@@YAXPEAPEAVCThumbnailQueueItem@@@Z @ 0x1805B8640 (--$SafeRelease@VCThumbnailQueueItem@@@@YAXPEAPEAVCThumbnailQueueItem@@@Z.c)
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x1805B92A8 (-_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x1805B94E4 (-_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CThumbnailLookupTable::Resize(CThumbnailLookupTable *this, unsigned int a2)
{
  int FixedImageList; // ebx
  unsigned int v5; // edi
  const struct _GUID *v6; // r9
  unsigned int v7; // r15d
  unsigned int v8; // r15d
  __int64 v9; // rcx
  unsigned int v10; // eax
  __int64 k; // rdi
  __int64 v13; // rbx
  int *v14; // r15
  int v15; // r15d
  int j; // r12d
  _QWORD *v17; // rax
  int i; // r12d
  _QWORD *ItemPtr; // rax
  _QWORD *v20; // rbx
  bool v21[4]; // [rsp+30h] [rbp-59h] BYREF
  int v22; // [rsp+34h] [rbp-55h] BYREF
  void *v23; // [rsp+38h] [rbp-51h] BYREF
  __int64 v24; // [rsp+40h] [rbp-49h] BYREF
  int v25; // [rsp+48h] [rbp-41h] BYREF
  struct IImageList *v26; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v27[8]; // [rsp+60h] [rbp-29h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  v24 = 0LL;
  FixedImageList = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 5))(
                     *((_QWORD *)this + 5),
                     &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                     &v24);
  if ( FixedImageList < 0 )
    goto LABEL_21;
  v22 = 0;
  v25 = 0;
  FixedImageList = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v24 + 128LL))(v24, &v22, &v25);
  if ( FixedImageList < 0 )
    goto LABEL_21;
  if ( a2 == v22 )
  {
    FixedImageList = 1;
    goto LABEL_21;
  }
  CThumbnailLookupTable::_ResetOriginalSize(this);
  FixedImageList = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v24 + 256LL))(v24, a2, a2);
  if ( FixedImageList < 0 )
    goto LABEL_21;
  memset_0(v27, 0, sizeof(v27));
  v5 = 0;
  v23 = 0LL;
  FixedImageList = CThumbnailLookupTable::_CreatePerfectImageList(
                     this,
                     a2,
                     a2,
                     &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                     &v23);
  if ( FixedImageList >= 0 )
  {
    FixedImageList = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))v23)(
                       v23,
                       &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                       v27);
    v5 = FixedImageList >= 0;
  }
  if ( (*((_BYTE *)this + 24) & 1) != 0
    && (int)CThumbnailLookupTable::_CreateOverlayImageListIfNeeded(this, a2, 1, v6, (void **)&v27[v5]) >= 0
    && v27[v5] )
  {
    ++v5;
  }
  v21[0] = 0;
  if ( FixedImageList >= 0 )
  {
    v7 = 0;
    if ( *((_DWORD *)this + 8) <= 2u )
    {
      while ( v7 < 6 )
      {
        if ( v7 == 3
          || (FixedImageList = CThumbnailLookupTable::_CreateFixedImageList(this, v7, 0, v6, (void **)&v27[v5]),
              FixedImageList < 0) )
        {
          ++v7;
          if ( FixedImageList < 0 )
            goto LABEL_48;
        }
        else
        {
          ++v5;
          ++v7;
        }
      }
      FixedImageList = CThumbnailLookupTable::_SnapOriginalImageList(
                         this,
                         *((struct IImageList **)this + 6),
                         a2,
                         a2,
                         (struct IImageList **)&v27[v5],
                         v21);
      if ( FixedImageList >= 0 )
      {
        ++v5;
        goto LABEL_30;
      }
    }
    else
    {
      LOBYTE(v7) = *((_DWORD *)this + 8) == 8;
      v8 = v7 + 1;
      while ( 1 )
      {
        v9 = *((_QWORD *)this + 5);
        if ( v8 >= *((_DWORD *)this + 8) - 1 )
          break;
        FixedImageList = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, _QWORD *))(*(_QWORD *)v9 + 32LL))(
                           v9,
                           v8++,
                           &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                           &v27[v5]);
        v10 = v5 + 1;
        if ( FixedImageList < 0 )
          v10 = v5;
        v5 = v10;
        if ( FixedImageList < 0 )
          goto LABEL_48;
      }
      v26 = 0LL;
      FixedImageList = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IImageList **))(*(_QWORD *)v9 + 32LL))(
                         v9,
                         (unsigned int)(*((_DWORD *)this + 8) - 1),
                         &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                         &v26);
      if ( FixedImageList >= 0 )
      {
        FixedImageList = CThumbnailLookupTable::_SnapOriginalImageList(
                           this,
                           v26,
                           a2,
                           a2,
                           (struct IImageList **)&v27[v5],
                           v21);
        if ( FixedImageList >= 0 )
          ++v5;
      }
      if ( v26 )
        ((void (__fastcall *)(struct IImageList *))v26->lpVtbl->Release)(v26);
      if ( FixedImageList >= 0 )
      {
LABEL_30:
        FixedImageList = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(**((_QWORD **)this + 5) + 24LL))(
                           *((_QWORD *)this + 5),
                           v5,
                           v27);
        if ( FixedImageList >= 0 )
        {
          if ( *((_DWORD *)this + 8) <= 2u || v21[0] )
          {
            v13 = *((_QWORD *)this + 2);
            v14 = *(int **)(v13 + 16);
            if ( v14 )
              v15 = *v14;
            else
              v15 = 0;
            if ( v21[0] )
            {
              for ( i = 0; i < v15; ++i )
              {
                ItemPtr = DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), i);
                v20 = ItemPtr;
                if ( (*((_BYTE *)ItemPtr + 4) & 2) == 0 )
                {
                  if ( *((_DWORD *)this + 8) <= 2u )
                  {
                    ItemPtr[9] = ItemPtr[2];
                    ItemPtr[2] = 0LL;
                    *((_BYTE *)ItemPtr + 103) = *((_BYTE *)ItemPtr + 96);
                    *((_BYTE *)ItemPtr + 96) = 0;
                  }
                  SafeRelease<CThumbnailQueueItem>(ItemPtr + 9);
                  *((_BYTE *)v20 + 103) = 0;
                }
              }
            }
            else if ( v15 > 0 )
            {
              for ( j = 0; j < v15; ++j )
              {
                v17 = DSA_GetItemPtr(*(HDSA *)(v13 + 16), j);
                if ( (*((_BYTE *)v17 + 4) & 2) == 0 && *((_DWORD *)this + 8) <= 2u )
                {
                  v17[9] = v17[2];
                  v17[2] = 0LL;
                  *((_BYTE *)v17 + 103) = *((_BYTE *)v17 + 96);
                  *((_BYTE *)v17 + 96) = 0;
                  v13 = *((_QWORD *)this + 2);
                }
              }
            }
          }
          *((_DWORD *)this + 8) = v5;
          SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
          FixedImageList = (**(__int64 (__fastcall ***)(_QWORD, GUID *, char *))v27[0])(
                             v27[0],
                             &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                             (char *)this + 48);
          if ( FixedImageList >= 0 )
          {
            FixedImageList = CThumbnailLookupTable::_CreateAndSetPerfectCallback(
                               this,
                               *((struct IImageList2 **)this + 6));
            if ( FixedImageList >= 0 )
              goto LABEL_17;
          }
        }
      }
    }
  }
LABEL_48:
  if ( v23 )
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v23 + 280LL))(v23, 0LL);
LABEL_17:
  for ( k = 0LL; k != 8; ++k )
    SafeRelease<IUpdatableItemSet>(&v27[k]);
  if ( v23 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v23 + 16LL))(v23);
LABEL_21:
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
  if ( v24 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  return (unsigned int)FixedImageList;
}
