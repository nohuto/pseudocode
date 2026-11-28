/*
 * XREFs of ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x180337C00
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_ce25a8305b57baf29096b1d1e88121ef_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x180331610 (-DoInvoke@-$InvokeHelper@V_lambda_ce25a8305b57baf29096b1d1e88121ef_@@@SimpleTimer@DirectUI@@UEAA.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA8E8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     Template_q @ 0x180233ED8 (Template_q.c)
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YAJAEBV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PEAV0@@Z @ 0x18032EE6C (--$_CopySimpleArray@V-$CCoSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$.c)
 *     ??$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x18032F04C (--$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z.c)
 *     ??0CScrollBarFlickerRemover@@QEAA@PEAVScrollViewer@DirectUI@@@Z @ 0x18032FA88 (--0CScrollBarFlickerRemover@@QEAA@PEAVScrollViewer@DirectUI@@@Z.c)
 *     ?Release@COperationStatusService@@UEAAKXZ @ 0x1803367D0 (-Release@COperationStatusService@@UEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x1803368AC (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180336F28 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?UpdateScrollBar@CScrollBarFlickerRemover@@QEAAXXZ @ 0x1803376D0 (-UpdateScrollBar@CScrollBarFlickerRemover@@QEAAXXZ.c)
 *     ?_EnsureConsistentDisplayMode@COperationStatusService@@AEAAXXZ @ 0x18033A658 (-_EnsureConsistentDisplayMode@COperationStatusService@@AEAAXXZ.c)
 *     ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ @ 0x18033F1C8 (-_OnTileSizeChange@COperationStatusService@@AEAAXXZ.c)
 *     ?_ScrollWindowToTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180340CE0 (-_ScrollWindowToTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 */

void __fastcall COperationStatusService::_AnimateTiles(COperationStatusService *this, __int64 a2)
{
  COperationStatusService *v2; // rsi
  char v3; // r14
  char v4; // r15
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rbx
  struct DirectUI::ScrollViewer *v7; // rax
  ULONGLONG TickCount64; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  ULONGLONG v11; // r12
  unsigned int v12; // r8d
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  unsigned __int64 v15; // r13
  __int64 v16; // r15
  ULONGLONG v17; // rax
  struct IOperationStatusTilePriv *v18; // rdx
  struct IOperationStatusTilePriv *v19; // rdx
  DirectUI::SimpleTimer *v20; // rcx
  DirectUI::BaseScrollViewer *v21; // [rsp+28h] [rbp-58h] BYREF
  COperationStatusService *v22; // [rsp+30h] [rbp-50h]
  __int64 v23; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int64 v24; // [rsp+40h] [rbp-40h]
  __int64 v25; // [rsp+48h] [rbp-38h]
  __int64 v26; // [rsp+50h] [rbp-30h]
  DirectUI::Element *v27; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v28; // [rsp+60h] [rbp-20h] BYREF
  DirectUI::Element *v29; // [rsp+68h] [rbp-18h] BYREF
  unsigned int v30; // [rsp+70h] [rbp-10h] BYREF

  v2 = this;
  v22 = this;
  _InterlockedAdd((volatile signed __int32 *)this + 34, 1u);
  *((_BYTE *)this + 312) = 0;
  v3 = 0;
  v4 = 0;
  v5 = StrToID(L"eltScroll", a2);
  Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)v2 + 29), v5);
  v7 = (struct DirectUI::ScrollViewer *)element_cast<DirectUI::ScrollViewer>((__int64)Descendent);
  CScrollBarFlickerRemover::CScrollBarFlickerRemover((CScrollBarFlickerRemover *)&v21, v7);
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  if ( (int)_CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
              (_QWORD *)v2 + 18,
              &v23) >= 0 )
  {
    TickCount64 = GetTickCount64();
    v11 = TickCount64;
    if ( *((_QWORD *)v2 + 40) && (v12 = TickCount64 - *((_DWORD *)v2 + 80), v12 <= 8) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        Template_q(v10, &OperationManager_TileAnimation_Frame_Skipped_Info, v12);
      v4 = 1;
    }
    else
    {
      v13 = StrToID(L"eltFooterArea", v9);
      v14 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)v2 + 29), v13);
      v28 = 0;
      v27 = v14;
      DirectUI::Element::StartDefer(v14, &v28);
      v29 = Descendent;
      v30 = 0;
      DirectUI::Element::StartDefer(Descendent, &v30);
      v15 = 0LL;
      if ( v24 )
      {
        v16 = v23;
        do
        {
          if ( (*(int (__fastcall **)(_QWORD, ULONGLONG))(**(_QWORD **)(v16 + 8 * v15) + 264LL))(
                 *(_QWORD *)(v16 + 8 * v15),
                 v11) >= 0 )
            v3 = 1;
          ++v15;
        }
        while ( v15 < v24 );
        v2 = v22;
        v4 = 0;
      }
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v29);
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v27);
      if ( v3 )
        COperationStatusService::_EnsureConsistentDisplayMode(v2);
    }
  }
  *((_BYTE *)v2 + 312) = 1;
  if ( v3 )
    COperationStatusService::_OnTileSizeChange(v2);
  CScrollBarFlickerRemover::UpdateScrollBar(&v21);
  if ( !v4 )
  {
    if ( v3 )
    {
      v17 = GetTickCount64();
      v18 = (struct IOperationStatusTilePriv *)*((_QWORD *)v2 + 42);
      *((_QWORD *)v2 + 40) = v17;
      COperationStatusService::_ScrollWindowToTile(v2, v18);
    }
    else
    {
      v19 = (struct IOperationStatusTilePriv *)*((_QWORD *)v2 + 42);
      *((_QWORD *)v2 + 40) = 0LL;
      COperationStatusService::_ScrollWindowToTile(v2, v19);
      v20 = (DirectUI::SimpleTimer *)*((_QWORD *)v2 + 41);
      *((_QWORD *)v2 + 42) = 0LL;
      if ( v20 )
        DirectUI::SimpleTimer::Stop(v20);
    }
  }
  COperationStatusService::Release((COperationStatusService *)((char *)v2 + 48));
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll((__int64)&v23);
  CScrollBarFlickerRemover::UpdateScrollBar(&v21);
}
