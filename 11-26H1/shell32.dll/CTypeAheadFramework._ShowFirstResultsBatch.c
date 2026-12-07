/*
 * XREFs of ?_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ
 * Callers:
 *     ?_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ
 *     ?s_OnTimer@CTypeAheadFramework@@CAJPEAUHWND__@@_K@Z
 * Callees:
 *     ??$CallSinks@PEAUIObjectCollection@@@?$CEventSource@UISearchTypeAheadEventsSink@@@@QEAAXP6AXPEAUISearchTypeAheadEventsSink@@PEAUIObjectCollection@@@Z1@Z
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ
 *     ?_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_RemoveTrailingSeparators@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z
 *     ?GetQueryId@@YAKPEBG@Z
 *     ?s_CopyResultsWODuplicates@CTypeAheadFramework@@CAJPEAUIObjectCollection@@H000PEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@IIPEAI2@Z
 *     McTemplateU0q_EtwEventWriteTransfer
 */

__int64 __fastcall CTypeAheadFramework::_ShowFirstResultsBatch(CTypeAheadFramework *this)
{
  int v1; // edx
  int v3; // eax
  bool v4; // cf
  char *v5; // rax
  int v6; // edx
  char v7; // dl
  int v8; // edi
  unsigned int QueryId; // eax
  __int64 v10; // rcx
  unsigned int v12; // [rsp+38h] [rbp-40h]

  v1 = *((_DWORD *)this + 15);
  if ( (*((_BYTE *)this + 60) & 7) == 7 )
  {
    v3 = CTypeAheadFramework::_PrepareHistoryLocalApp(this, *((struct IObjectCollection **)this + 38));
    goto LABEL_24;
  }
  if ( (v1 & 3) == 3 )
  {
    v3 = CTypeAheadFramework::_PrepareHistoryLocal(this, *((struct IObjectCollection **)this + 38));
    goto LABEL_24;
  }
  if ( (v1 & 5) == 5 )
  {
    v3 = CTypeAheadFramework::_PrepareHistoryApp(this, *((struct IObjectCollection **)this + 38));
    goto LABEL_24;
  }
  if ( (v1 & 6) == 6 )
  {
    v3 = CTypeAheadFramework::_PrepareLocalApp(this, *((struct IObjectCollection **)this + 38));
    goto LABEL_24;
  }
  if ( (v1 & 1) != 0 )
  {
    if ( *((_DWORD *)this + 93) && !*((_DWORD *)this + 94) )
    {
      *((_DWORD *)this + 94) = 1;
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_QWORD *)this + 31) != 0;
      v5 = (char *)this + 336;
      v6 = 1;
      v12 = v4 ? 3 : 25;
LABEL_23:
      v3 = CTypeAheadFramework::s_CopyResultsWODuplicates(
             *((struct IObjectCollection **)this + 38),
             v6,
             0LL,
             0LL,
             0LL,
             v5,
             0,
             v12,
             0LL,
             0LL);
LABEL_24:
      v8 = v3;
      if ( v3 < 0 )
      {
        goto LABEL_26;
      }
    }
  }
  else if ( (v1 & 2) != 0 )
  {
    if ( *((_DWORD *)this + 105) && !*((_DWORD *)this + 106) )
    {
      *((_DWORD *)this + 106) = 1;
      v3 = CTypeAheadFramework::s_CopyResultsWODuplicates(
             *((struct IObjectCollection **)this + 38),
             1,
             0LL,
             0LL,
             0LL,
             (_QWORD *)this + 48,
             0,
             0x19u,
             0LL,
             0LL);
      goto LABEL_24;
    }
  }
  else if ( (v1 & 4) != 0
         && *((_DWORD *)this + 117)
         && (!Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_QWORD *)this + 31)
          || (v7 & 8) != 0)
         && !*((_DWORD *)this + 118) )
  {
    v5 = (char *)this + 432;
    v6 = 0;
    v12 = 25;
    *((_DWORD *)this + 118) = 1;
    goto LABEL_23;
  }
  v8 = CTypeAheadFramework::_RemoveTrailingSeparators(this, *((struct IObjectCollection **)this + 38));
LABEL_26:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    QueryId = GetQueryId(*((unsigned __int8 **)this + 31));
    McTemplateU0q_EtwEventWriteTransfer(v10, &TypeAhead_ResultsPrimary_Info, QueryId);
  }
  if ( v8 >= 0 )
  {
    CEventSource<ISearchTypeAheadEventsSink>::CallSinks<IObjectCollection *>(
      (__int64 *)this + 8,
      (void (__fastcall *)(__int64, __int64))_CallSetFirstSuggestionsBatch,
      *((_QWORD *)this + 38));
  }
  return (unsigned int)v8;
}
