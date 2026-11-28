/*
 * XREFs of ?GetPrefetchTask@CItemThumbnail@@UEAAJHHPEAUIItemThumbnailCallback@@PEAPEAUIFrameWorkItem@@@Z @ 0x1801E6E70
 * Callers:
 *     ?_SyncPrefetch@CItemThumbnail@@AEAAJHH@Z @ 0x1803E1000 (-_SyncPrefetch@CItemThumbnail@@AEAAJHH@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?GetGangedImageList@CThumbnailLookupTable@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CFDB0 (-GetGangedImageList@CThumbnailLookupTable@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CreateInstance@CImagePrefetchWorkItem@@SAJAEBUIMAGE_PREFETCH_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x1803DFF30 (-CreateInstance@CImagePrefetchWorkItem@@SAJAEBUIMAGE_PREFETCH_PARAMS@@PEAPEAUIFrameWorkItem@@@Z.c)
 *     ?_Resize@CItemThumbnail@@AEAAJH@Z @ 0x1803E0FCC (-_Resize@CItemThumbnail@@AEAAJH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CItemThumbnail::GetPrefetchTask(
        CItemThumbnail *this,
        int a2,
        int a3,
        struct IItemThumbnailCallback *a4,
        struct IFrameWorkItem **a5)
{
  int GangedImageList; // edi
  int v10; // edx
  _DWORD v12[4]; // [rsp+20h] [rbp-61h] BYREF
  __int64 v13; // [rsp+30h] [rbp-51h]
  __int64 v14; // [rsp+38h] [rbp-49h]
  __int128 v15; // [rsp+40h] [rbp-41h]
  void *v16; // [rsp+50h] [rbp-31h]
  int v17; // [rsp+58h] [rbp-29h]
  int v18; // [rsp+5Ch] [rbp-25h]
  __int64 v19; // [rsp+60h] [rbp-21h]
  __int64 v20; // [rsp+68h] [rbp-19h]
  char *v21; // [rsp+70h] [rbp-11h]
  CItemThumbnail *v22; // [rsp+78h] [rbp-9h]
  struct IItemThumbnailCallback *v23; // [rsp+80h] [rbp-1h]
  void *v24; // [rsp+90h] [rbp+Fh] BYREF

  *a5 = 0LL;
  if ( a2 <= 0 || a3 <= 0 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    GangedImageList = -2147467259;
    if ( *((_QWORD *)this + 8) )
    {
      if ( *((_DWORD *)this + 12) > 2u || a2 == a3 && *((_DWORD *)this + 13) == a3 )
        goto LABEL_10;
      v10 = a3;
      if ( *((_DWORD *)this + 13) != a2 )
        v10 = a2;
      GangedImageList = CItemThumbnail::_Resize(this, v10);
      if ( GangedImageList >= 0 )
      {
LABEL_10:
        v24 = 0LL;
        GangedImageList = CThumbnailLookupTable::GetGangedImageList(
                            *((CThumbnailLookupTable **)this + 2),
                            &GUID_2bd256c5_2866_4536_9850_d4d07e244fe8,
                            &v24);
        if ( GangedImageList >= 0 )
        {
          v18 = 0;
          v12[0] = ++*((_DWORD *)this + 9);
          v12[1] = a2;
          v12[2] = a3;
          v12[3] = *((_DWORD *)this + 14);
          v13 = *((_QWORD *)this + 5);
          v14 = *((_QWORD *)this + 11);
          v15 = *((_OWORD *)this + 6);
          v16 = v24;
          v17 = *((_DWORD *)this + 12);
          v19 = *((_QWORD *)this + 2);
          v20 = *((_QWORD *)this + 8);
          v21 = (char *)this + 80;
          v22 = this;
          v23 = a4;
          GangedImageList = CImagePrefetchWorkItem::CreateInstance((const struct IMAGE_PREFETCH_PARAMS *)v12, a5);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v24);
      }
    }
  }
  return (unsigned int)GangedImageList;
}
