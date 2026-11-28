/*
 * XREFs of ?_OnAutoAnimateTiles_EnumCallback@CTickle@@AEAA_NIIAEBV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAV2@1@Z @ 0x1802F1680
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_130d3e1350bd66da76e72dd2b36537d7_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_130d3e1350bd66da76e72dd2b36537d7_@@AEBIAEA_N@Z @ 0x1802F0754 (--$s_EnumAdaptor@V_lambda_130d3e1350bd66da76e72dd2b36537d7_@@@-$CSimpleHashTable@I_NV-$CDefaultH.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@I@@@?$CTSimpleFixedArray@IV?$CSimpleArrayStandardCompareHelper@I@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@I@@AEBIPEA_K_K@Z @ 0x1802B7FD8 (--$FindEx@V-$CSimpleArrayStandardCompareHelper@I@@@-$CTSimpleFixedArray@IV-$CSimpleArrayStandard.c)
 *     ??$element_interface_cast@UIPeekableGridElement@@@@YAPEAUIPeekableGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBF3C (--$element_interface_cast@UIPeekableGridElement@@@@YAPEAUIPeekableGridElement@@PEAVElement@Direc.c)
 *     ?_GetFreezeAutoTickle@CTickle@@AEAAJPEBGPEAH@Z @ 0x1802F1084 (-_GetFreezeAutoTickle@CTickle@@AEAAJPEBGPEAH@Z.c)
 *     ?_IsAnimatableTileStale@CTickle@@AEAA_NPEAUIPeekableGridElement@@I@Z @ 0x1802F1378 (-_IsAnimatableTileStale@CTickle@@AEAA_NPEAUIPeekableGridElement@@I@Z.c)
 */

char __fastcall CTickle::_OnAutoAnimateTiles_EnumCallback(
        CTickle *this,
        __int64 a2,
        unsigned int a3,
        _QWORD *a4,
        __int64 a5,
        __int64 a6)
{
  unsigned int v8; // r15d
  __int64 v9; // rax
  LPVOID v10; // rsi
  __int64 v11; // rdi
  __int64 v12; // rdi
  CTickle *v13; // rcx
  struct IPeekableGridElement *v14; // rax
  struct IPeekableGridElement *v15; // rsi
  __int64 v16; // rdx
  char v17; // al
  void *v18; // r8
  char v19; // bl
  int v20; // ecx
  __int64 v21; // rax
  _QWORD *v22; // rbx
  __int64 v23; // rdx
  unsigned int *v24; // rdx
  char v26[4]; // [rsp+30h] [rbp-10h] BYREF
  int v27; // [rsp+34h] [rbp-Ch] BYREF
  LPVOID pv; // [rsp+38h] [rbp-8h] BYREF
  int v29; // [rsp+78h] [rbp+38h] BYREF

  v29 = a2;
  v8 = a2;
  if ( (unsigned int)CTSimpleFixedArray<unsigned int,CSimpleArrayStandardCompareHelper<unsigned int>>::FindEx<CSimpleArrayStandardCompareHelper<unsigned int>>(
                       a4,
                       a2,
                       &v29,
                       &pv) == -2147319765 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 32LL))(*(_QWORD *)this);
    if ( (int)CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                v9 + 216,
                (__int64)&v29,
                &pv) >= 0 )
    {
      v10 = pv;
      if ( pv )
      {
        v11 = *(_QWORD *)this;
        pv = 0LL;
        v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
        CoTaskMemFree(pv);
        if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v12 + 32LL))(v12, v8, &pv) >= 0
          && (int)CTickle::_GetFreezeAutoTickle(v13, (const unsigned __int16 *)pv, &v27) >= 0 )
        {
          if ( v27 )
          {
            (*(void (__fastcall **)(_QWORD, LPVOID))(**(_QWORD **)this + 88LL))(*(_QWORD *)this, pv);
          }
          else
          {
            v14 = (struct IPeekableGridElement *)element_interface_cast<IPeekableGridElement>((__int64)v10);
            v15 = v14;
            if ( v14 )
            {
              if ( (**(unsigned __int8 (__fastcall ***)(struct IPeekableGridElement *, _QWORD))v14)(v14, a3) )
              {
                (*(void (__fastcall **)(_QWORD, LPVOID, char *))(**(_QWORD **)this + 48LL))(*(_QWORD *)this, pv, v26);
                LOBYTE(v16) = (v26[0] & 3) != 0;
                v17 = (*(__int64 (__fastcall **)(struct IPeekableGridElement *, __int64))(*(_QWORD *)v15 + 8LL))(
                        v15,
                        v16);
                v19 = v17;
                if ( (v26[0] & 3) != 0 || v17 )
                {
                  if ( (v26[0] & 2) != 0 )
                    v20 = 0;
                  else
                    v20 = 2 - CTickle::_IsAnimatableTileStale(this, v15, a3);
                  v21 = a5;
                  if ( v19 )
                    v21 = a6;
                  v22 = (_QWORD *)(v21 + 32LL * v20);
                  v23 = v22[1];
                  if ( v23 != v22[3]
                    || (int)CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                              (__int64)v22,
                              v23 + 1,
                              v18) >= 0 )
                  {
                    v24 = (unsigned int *)(*v22 + 4 * v22[1]++);
                    if ( v24 )
                      *v24 = v8;
                  }
                }
              }
            }
          }
        }
        CoTaskMemFree(pv);
      }
    }
  }
  return 1;
}
