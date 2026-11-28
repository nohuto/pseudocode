/*
 * XREFs of ?_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x18052DE18
 * Callers:
 *     ?_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ @ 0x18052DCA8 (-_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ.c)
 *     ?s_OnTimer@CTypeAheadFramework@@CAJPEAUHWND__@@_K@Z @ 0x18052EEB4 (-s_OnTimer@CTypeAheadFramework@@CAJPEAUHWND__@@_K@Z.c)
 * Callees:
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ @ 0x1800A8624 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x180131674 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ??$CallSinks@PEAUIObjectCollection@@@?$CEventSource@UISearchTypeAheadEventsSink@@@@QEAAXP6AXPEAUISearchTypeAheadEventsSink@@PEAUIObjectCollection@@@Z1@Z @ 0x18052C11C (--$CallSinks@PEAUIObjectCollection@@@-$CEventSource@UISearchTypeAheadEventsSink@@@@QEAAXP6AXPEAU.c)
 *     ?_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x18052D278 (-_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x18052D480 (-_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x18052D664 (-_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x18052DADC (-_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_RemoveTrailingSeparators@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z @ 0x18052DD30 (-_RemoveTrailingSeparators@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPEAI2@Z @ 0x18052EBC0 (-s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV-$CCoSimpleArr.c)
 *     ?GetQueryId@@YAKPEBG@Z @ 0x18054636C (-GetQueryId@@YAKPEBG@Z.c)
 */

__int64 __fastcall CTypeAheadFramework::_ShowFirstResultsBatch(CTypeAheadFramework *this)
{
  int v1; // edx
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  char v6; // dl
  int v7; // edi
  unsigned int QueryId; // eax
  __int64 v9; // rcx

  v1 = *((_DWORD *)this + 15);
  if ( (*((_BYTE *)this + 60) & 7) == 7 )
  {
    v3 = CTypeAheadFramework::_PrepareHistoryLocalApp(this, *((struct IObjectCollection **)this + 38));
    goto LABEL_25;
  }
  if ( (v1 & 3) == 3 )
  {
    v3 = CTypeAheadFramework::_PrepareHistoryLocal(this, *((struct IObjectCollection **)this + 38));
    goto LABEL_25;
  }
  if ( (v1 & 5) == 5 )
  {
    v3 = CTypeAheadFramework::_PrepareHistoryApp(this, *((struct IObjectCollection **)this + 38));
    goto LABEL_25;
  }
  if ( (v1 & 6) == 6 )
  {
    v3 = CTypeAheadFramework::_PrepareLocalApp(this, *((struct IObjectCollection **)this + 38));
    goto LABEL_25;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( *((_DWORD *)this + 93) && !*((_DWORD *)this + 94) )
    {
      *((_DWORD *)this + 94) = 1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_QWORD *)this + 31);
      v4 = 1LL;
LABEL_23:
      v5 = *((_QWORD *)this + 38);
      goto LABEL_24;
    }
  }
  else if ( (v1 & 2) != 0 )
  {
    if ( *((_DWORD *)this + 105) && !*((_DWORD *)this + 106) )
    {
      v4 = 1LL;
      *((_DWORD *)this + 106) = 1;
      v5 = *((_QWORD *)this + 38);
LABEL_24:
      v3 = CTypeAheadFramework::s_CopyResultsWODuplicates(v5, v4, 0LL);
LABEL_25:
      v7 = v3;
      if ( v3 < 0 )
        goto LABEL_27;
    }
  }
  else if ( (v1 & 4) != 0
         && *((_DWORD *)this + 117)
         && (!Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_QWORD *)this + 31)
          || (v6 & 8) != 0)
         && !*((_DWORD *)this + 118) )
  {
    v4 = 0LL;
    *((_DWORD *)this + 118) = 1;
    goto LABEL_23;
  }
  v7 = CTypeAheadFramework::_RemoveTrailingSeparators(this, *((struct IObjectCollection **)this + 38));
LABEL_27:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    QueryId = GetQueryId(*((const unsigned __int16 **)this + 31));
    McTemplateU0q_EtwEventWriteTransfer(v9, &TypeAhead_ResultsPrimary_Info, QueryId);
  }
  if ( v7 >= 0 )
    CEventSource<ISearchTypeAheadEventsSink>::CallSinks<IObjectCollection *>(
      (__int64 *)this + 8,
      (void (__fastcall *)(__int64, __int64))_CallSetFirstSuggestionsBatch,
      *((_QWORD *)this + 38));
  return (unsigned int)v7;
}
