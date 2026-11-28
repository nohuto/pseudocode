/*
 * XREFs of ?_CreateAggregateImageList@CThumbnailLookupTable@@AEAAJHPEAUIImageList@@0AEBU_GUID@@PEAPEAX@Z @ 0x1800AF7E8
 * Callers:
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x1800AFB18 (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x1805B92A8 (-_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800B03B0 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800B0410 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     DelayLoadCC @ 0x1800C4A84 (DelayLoadCC.c)
 *     ?_ResetAggregateImageList@CThumbnailLookupTable@@AEAAJPEAUIAggregateImageList@@H@Z @ 0x1801B8FC8 (-_ResetAggregateImageList@CThumbnailLookupTable@@AEAAJPEAUIAggregateImageList@@H@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CThumbnailLookupTable::_CreateAggregateImageList(
        CThumbnailLookupTable *this,
        unsigned int a2,
        struct IImageList *a3,
        struct IImageList *a4,
        const struct _GUID *a5,
        void **a6)
{
  int v8; // r12d
  int v9; // r15d
  unsigned int *v10; // rdi
  unsigned int v11; // edi
  FARPROC ProcAddress; // rax
  unsigned __int16 *v13; // rcx
  int v14; // ebx
  unsigned int v15; // ebx
  LANGID ThreadUILanguage; // ax
  unsigned int v17; // r8d
  int *v19; // rcx
  int v20; // edi
  int i; // ebx
  CThumbnailLookupTable *v22; // rcx
  HMODULE v23; // rcx
  struct IAggregateImageList *v25; // [rsp+50h] [rbp-29h] BYREF
  __int64 v26; // [rsp+58h] [rbp-21h] BYREF
  _QWORD v27[2]; // [rsp+60h] [rbp-19h] BYREF

  v27[0] = a3;
  *a6 = 0LL;
  v25 = 0LL;
  v8 = *((_DWORD *)this + 16);
  v9 = *((_DWORD *)this + 15);
  v10 = *(unsigned int **)(*((_QWORD *)this + 2) + 16LL);
  if ( v10 )
    v11 = *v10;
  else
    v11 = 0;
  v25 = 0LL;
  v26 = 0LL;
  ProcAddress = (FARPROC)qword_180724270;
  if ( qword_180724270 == -1 )
  {
    v23 = g_hinstCC;
    if ( g_hinstCC || (DelayLoadCC(), (v23 = g_hinstCC) != 0LL) )
    {
      ProcAddress = GetProcAddress(v23, "ImageList_CoCreateInstance");
      qword_180724270 = (__int64)ProcAddress;
    }
    else
    {
      ProcAddress = 0LL;
      qword_180724270 = 0LL;
    }
  }
  if ( ProcAddress )
  {
    v14 = ((__int64 (__fastcall *)(GUID *, _QWORD, GUID *, __int64 *))ProcAddress)(
            &CLSID_AggregateImageList,
            0LL,
            &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
            &v26);
    if ( v14 >= 0 )
    {
      if ( (unsigned int)IsBiDiLocalizedSystemEx(v13)
        || (v15 = 196640, ThreadUILanguage = GetThreadUILanguage(), (unsigned int)IsBiDiLocale(ThreadUILanguage)) )
      {
        v15 = 458784;
      }
      v17 = v11;
      if ( (int)v11 <= v9 )
        v17 = v9;
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, unsigned int, int))(*(_QWORD *)v26 + 328LL))(
              v26,
              a2,
              a2,
              v15,
              v17,
              v8);
      if ( v14 >= 0 )
      {
        if ( !memcmp_0(&CLSID_AggregateImageList, &CLSID_GangImageList, 0x10uLL)
          || (v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 152LL))(v26, v11), v14 >= 0) )
        {
          v14 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IAggregateImageList **))v26)(
                  v26,
                  &GUID_a171bd26_3a74_4375_9d98_ed5cdf233120,
                  &v25);
        }
      }
    }
  }
  else
  {
    v14 = -2147467259;
  }
  if ( v26 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  if ( v14 >= 0 )
  {
    v27[1] = a4;
    v14 = (*(__int64 (__fastcall **)(struct IAggregateImageList *, __int64, _QWORD *))(*(_QWORD *)v25 + 24LL))(
            v25,
            2LL,
            v27);
    if ( v14 >= 0 )
    {
      v19 = *(int **)(*((_QWORD *)this + 2) + 16LL);
      if ( v19 )
      {
        v20 = *v19;
        for ( i = 0; i < v20; ++i )
        {
          if ( (*((_BYTE *)DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), i) + 4) & 2) == 0 )
            CThumbnailLookupTable::_ResetAggregateImageList(v22, v25, i);
        }
      }
      v14 = (**(__int64 (__fastcall ***)(struct IAggregateImageList *, const struct _GUID *, void **))v25)(v25, a5, a6);
    }
  }
  if ( v25 )
    (*(void (__fastcall **)(struct IAggregateImageList *))(*(_QWORD *)v25 + 16LL))(v25);
  return (unsigned int)v14;
}
