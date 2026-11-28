/*
 * XREFs of ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPEAI2@Z @ 0x18052EBC0
 * Callers:
 *     ?_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x18052D278 (-_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x18052D480 (-_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x18052D664 (-_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x18052DADC (-_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x18052DE18 (-_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x18052E000 (-_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 * Callees:
 *     ?s_ExistsInCollectionAsNonSeparator@CTypeAheadFramework@@CAJPEBGPEAUIObjectCollection@@PEA_N@Z @ 0x18052ED78 (-s_ExistsInCollectionAsNonSeparator@CTypeAheadFramework@@CAJPEBGPEAUIObjectCollection@@PEA_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTypeAheadFramework::s_CopyResultsWODuplicates(
        struct IObjectCollection *a1,
        int a2,
        struct IObjectCollection *a3,
        struct IObjectCollection *a4,
        struct IObjectCollection *a5,
        _QWORD *a6,
        unsigned int a7,
        unsigned int a8,
        _DWORD *a9,
        unsigned int *a10)
{
  int v11; // ebx
  _QWORD *v12; // rdx
  unsigned __int64 v13; // r12
  unsigned int v14; // esi
  __int64 v15; // rdi
  __int64 v16; // r14
  __int64 (__fastcall *v17)(__int64, LPVOID *); // rbx
  int v19; // [rsp+20h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-8h] BYREF

  v11 = 0;
  v12 = a6;
  v13 = a6[1];
  v14 = 0;
  v15 = a7;
  if ( a7 < v13 )
  {
    do
    {
      if ( v14 >= a8 || v11 < 0 )
        break;
      v16 = *(_QWORD *)(*v12 + 8 * v15);
      LOBYTE(a7) = 0;
      v19 = 0;
      v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 72LL))(v16, &v19);
      if ( v11 >= 0 )
      {
        if ( v19 )
          goto LABEL_30;
        pv = 0LL;
        v17 = *(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v16 + 24LL);
        CoTaskMemFree(0LL);
        v11 = v17(v16, &pv);
        if ( v11 >= 0 )
        {
          if ( !a2
            || (v11 = CTypeAheadFramework::s_ExistsInCollectionAsNonSeparator(
                        (const unsigned __int16 *)pv,
                        a1,
                        (bool *)&a7),
                v11 >= 0) )
          {
            if ( !(_BYTE)a7 )
            {
              if ( !a3
                || (v11 = CTypeAheadFramework::s_ExistsInCollectionAsNonSeparator(
                            (const unsigned __int16 *)pv,
                            a3,
                            (bool *)&a7),
                    v11 >= 0) )
              {
                if ( !(_BYTE)a7 )
                {
                  if ( !a4
                    || (v11 = CTypeAheadFramework::s_ExistsInCollectionAsNonSeparator(
                                (const unsigned __int16 *)pv,
                                a4,
                                (bool *)&a7),
                        v11 >= 0) )
                  {
                    if ( !(_BYTE)a7 && a5 )
                      v11 = CTypeAheadFramework::s_ExistsInCollectionAsNonSeparator(
                              (const unsigned __int16 *)pv,
                              a5,
                              (bool *)&a7);
                  }
                }
              }
            }
          }
        }
        CoTaskMemFree(pv);
        if ( v11 >= 0 )
        {
LABEL_30:
          if ( !(_BYTE)a7 )
          {
            v11 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))a1->lpVtbl->AddObject)(a1, v16);
            if ( v11 >= 0 )
              ++v14;
          }
        }
      }
      v15 = (unsigned int)(v15 + 1);
      v12 = a6;
    }
    while ( (unsigned int)v15 < v13 );
  }
  if ( a9 )
    *a9 = v15;
  if ( a10 )
    *a10 = v14;
  return (unsigned int)v11;
}
