/*
 * XREFs of ?_GetChildILIconSize@CImagePrefetchWorkItem@@AEAAJIPEAH@Z @ 0x18022D180
 * Callers:
 *     ?_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z @ 0x1800CDCA8 (-_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z.c)
 *     ?_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z @ 0x1803E0DB4 (-_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z.c)
 * Callees:
 *     ?GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z @ 0x1800CFA30 (-GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImagePrefetchWorkItem::_GetChildILIconSize(struct IGangImageList **this, __int64 a2, int *a3)
{
  int AggregateChildImageList; // ebx
  int v6; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+34h] [rbp-24h] BYREF
  void *v8; // [rsp+38h] [rbp-20h] BYREF

  *a3 = 0;
  v8 = 0LL;
  AggregateChildImageList = GetAggregateChildImageList(
                              this[11],
                              a2,
                              1u,
                              &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                              &v8);
  if ( AggregateChildImageList >= 0 )
  {
    v6 = 0;
    v7 = 0;
    AggregateChildImageList = (*(__int64 (__fastcall **)(void *, int *, int *))(*(_QWORD *)v8 + 128LL))(v8, &v6, &v7);
    if ( AggregateChildImageList >= 0 )
      *a3 = v6;
  }
  if ( v8 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)AggregateChildImageList;
}
