/*
 * XREFs of ?s_CloneFromItemEntryDSA@ITEM_IMAGE_RESULT@@SAJPEAV?$CDSA@UITEM_IMAGE_RESULT@@@@PEBV?$CDSA@UITEM_ENTRY@@@@PEAVCThumbnailLookupTable@@@Z @ 0x180173D18
 * Callers:
 *     ?Initialize@CImagePrefetchWorkItem@@AEAAJAEBUIMAGE_PREFETCH_PARAMS@@@Z @ 0x180173C5C (-Initialize@CImagePrefetchWorkItem@@AEAAJAEBUIMAGE_PREFETCH_PARAMS@@@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ITEM_IMAGE_RESULT::s_CloneFromItemEntryDSA(HDSA *a1, HDSA *a2, __int64 a3)
{
  HDSA v3; // rax
  int inserted; // ebx
  int v8; // esi
  HDSA v10; // rax
  int v11; // r14d
  int *ItemPtr; // rax
  int v13; // ebx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rax
  bool v17; // bl
  __int64 v18; // rcx
  int v19; // edi
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rdx
  _DWORD pitem[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v24; // [rsp+28h] [rbp-48h]
  __int64 v25; // [rsp+30h] [rbp-40h]
  __int64 v26; // [rsp+38h] [rbp-38h]
  int v27; // [rsp+40h] [rbp-30h]
  char v28; // [rsp+44h] [rbp-2Ch]
  int v29; // [rsp+48h] [rbp-28h]
  __int128 v30; // [rsp+50h] [rbp-20h]

  v3 = *a2;
  inserted = 0;
  if ( *a2 )
  {
    v8 = *(_DWORD *)v3;
    if ( *(int *)v3 > 0 )
    {
      v10 = DSA_Create(64, v8);
      *a1 = v10;
      if ( v10 )
      {
        v11 = 0;
        do
        {
          ItemPtr = (int *)DSA_GetItemPtr(*a2, v11);
          v13 = *ItemPtr;
          pitem[0] = *ItemPtr;
          pitem[1] = ItemPtr[1];
          v24 = *((_QWORD *)ItemPtr + 1);
          v25 = *((_QWORD *)ItemPtr + 2);
          v14 = *(_QWORD *)(a3 + 72);
          v26 = *((_QWORD *)ItemPtr + 3);
          v30 = 0LL;
          v27 = 0;
          v28 = 1;
          v29 = -1;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
          v15 = *(_QWORD *)(*(_QWORD *)(a3 + 16) + 16LL);
          v16 = 0LL;
          if ( v15 && v13 >= 0 && v13 < *(_DWORD *)v15 )
            v16 = *(_QWORD *)(v15 + 8) + (unsigned int)(*(_DWORD *)(v15 + 20) * v13);
          v17 = (*(_BYTE *)(v16 + 4) & 4) != 0;
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a3 + 72) + 32LL))(*(_QWORD *)(a3 + 72));
          v18 = *(_QWORD *)(a3 + 72);
          v19 = pitem[0];
          v28 = v17;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 24LL))(v18);
          v20 = *(_QWORD *)(a3 + 16);
          inserted = -2147024809;
          v29 = -1;
          v21 = *(_QWORD *)(v20 + 16);
          if ( v21 )
          {
            if ( v19 >= 0 && v19 < *(_DWORD *)v21 )
            {
              v22 = *(_QWORD *)(v21 + 8) + (unsigned int)(*(_DWORD *)(v21 + 20) * v19);
              if ( v22 )
              {
                if ( (*(_BYTE *)(v22 + 4) & 9) != 0 && *(_DWORD *)(v22 + 8) != -1 )
                {
                  v29 = *(_DWORD *)(v22 + 8);
                  inserted = 0;
                }
              }
            }
          }
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a3 + 72) + 32LL))(*(_QWORD *)(a3 + 72));
          if ( inserted >= 0 )
          {
            inserted = DSA_InsertItem(*a1, 0x7FFFFFFF, pitem);
            if ( inserted >= 0 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
              if ( v25 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 8LL))(v25);
            }
          }
          ++v11;
        }
        while ( v11 < v8 );
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)inserted;
}
