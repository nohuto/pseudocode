/*
 * XREFs of ?StartInTileAnimation@CInTileAnimationScheduler@@QEAAJAEBUCSegment1D@Geometry@@AEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x18011EFE0
 * Callers:
 *     ?StartInTileAnimation@CTickle@@QEAAJXZ @ 0x18011F3E0 (-StartInTileAnimation@CTickle@@QEAAJXZ.c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_d6cc0ed5d2027c5ba738625a5226db13_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x1802F2950 (-DoInvoke@-$InvokeHelper@V_lambda_d6cc0ed5d2027c5ba738625a5226db13_@@@SimpleTimer@DirectUI@@UEAA.c)
 *     ?_AnimationTimerCallback@CInTileAnimationScheduler@@AEAAXAEBUCSegment1D@Geometry@@AEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x1802F2AB0 (-_AnimationTimerCallback@CInTileAnimationScheduler@@AEAAXAEBUCSegment1D@Geometry@@AEBV-$CSimpleH.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??1?$CSet@I@@QEAA@XZ @ 0x1801140F0 (--1-$CSet@I@@QEAA@XZ.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011E8C4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18011E8F4 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?_IsAnimationEnabled@CInTileAnimationScheduler@@AEAA_NXZ @ 0x18011EF04 (-_IsAnimationEnabled@CInTileAnimationScheduler@@AEAA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$SetHandler@V_lambda_4919b9dd84ed1b3e80d838de61089da3_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_4919b9dd84ed1b3e80d838de61089da3_@@@Z @ 0x1802F21EC (--$SetHandler@V_lambda_4919b9dd84ed1b3e80d838de61089da3_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 *     ??$SetHandler@V_lambda_d6cc0ed5d2027c5ba738625a5226db13_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_d6cc0ed5d2027c5ba738625a5226db13_@@@Z @ 0x1802F2258 (--$SetHandler@V_lambda_d6cc0ed5d2027c5ba738625a5226db13_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambd.c)
 *     ??$SortEx@VGroupIdAndOrderComparer@@@?$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardCompareHelper@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardMergeHelper@VCAnimationQueueItem@@@@@@QEAAJAEBVGroupIdAndOrderComparer@@@Z @ 0x1802F22C4 (--$SortEx@VGroupIdAndOrderComparer@@@-$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V-$CTPolic.c)
 *     ??$SortEx@VTicketNumberComparer@@@?$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardCompareHelper@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardMergeHelper@VCAnimationQueueItem@@@@@@QEAAJAEBVTicketNumberComparer@@@Z @ 0x1802F2358 (--$SortEx@VTicketNumberComparer@@@-$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V-$CTPolicyCo.c)
 *     ?_GetReadyQueueItems@CInTileAnimationScheduler@@AEAAJAEBV?$CSet@I@@PEAV?$CCoSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCAnimationQueueItem@@@@@@@Z @ 0x1802F2D6C (-_GetReadyQueueItems@CInTileAnimationScheduler@@AEAAJAEBV-$CSet@I@@PEAV-$CCoSimpleArray@VCAnimat.c)
 *     ?_ScheduleAnimation@CInTileAnimationScheduler@@AEAAJAEBV?$CCoSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCAnimationQueueItem@@@@@@AEBUCSegment1D@Geometry@@AEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x1802F2F10 (-_ScheduleAnimation@CInTileAnimationScheduler@@AEAAJAEBV-$CCoSimpleArray@VCAnimationQueueItem@@$.c)
 */

