/*
 * XREFs of ?_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x1804DBC50
 * Callers:
 *     ?_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ @ 0x1804DBAC8 (-_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ.c)
 *     ?s_OnTimer@CTypeAheadFramework@@CAJPEAUHWND__@@_K@Z @ 0x1804DCF2C (-s_OnTimer@CTypeAheadFramework@@CAJPEAUHWND__@@_K@Z.c)
 * Callees:
 *     Template_q @ 0x180233ED8 (Template_q.c)
 *     ??$CallSinks@PEAUIObjectCollection@@@?$CEventSource@UISearchTypeAheadEventsSink@@@@QEAAXP6AXPEAUISearchTypeAheadEventsSink@@PEAUIObjectCollection@@@Z1@Z @ 0x1804D9B70 (--$CallSinks@PEAUIObjectCollection@@@-$CEventSource@UISearchTypeAheadEventsSink@@@@QEAAXP6AXPEAU.c)
 *     ?_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x1804DB060 (-_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x1804DB278 (-_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x1804DB484 (-_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x1804DB8F4 (-_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_RemoveTrailingSeparators@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x1804DBB58 (-_RemoveTrailingSeparators@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPEAI2@Z @ 0x1804DCC34 (-s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV-$CCoSimpleArr.c)
 *     ?GetQueryId@@YAKPEBG@Z @ 0x180514634 (-GetQueryId@@YAKPEBG@Z.c)
 */

__int64 __fastcall CTypeAheadFramework::_ShowFirstResultsBatch(CTypeAheadFramework *this)
{
  CTypeAheadFramework *v2; // rcx
  int v3; // eax
  int v4; // edx
  _WORD *v5; // rax
  char *v6; // rax
  _WORD *v7; // rax
  int v8; // edi
  int QueryId; // eax
  __int64 v10; // rcx

  v2 = (CTypeAheadFramework *)*((unsigned int *)this + 15);
  if ( ((unsigned __int8)v2 & 7) == 7 )
  {
    v3 = CTypeAheadFramework::_PrepareHistoryLocalApp(this, *((struct IObjectCollection **)this + 38));
    goto LABEL_28;
  }
  v4 = 3;
  if ( ((unsigned __int8)v2 & 3) == 3 )
  {
    v3 = CTypeAheadFramework::_PrepareHistoryLocal(this, *((struct IObjectCollection **)this + 38));
    goto LABEL_28;
  }
  if ( ((unsigned __int8)v2 & 5) == 5 )
  {
    v3 = CTypeAheadFramework::_PrepareHistoryApp(this, *((struct IObjectCollection **)this + 38));
    goto LABEL_28;
  }
  if ( ((unsigned __int8)v2 & 6) == 6 )
  {
    v3 = CTypeAheadFramework::_PrepareLocalApp(this, *((struct IObjectCollection **)this + 38));
    goto LABEL_28;
  }
  if ( ((unsigned __int8)v2 & 1) != 0 )
  {
    if ( *((_DWORD *)this + 93) && !*((_DWORD *)this + 94) )
    {
      *((_DWORD *)this + 94) = 1;
      v5 = (_WORD *)*((_QWORD *)this + 31);
      if ( v5 && *v5 )
        v4 = 25;
      v6 = (char *)this + 336;
      goto LABEL_16;
    }
  }
  else if ( ((unsigned __int8)v2 & 2) != 0 )
  {
    if ( *((_DWORD *)this + 105) && !*((_DWORD *)this + 106) )
    {
      *((_DWORD *)this + 106) = 1;
      v6 = (char *)this + 384;
      v4 = 25;
LABEL_16:
      v3 = CTypeAheadFramework::s_CopyResultsWODuplicates(
             *((struct IObjectCollection **)this + 38),
             0LL,
             (__int64)v6,
             0,
             v4,
             0LL,
             0LL);
      goto LABEL_28;
    }
  }
  else if ( ((unsigned __int8)v2 & 4) != 0
         && *((_DWORD *)this + 117)
         && ((v7 = (_WORD *)*((_QWORD *)this + 31)) != 0LL && *v7 || ((unsigned __int8)v2 & 8) != 0)
         && !*((_DWORD *)this + 118) )
  {
    *((_DWORD *)this + 118) = 1;
    v3 = CTypeAheadFramework::s_CopyResultsWODuplicates(
           *((struct IObjectCollection **)this + 38),
           0LL,
           (__int64)this + 432,
           0,
           25,
           0LL,
           0LL);
LABEL_28:
    v8 = v3;
    if ( v3 < 0 )
      goto LABEL_30;
  }
  v8 = CTypeAheadFramework::_RemoveTrailingSeparators(v2, *((struct IObjectCollection **)this + 38));
LABEL_30:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    QueryId = GetQueryId(*((const unsigned __int16 **)this + 31));
    Template_q(v10, &TypeAhead_ResultsPrimary_Info, QueryId);
  }
  if ( v8 >= 0 )
    CEventSource<ISearchTypeAheadEventsSink>::CallSinks<IObjectCollection *>(
      (__int64 *)this + 8,
      (void (__fastcall *)(__int64, __int64))_CallSetFirstSuggestionsBatch,
      *((_QWORD *)this + 38));
  return (unsigned int)v8;
}
