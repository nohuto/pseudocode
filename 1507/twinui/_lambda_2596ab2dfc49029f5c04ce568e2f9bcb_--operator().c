/*
 * XREFs of _lambda_2596ab2dfc49029f5c04ce568e2f9bcb_::operator() @ 0x1800A3CA4
 * Callers:
 *     ??$_ForEachGridItem@V_lambda_2596ab2dfc49029f5c04ce568e2f9bcb_@@@GridLayoutFactory@@AEAAJAEBV_lambda_2596ab2dfc49029f5c04ce568e2f9bcb_@@@Z @ 0x1800A2F6C (--$_ForEachGridItem@V_lambda_2596ab2dfc49029f5c04ce568e2f9bcb_@@@GridLayoutFactory@@AEAAJAEBV_la.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWidthForHeight@CSwitchItemElement@@UEAAHH@Z @ 0x18008D0C0 (-GetWidthForHeight@CSwitchItemElement@@UEAAHH@Z.c)
 *     ?AddRow@GridLayout@@QEAAJPEA_K@Z @ 0x1800A4108 (-AddRow@GridLayout@@QEAAJPEA_K@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@@VComPtrCompareHelper@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1800A61CC (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@$0PPPP.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_2596ab2dfc49029f5c04ce568e2f9bcb_::operator()(__int64 a1, CSwitchItemElement *a2)
{
  int v4; // ebp
  __int64 (__fastcall *v5)(CSwitchItemElement *, int); // rbx
  double v6; // xmm1_8
  double v7; // xmm3_8
  int v8; // ecx
  int v9; // eax
  int v10; // edx
  int v11; // r8d
  int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // rax
  int v15; // esi
  _QWORD *v16; // rbx
  __int64 v17; // rdx
  CSwitchItemElement **v18; // rax
  int v20; // eax
  unsigned int v21; // ebx
  unsigned int v22; // ebp
  __int64 (__fastcall *v23)(CSwitchItemElement *, int); // rbx
  int WidthForHeight; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(_DWORD *)(*(_QWORD *)a1 + 4LL);
  v5 = *(__int64 (__fastcall **)(CSwitchItemElement *, int))(*(_QWORD *)a2 + 72LL);
  if ( v5 == CSwitchItemElement::GetWidthForHeight )
  {
    v6 = (double)*((int *)a2 + 16) / (double)*((int *)a2 + 17) * *((double *)a2 + 6);
    if ( (double)*((int *)a2 + 14) / (double)*((int *)a2 + 15) <= v6 )
      v6 = (double)*((int *)a2 + 14) / (double)*((int *)a2 + 15);
    v8 = *((_DWORD *)a2 + 14);
    v9 = v8;
    v7 = (double)(v4 - *((_DWORD *)a2 + 8));
    v10 = (int)(v6 * v7);
    if ( v10 < v8 )
      v9 = (int)(v6 * v7);
    if ( v9 <= *((_DWORD *)a2 + 9) )
    {
      v8 = *((_DWORD *)a2 + 9);
    }
    else if ( v10 < v8 )
    {
      v8 = (int)(v6 * v7);
    }
    v11 = v8 + *((_DWORD *)a2 + 10);
  }
  else
  {
    v11 = v5(a2, v4);
  }
  v12 = **(_DWORD **)(a1 + 8);
  if ( v12 )
  {
    v11 += *(_DWORD *)(*(_QWORD *)(a1 + 16) + 48LL);
    if ( v12 + v11 > **(_DWORD **)a1 )
    {
      v20 = GridLayout::AddRow(*(GridLayout **)(a1 + 24), *(unsigned __int64 **)(a1 + 32));
      v21 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x29E,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
          (const char *)(unsigned int)v20);
        return v21;
      }
      **(_DWORD **)(a1 + 8) = 0;
      v22 = *(_DWORD *)(*(_QWORD *)a1 + 4LL);
      v23 = *(__int64 (__fastcall **)(CSwitchItemElement *, int))(*(_QWORD *)a2 + 72LL);
      if ( v23 == CSwitchItemElement::GetWidthForHeight )
        WidthForHeight = CSwitchItemElement::GetWidthForHeight(a2, v22);
      else
        WidthForHeight = v23(a2, v22);
      v11 = WidthForHeight;
    }
  }
  **(_DWORD **)(a1 + 8) += v11;
  (*(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)a2 + 8LL))(a2);
  v13 = 56LL * **(_QWORD **)(a1 + 32);
  v14 = *(_QWORD *)(a1 + 24);
  v15 = 0;
  v16 = (_QWORD *)(*(_QWORD *)(v14 + 48) + v13);
  v17 = v16[4];
  if ( v17 != v16[6]
    || (v15 = CTSimpleArray<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>>,ComPtrCompareHelper,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>>>::_EnsureCapacity(
                v16 + 3,
                v17 + 1),
        v15 >= 0) )
  {
    v18 = (CSwitchItemElement **)(v16[3] + 8 * v16[4]++);
    if ( v18 )
    {
      *v18 = a2;
      (*(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)a2 + 8LL))(a2);
    }
  }
  (*(void (__fastcall **)(CSwitchItemElement *))(*(_QWORD *)a2 + 16LL))(a2);
  if ( v15 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2A8,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\gridlayout.cpp",
      (const char *)(unsigned int)v15);
  return (unsigned int)v15;
}
