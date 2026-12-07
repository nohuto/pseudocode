/*
 * XREFs of ?_UpdatePerfectImageIfNecessary@CThumbnailLookupTable@@AEAAJHIIH@Z
 * Callers:
 *     ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z
 * Callees:
 *     ?_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z
 *     ?GetAggregateChildImageList@@YAJPEAUIGangImageList@@IIAEBU_GUID@@PEAPEAX@Z
 *     ?GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CThumbnailLookupTable::_UpdatePerfectImageIfNecessary(
        struct IGangImageList **this,
        unsigned int a2,
        int a3,
        unsigned int a4,
        unsigned int a5)
{
  int TargetImageList; // ebx
  __int64 v9; // r8
  void *v10; // rcx
  void *v11; // [rsp+30h] [rbp-20h] BYREF
  void *v12; // [rsp+38h] [rbp-18h] BYREF

  TargetImageList = 0;
  if ( a3 )
  {
    TargetImageList = CThumbnailLookupTable::_ReplaceAggregated((CThumbnailLookupTable *)this, 0, a2, a4, a5);
    if ( TargetImageList >= 0 )
    {
      LODWORD(v11) = 0;
      TargetImageList = CThumbnailLookupTable::GetTargetImageList(
                          (CThumbnailLookupTable *)this,
                          0,
                          v9,
                          (unsigned int *)&v11);
      if ( TargetImageList >= 0 )
      {
        v12 = 0LL;
        TargetImageList = GetAggregateChildImageList(
                            this[5],
                            (unsigned int)v11,
                            a4,
                            &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                            &v12);
        if ( TargetImageList >= 0 )
        {
          v11 = 0LL;
          TargetImageList = GetAggregateChildImageList(
                              this[5],
                              0LL,
                              a4,
                              &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                              &v11);
          v10 = v11;
          if ( TargetImageList >= 0 && v12 != v11 )
          {
            TargetImageList = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, __int64))(*(_QWORD *)v11 + 304LL))(
                                v11,
                                a5,
                                a5,
                                1LL);
            v10 = v11;
          }
          if ( v10 )
          {
            (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
          }
        }
        if ( v12 )
        {
          (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
        }
      }
    }
  }
  return (unsigned int)TargetImageList;
}
