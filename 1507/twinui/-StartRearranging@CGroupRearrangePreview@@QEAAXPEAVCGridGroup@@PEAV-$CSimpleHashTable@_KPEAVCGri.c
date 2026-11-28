/*
 * XREFs of ?StartRearranging@CGroupRearrangePreview@@QEAAXPEAVCGridGroup@@PEAV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@PEAUIGridLayout@@@Z @ 0x1802F4DE4
 * Callers:
 *     ?_HandleStart@CGroupRearrangeEngine@@AEAAJPEAVCGridGroup@@AEBUtagPOINT@@@Z @ 0x1802F5BC0 (-_HandleStart@CGroupRearrangeEngine@@AEAAJPEAVCGridGroup@@AEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIGridLayoutModify@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGridLayoutModify@@@Z @ 0x1801201D8 (--4-$ComPtr@UIGridLayoutModify@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGridLayoutModify@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_6dab855677fb34fe7e431c81a62e4b83_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_6dab855677fb34fe7e431c81a62e4b83_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802F4674 (--$s_EnumAdaptor@V_lambda_6dab855677fb34fe7e431c81a62e4b83_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 *     ?_GetAdjacentGroup@CGroupRearrangePreview@@AEAAJ_KW4GRID_LAYOUT_ENUMERATION_DIRECTION@@PEAPEAVCGridGroup@@@Z @ 0x1802F5740 (-_GetAdjacentGroup@CGroupRearrangePreview@@AEAAJ_KW4GRID_LAYOUT_ENUMERATION_DIRECTION@@PEAPEAVCG.c)
 */

__int64 __fastcall CGroupRearrangePreview::StartRearranging(__int64 a1, DirectUI::Element *a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rdi
  __int64 v8; // rbx
  int Width; // eax
  int v10; // ecx
  int v11; // edx
  bool v12; // zf
  __int64 v13; // rbx
  __int64 v14; // rax
  bool IsRTL; // al
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 result; // rax
  DirectUI::Element *v19; // [rsp+30h] [rbp-49h] BYREF
  __int64 v20; // [rsp+38h] [rbp-41h] BYREF
  __int64 v21; // [rsp+40h] [rbp-39h] BYREF
  __int128 v22; // [rsp+48h] [rbp-31h]
  DirectUI::Element **v23; // [rsp+58h] [rbp-21h]
  __int128 v24; // [rsp+60h] [rbp-19h] BYREF
  DirectUI::Element **v25; // [rsp+70h] [rbp-9h]
  __int128 v26; // [rsp+80h] [rbp+7h] BYREF

  *(_QWORD *)(a1 + 48) = a2;
  v19 = a2;
  *(_QWORD *)(a1 + 24) = a3;
  Microsoft::WRL::ComPtr<IGridLayoutModify>::operator=((__int64 *)(a1 + 40), a4);
  v7 = *(_QWORD *)(a1 + 40);
  v26 = 0LL;
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v7 + 216LL))(
    v7,
    *((_QWORD *)v19 + 30),
    0LL,
    0LL,
    &v26);
  *(_DWORD *)(a1 + 72) = v26;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a4 + 224LL))(a4, &v20);
  Width = DirectUI::Element::GetWidth(v19);
  *(_QWORD *)&v22 = a1;
  v10 = *(_DWORD *)(v8 + 4) + Width;
  v11 = 1;
  *(_DWORD *)(a1 + 76) = v10 / 2;
  *(_DWORD *)(a1 + 80) = v10 - v10 / 2;
  v12 = *(_QWORD *)(a3 + 16) == 0LL;
  *((_QWORD *)&v22 + 1) = &v26;
  v23 = &v19;
  v25 = &v19;
  v24 = v22;
  if ( !v12 )
  {
    v13 = 0LL;
    do
    {
      if ( (unsigned int)v13 >= *(_DWORD *)(a3 + 4) )
        break;
      v14 = *(_QWORD *)(a3 + 16);
      if ( *(_DWORD *)(v14 + 24 * v13) == 1 )
        v11 = CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_6dab855677fb34fe7e431c81a62e4b83_>(
                (__int64)&v24,
                (__int64 *)(v14 + 8 + 24 * v13),
                (__int64 *)(v14 + 16 + 24 * v13));
      v13 = (unsigned int)(v13 + 1);
    }
    while ( v11 );
  }
  IsRTL = DirectUI::Element::IsRTL(v19);
  v16 = *((_QWORD *)v19 + 30);
  if ( IsRTL )
  {
    CGroupRearrangePreview::_GetAdjacentGroup(a1, v16, 0LL, &v21);
    v17 = 1LL;
  }
  else
  {
    CGroupRearrangePreview::_GetAdjacentGroup(a1, v16, 1LL, &v21);
    v17 = 0LL;
  }
  CGroupRearrangePreview::_GetAdjacentGroup(a1, *((_QWORD *)v19 + 30), v17, &v20);
  if ( v21 )
    *(_QWORD *)(a1 + 56) = *(_QWORD *)(v21 + 240);
  else
    *(_QWORD *)(a1 + 56) = -1LL;
  result = v20;
  if ( v20 )
  {
    result = *(_QWORD *)(v20 + 240);
    *(_QWORD *)(a1 + 64) = result;
  }
  else
  {
    *(_QWORD *)(a1 + 64) = -1LL;
  }
  return result;
}