__int64 __fastcall CInTileAnimationScheduler::StartInTileAnimation(
        CInTileAnimationScheduler *this,
        _DWORD *a2,
        __int64 a3)
{
  int ReadyQueueItems; // ebx
  __int64 v8; // rdi
  int v9; // r8d
  char v10; // di
  int v11; // eax
  struct DirectUI::Event *v12; // rax
  CInTileAnimationScheduler *v13; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+28h] [rbp-38h]
  __int64 v15; // [rsp+30h] [rbp-30h]
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  int nNumerator[2]; // [rsp+40h] [rbp-20h]
  __int64 v18; // [rsp+48h] [rbp-18h]
  __int64 v19; // [rsp+50h] [rbp-10h]
  char v20; // [rsp+90h] [rbp+30h] BYREF
  int *v21; // [rsp+98h] [rbp+38h] BYREF

  if ( *((_DWORD *)this + 34) != *a2 || *((_DWORD *)this + 35) != a2[1] )
  {
    DirectUI::SimpleTimer::Stop((CInTileAnimationScheduler *)((char *)this + 96));
    DirectUI::SimpleTimer::Stop((CInTileAnimationScheduler *)((char *)this + 72));
  }
  *((_QWORD *)this + 17) = *(_QWORD *)a2;
  ReadyQueueItems = 0;
  if ( (unsigned __int8)CInTileAnimationScheduler::_IsAnimationEnabled(this) && !*((_QWORD *)this + 9) )
  {
    v8 = *((_QWORD *)this + 16);
    v21 = 0LL;
    ReadyQueueItems = (*(__int64 (__fastcall **)(__int64, _DWORD *, int **, _QWORD))(*(_QWORD *)v8 + 144LL))(
                        v8,
                        a2,
                        &v21,
                        0LL);
    if ( ReadyQueueItems < 0 )
    {
LABEL_29:
      CSet<unsigned int>::~CSet<unsigned int>(&v21);
      return (unsigned int)ReadyQueueItems;
    }
    pv = 0LL;
    *(_QWORD *)nNumerator = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    ReadyQueueItems = CInTileAnimationScheduler::_GetReadyQueueItems(this, &v21, &pv);
    if ( ReadyQueueItems < 0 || !*(_QWORD *)nNumerator )
    {
LABEL_27:
      if ( pv )
        CoTaskMemFree(pv);
      goto LABEL_29;
    }
    if ( v21 )
      v9 = *v21;
    else
      v9 = 0;
    if ( MulDiv(100, nNumerator[0], v9) <= 70 )
    {
      if ( !*((_BYTE *)this + 120) && *((float *)this + 28) >= 0.0167 )
      {
        v10 = 0;
        goto LABEL_20;
      }
      v20 = 0;
      v10 = 1;
      v11 = CTSimpleArray<CAnimationQueueItem,4294967294,CTPolicyCoTaskMem<CAnimationQueueItem>,CSimpleArrayStandardCompareHelper<CAnimationQueueItem>,CSimpleArrayStandardMergeHelper<CAnimationQueueItem>>::SortEx<TicketNumberComparer>(
              &pv,
              &v20);
    }
    else
    {
      v20 = 0;
      v10 = 1;
      v11 = CTSimpleArray<CAnimationQueueItem,4294967294,CTPolicyCoTaskMem<CAnimationQueueItem>,CSimpleArrayStandardCompareHelper<CAnimationQueueItem>,CSimpleArrayStandardMergeHelper<CAnimationQueueItem>>::SortEx<GroupIdAndOrderComparer>(
              &pv,
              &v20);
    }
    ReadyQueueItems = v11;
LABEL_20:
    if ( ReadyQueueItems >= 0 )
    {
      if ( v10 )
      {
        DirectUI::SimpleTimer::Stop((CInTileAnimationScheduler *)((char *)this + 72));
        DirectUI::SimpleTimer::Stop((CInTileAnimationScheduler *)((char *)this + 96));
        ReadyQueueItems = CInTileAnimationScheduler::_ScheduleAnimation(this, &pv, a2, a3);
        v13 = this;
        v14 = *(_QWORD *)a2;
        v15 = a3;
        DirectUI::SimpleTimer::SetHandler<_lambda_4919b9dd84ed1b3e80d838de61089da3_>((char *)this + 72, &v13);
        v12 = (struct DirectUI::Event *)DirectUI::AccHAllocAndZero((DirectUI *)0x20);
        if ( v12 )
        {
          *((_QWORD *)v12 + 1) = 0LL;
          if ( *((_QWORD *)this + 20) )
          {
            *((_QWORD *)v12 + 1) = StartStaggerTimerEvent::StartStaggerTimer;
            DirectUI::Element::_PostEvent(*((DirectUI::Element **)this + 20), v12, 33784);
          }
        }
      }
      else if ( !*((_QWORD *)this + 12) )
      {
        v14 = *(_QWORD *)a2;
        v13 = this;
        v15 = a3;
        DirectUI::SimpleTimer::SetHandler<_lambda_d6cc0ed5d2027c5ba738625a5226db13_>((char *)this + 96, &v13);
        DirectUI::SimpleTimer::DelayedStart((CInTileAnimationScheduler *)((char *)this + 96), *((float *)this + 28));
      }
    }
    goto LABEL_27;
  }
  return (unsigned int)ReadyQueueItems;
}
