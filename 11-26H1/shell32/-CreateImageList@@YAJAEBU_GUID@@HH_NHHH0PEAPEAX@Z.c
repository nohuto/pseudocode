/*
 * XREFs of ?CreateImageList@@YAJAEBU_GUID@@HH_NHHH0PEAPEAX@Z @ 0x1800B01A8
 * Callers:
 *     ?InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@@Z @ 0x1800AE500 (-InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@.c)
 *     ?_CreateImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z @ 0x1800AFAAC (-_CreateImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z.c)
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x1800AFB18 (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1800AFC9C (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ImageList_CoCreateInstance @ 0x1800B0324 (ImageList_CoCreateInstance.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800B03B0 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800B0410 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreateImageList(
        const struct _GUID *a1,
        const IUnknown *a2,
        const IID *a3,
        unsigned __int8 a4,
        unsigned int a5,
        int a6,
        int a7,
        const struct _GUID *a8,
        void **a9)
{
  int v9; // esi
  unsigned int v10; // r12d
  unsigned int v11; // r15d
  unsigned __int16 *v13; // rcx
  HRESULT v14; // ebx
  LANGID ThreadUILanguage; // ax
  int v16; // eax
  int v17; // r9d
  int v18; // r11d
  __int64 v20; // rax
  void *ppv; // [rsp+40h] [rbp-48h] BYREF

  v9 = a4;
  v10 = (unsigned int)a3;
  v11 = (unsigned int)a2;
  *a9 = 0LL;
  ppv = 0LL;
  v14 = ImageList_CoCreateInstance(a1, a2, a3, &ppv);
  if ( v14 >= 0 )
  {
    if ( (unsigned int)IsBiDiLocalizedSystemEx(v13)
      || (ThreadUILanguage = GetThreadUILanguage(), v16 = IsBiDiLocale(ThreadUILanguage), v17 = 196640, v16) )
    {
      v17 = 458784;
    }
    v18 = a5;
    if ( (int)a5 <= a6 )
      v18 = a6;
    v14 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, int, int))(*(_QWORD *)ppv + 328LL))(
            ppv,
            v11,
            v10,
            v9 | (unsigned int)v17,
            v18,
            a7);
    if ( v14 >= 0 )
    {
      v20 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&CLSID_GangImageList.Data1;
      if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&CLSID_GangImageList.Data1 )
        v20 = *(_QWORD *)a1->Data4 - *(_QWORD *)CLSID_GangImageList.Data4;
      if ( !v20 || (v14 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 152LL))(ppv, a5), v14 >= 0) )
        v14 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))ppv)(ppv, a8, a9);
    }
  }
  if ( ppv )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v14;
}
