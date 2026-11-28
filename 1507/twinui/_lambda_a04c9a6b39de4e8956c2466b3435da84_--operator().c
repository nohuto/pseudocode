/*
 * XREFs of _lambda_a04c9a6b39de4e8956c2466b3435da84_::operator() @ 0x180149248
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_a04c9a6b39de4e8956c2466b3435da84_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_a04c9a6b39de4e8956c2466b3435da84_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802F46B4 (--$s_EnumAdaptor@V_lambda_a04c9a6b39de4e8956c2466b3435da84_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$HrNew@V?$CSafeElementPtr@VElement@DirectUI@@@@@@YAJPEAPEAV?$CSafeElementPtr@VElement@DirectUI@@@@@Z @ 0x1802F4584 (--$HrNew@V-$CSafeElementPtr@VElement@DirectUI@@@@@@YAJPEAPEAV-$CSafeElementPtr@VElement@DirectUI.c)
 *     ??_G?$CSafeElementPtr@VCGridGroup@@@@QEAAPEAXI@Z @ 0x1802F489C (--_G-$CSafeElementPtr@VCGridGroup@@@@QEAAPEAXI@Z.c)
 *     ?Contains@?$CSet@_K@@QEBAJAEB_K@Z @ 0x1802F4954 (-Contains@-$CSet@_K@@QEBAJAEB_K@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAVElement@DirectUI@@AEBQEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@PEAPEAV43@@Z @ 0x1802F511C (-_AddUpdateItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement@DirectUI.c)
 *     ?Unassign@?$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ @ 0x180347DA4 (-Unassign@-$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ.c)
 */

__int64 __fastcall lambda_a04c9a6b39de4e8956c2466b3435da84_::operator()(__int64 *a1, __int64 a2, DirectUI::Element *a3)
{
  __int64 v3; // rdi
  __int64 v6; // rdi
  int v7; // ebx
  int v8; // ebx
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  __int128 v14; // [rsp+40h] [rbp-20h] BYREF

  v3 = *a1;
  v13 = a2;
  if ( *(DirectUI::Element **)(v3 + 48) == a3 )
    return 1LL;
  v14 = 0LL;
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int128 *))(**(_QWORD **)(v3 + 40) + 216LL))(
    *(_QWORD *)(v3 + 40),
    a2,
    0LL,
    0LL,
    &v14);
  v6 = *a1;
  v7 = v14;
  v12 = v14;
  if ( *(_QWORD *)(v6 + 56) != -1LL && (int)v14 <= *(_DWORD *)a1[1] )
  {
    if ( (int)CSet<unsigned __int64>::Contains(v6 + 32, &v13) < 0 )
      goto LABEL_14;
    v8 = v7 - *(_DWORD *)(v6 + 80) - *(_DWORD *)(v6 + 76);
    goto LABEL_12;
  }
  if ( *(_QWORD *)(v6 + 64) == -1LL || (int)v14 < *(_DWORD *)a1[2] )
  {
    if ( (int)CSet<unsigned __int64>::Contains(v6 + 32, &v13) >= 0 )
    {
      v8 = v7 - *(_DWORD *)(v6 + 80);
LABEL_12:
      LODWORD(v12) = v8;
      goto LABEL_14;
    }
    LODWORD(v12) = v7 + *(_DWORD *)(v6 + 76);
  }
  else if ( (int)CSet<unsigned __int64>::Contains(v6 + 32, &v13) < 0 )
  {
    LODWORD(v12) = v7 + *(_DWORD *)(v6 + 76) + *(_DWORD *)(v6 + 80);
  }
LABEL_14:
  if ( (int)HrNew<CSafeElementPtr<DirectUI::Element>>(&v13) >= 0 )
  {
    v9 = v13;
    CSafeElementPtr<DirectUI::ModernProgressRing>::Unassign(v13);
    if ( a3 )
    {
      *(_QWORD *)(v9 + 8) = a3;
      if ( (int)DirectUI::Element::AddListener(a3, (struct DirectUI::IElementListener *)v9) >= 0 )
      {
        if ( (int)CSimpleHashTable<DirectUI::Element *,DirectUI::DynamicArray<DirectUI::Element *,0> *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                    *a1,
                    v10,
                    &v13,
                    &v12) >= 0 )
          return 1LL;
      }
      else
      {
        *(_QWORD *)(v9 + 8) = 0LL;
      }
    }
    if ( v9 )
      CSafeElementPtr<CGridGroup>::`scalar deleting destructor'(v9);
  }
  return 1LL;
}
