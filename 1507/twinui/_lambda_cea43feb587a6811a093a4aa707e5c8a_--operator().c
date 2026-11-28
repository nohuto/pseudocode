/*
 * XREFs of _lambda_cea43feb587a6811a093a4aa707e5c8a_::operator() @ 0x180381A0C
 * Callers:
 *     ?GetFilterForDesktop@VirtualDesktopThumbnailWindowFilter@@UEAAJPEAUIVirtualDesktop@@AEAV?$CCoSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@@1@Z @ 0x180381B50 (-GetFilterForDesktop@VirtualDesktopThumbnailWindowFilter@@UEAAJPEAUIVirtualDesktop@@AEAV-$CCoSim.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000A6FC (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_cea43feb587a6811a093a4aa707e5c8a_::operator()(__int64 a1, __int64 a2, void *a3)
{
  int v3; // edi
  _QWORD *v5; // rbx
  __int64 v6; // rdx
  _QWORD *v7; // rax
  __int64 v8; // rdx
  _QWORD *v10; // rbx
  __int64 v11; // rdx
  _QWORD *v12; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 0;
  if ( **(_DWORD **)a1 )
  {
    v5 = *(_QWORD **)(a1 + 8);
    v6 = v5[1];
    if ( v6 == v5[3] )
    {
      v3 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
             *(_QWORD *)(a1 + 8),
             v6 + 1,
             a3);
      if ( v3 < 0 )
        goto LABEL_7;
    }
    v7 = (_QWORD *)(*v5 + 8 * v5[1]++);
    if ( v7 )
      *v7 = a2;
    if ( v3 < 0 )
    {
LABEL_7:
      v8 = 78LL;
LABEL_8:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v8,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopthumbnailwindowfilter.cpp",
        (const char *)(unsigned int)v3);
      return (unsigned int)v3;
    }
  }
  else
  {
    v10 = *(_QWORD **)(a1 + 16);
    v11 = v10[1];
    if ( v11 == v10[3] )
    {
      v3 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
             *(_QWORD *)(a1 + 16),
             v11 + 1,
             a3);
      if ( v3 < 0 )
        goto LABEL_14;
    }
    v12 = (_QWORD *)(*v10 + 8 * v10[1]++);
    if ( v12 )
      *v12 = a2;
    if ( v3 < 0 )
    {
LABEL_14:
      v8 = 82LL;
      goto LABEL_8;
    }
  }
  return 0LL;
}
