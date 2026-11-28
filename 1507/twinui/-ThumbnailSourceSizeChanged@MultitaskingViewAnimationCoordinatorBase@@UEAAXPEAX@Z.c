/*
 * XREFs of ?ThumbnailSourceSizeChanged@MultitaskingViewAnimationCoordinatorBase@@UEAAXPEAX@Z @ 0x18039A930
 * Callers:
 *     ?ThumbnailSourceSizeChanged@MultitaskingViewDismissalAnimationCoordinator@@UEAAXPEAX@Z @ 0x18038EFB0 (-ThumbnailSourceSizeChanged@MultitaskingViewDismissalAnimationCoordinator@@UEAAXPEAX@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_7330de218dbe8732d1299c1438ad0bd4_@@@?$CSimpleHashTable@PEAUHWND__@@UThumbnailData@MultitaskingViewAnimationCoordinatorBase@@V?$CDefaultHashPolicy@PEAUHWND__@@@@V?$CDefaultKeyCompare@PEAUHWND__@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_7330de218dbe8732d1299c1438ad0bd4_@@AEBQEAUHWND__@@AEAUThumbnailData@MultitaskingViewAnimationCoordinatorBase@@@Z @ 0x1803990E4 (--$s_EnumAdaptor@V_lambda_7330de218dbe8732d1299c1438ad0bd4_@@@-$CSimpleHashTable@PEAUHWND__@@UTh.c)
 */

void __fastcall MultitaskingViewAnimationCoordinatorBase::ThumbnailSourceSizeChanged(
        MultitaskingViewAnimationCoordinatorBase *this,
        void *a2)
{
  bool v2; // zf
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  _QWORD *v7[3]; // [rsp+20h] [rbp-18h] BYREF
  void *v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v2 = *((_QWORD *)this + 9) == 0LL;
  v7[0] = &v8;
  v7[1] = (_QWORD *)((char *)this - 8);
  v4 = 1;
  if ( !v2 )
  {
    v5 = 0;
    do
    {
      if ( v5 >= *((_DWORD *)this + 15) )
        break;
      v6 = *((_QWORD *)this + 9) + 32LL * v5;
      if ( *(_DWORD *)v6 == 1 )
        v4 = CSimpleHashTable<HWND__ *,MultitaskingViewAnimationCoordinatorBase::ThumbnailData,CDefaultHashPolicy<HWND__ *>,CDefaultKeyCompare<HWND__ *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_7330de218dbe8732d1299c1438ad0bd4_>(
               v7,
               (_QWORD *)(v6 + 8),
               v6 + 16);
      ++v5;
    }
    while ( v4 );
  }
}
