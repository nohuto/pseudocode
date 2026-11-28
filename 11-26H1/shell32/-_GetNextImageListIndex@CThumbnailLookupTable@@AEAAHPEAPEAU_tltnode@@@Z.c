/*
 * XREFs of ?_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z @ 0x1800D0298
 * Callers:
 *     ?GetNextImageListIndexForItem@CThumbnailLookupTable@@QEAAHPEAK@Z @ 0x1800CF584 (-GetNextImageListIndexForItem@CThumbnailLookupTable@@QEAAHPEAK@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     DSA_DeleteItem @ 0x180072524 (DSA_DeleteItem.c)
 *     ?GetThumbnailImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800CE1A8 (-GetThumbnailImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ResetImage@CThumbnailLookupTable@@AEAAJPEAU_tltnode@@H@Z @ 0x1800D0450 (-_ResetImage@CThumbnailLookupTable@@AEAAJPEAU_tltnode@@H@Z.c)
 *     ?GetAggregatedImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z @ 0x18017C668 (-GetAggregatedImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?DestroyTLTItem@@YAHPEAU_tltnode@@PEAX@Z @ 0x1805B8A70 (-DestroyTLTItem@@YAHPEAU_tltnode@@PEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CThumbnailLookupTable::_GetNextImageListIndex(CThumbnailLookupTable *this, struct _tltnode **a2)
{
  int v4; // edx
  __int64 v5; // rax
  struct _DSA *v6; // rdi
  struct _tltnode *ItemPtr; // rax
  unsigned int inserted; // edi
  unsigned int v9; // esi
  int AggregatedImageList; // r14d
  void *v12; // [rsp+20h] [rbp-69h] BYREF
  void *v13; // [rsp+28h] [rbp-61h] BYREF
  _BYTE pitem[128]; // [rsp+30h] [rbp-59h] BYREF

  *a2 = 0LL;
  v4 = *((_DWORD *)this + 7);
  v5 = *((_QWORD *)this + 2);
  v6 = *(struct _DSA **)(v5 + 16);
  if ( v4 == -1 )
  {
    memset_0(pitem, 0, 0x78uLL);
    inserted = DSA_InsertItem(v6, 0x7FFFFFFF, pitem);
    if ( inserted == -1 )
    {
LABEL_13:
      DestroyTLTItem(pitem, 0LL);
    }
    else
    {
      v9 = 0;
      while ( v9 < *((_DWORD *)this + 8) )
      {
        v13 = 0LL;
        AggregatedImageList = CThumbnailLookupTable::GetAggregatedImageList(
                                this,
                                v9,
                                &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                                &v13);
        if ( AggregatedImageList >= 0 )
        {
          AggregatedImageList = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v13 + 152LL))(v13, inserted + 1);
          if ( AggregatedImageList >= 0 )
          {
            v12 = 0LL;
            AggregatedImageList = CThumbnailLookupTable::GetThumbnailImageList(
                                    this,
                                    v9,
                                    &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                                    &v12);
            if ( AggregatedImageList >= 0 )
              AggregatedImageList = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v12 + 152LL))(
                                      v12,
                                      inserted + 1);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v12);
          }
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v13);
        ++v9;
        if ( AggregatedImageList < 0 )
          goto LABEL_12;
      }
      if ( (int)CThumbnailLookupTable::_ResetImage(this, (struct _tltnode *)pitem, inserted) < 0 )
      {
LABEL_12:
        DSA_DeleteItem(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), inserted);
        inserted = -1;
        goto LABEL_13;
      }
      *a2 = (struct _tltnode *)DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), inserted);
    }
  }
  else
  {
    ItemPtr = (struct _tltnode *)DSA_GetItemPtr(*(HDSA *)(v5 + 16), v4);
    *a2 = ItemPtr;
    inserted = *((_DWORD *)this + 7);
    *((_DWORD *)this + 7) = *((_DWORD *)ItemPtr + 2);
    CThumbnailLookupTable::_ResetImage(this, *a2, inserted);
  }
  return inserted;
}
