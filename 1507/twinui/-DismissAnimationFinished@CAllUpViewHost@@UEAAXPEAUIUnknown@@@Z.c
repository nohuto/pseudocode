/*
 * XREFs of ?DismissAnimationFinished@CAllUpViewHost@@UEAAXPEAUIUnknown@@@Z @ 0x180384930
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$As@UIDismissAnimationController@@@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDismissAnimationController@@@WRL@Microsoft@@@Details@12@@Z @ 0x180382CC8 (--$As@UIDismissAnimationController@@@-$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBA.c)
 *     ??$CallControllerAsync@UIDismissAnimationController@@$$$V@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIDismissAnimationController@@@WRL@Microsoft@@P8IDismissAnimationController@@EAAXXZ@Z @ 0x180382DD0 (--$CallControllerAsync@UIDismissAnimationController@@$$$V@AsyncControllerHelpers@@YAXAEAV-$ComPt.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

void __fastcall CAllUpViewHost::DismissAnimationFinished(CAllUpViewHost *this, struct IUnknown *a2)
{
  __int64 v4; // rbx
  char v5; // r14
  __int64 v6; // rbp
  int (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // r15
  __int64 v8; // rdx
  int v9; // eax
  _QWORD *v10; // rcx
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 324) == 1 )
  {
    v4 = *((_QWORD *)this + 10);
    v5 = 0;
    v6 = v4 + 32LL * *((_QWORD *)this + 11);
    if ( v4 == v6 )
      goto LABEL_14;
    do
    {
      if ( (unsigned int)SHIsSameObject((CMultitaskingViewElementBase *)a2, *(CMultitaskingViewElementBase **)(v4 + 24)) )
      {
        v7 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(v4 + 24);
        *(_QWORD *)(v4 + 24) = 0LL;
        v8 = *((_QWORD *)this + 164);
        v13 = v7;
        if ( v8 == *((_QWORD *)this + 166)
          && (v9 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                     (char *)this + 1304,
                     v8 + 1),
              v9 < 0) )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x32F,
            (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
            (const char *)(unsigned int)v9);
        }
        else
        {
          v10 = (_QWORD *)(*((_QWORD *)this + 163) + 8 * (*((_QWORD *)this + 164))++);
          if ( v10 )
          {
            *v10 = v7;
            Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v10);
          }
        }
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v13);
      }
      else if ( *(_QWORD *)(v4 + 24) )
      {
        v5 = 1;
      }
      v4 += 32LL;
    }
    while ( v4 != v6 );
    if ( !v5 )
    {
LABEL_14:
      v13 = 0LL;
      v11 = Microsoft::WRL::ComPtr<IMultitaskingViewController>::As<IDismissAnimationController>(
              (_QWORD *)this + 7,
              (__int64 *)&v13);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x33B,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
          (const char *)(unsigned int)v11);
      *((_DWORD *)this + 324) = 2;
      AsyncControllerHelpers::CallControllerAsync<IDismissAnimationController,>(&v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    }
  }
}
