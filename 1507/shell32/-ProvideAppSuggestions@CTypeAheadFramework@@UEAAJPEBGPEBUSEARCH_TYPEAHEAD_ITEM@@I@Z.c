/*
 * XREFs of ?ProvideAppSuggestions@CTypeAheadFramework@@UEAAJPEBGPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x1804DA630
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_IsQueryCurrent@CTypeAheadFramework@@AEAA_NPEBG0@Z @ 0x1804DAFEC (-_IsQueryCurrent@CTypeAheadFramework@@AEAA_NPEBG0@Z.c)
 *     ?_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ @ 0x1804DBAC8 (-_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ.c)
 *     ?s_CreateInstance@CRichTypeAheadResult@@SAJPEBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x1804DFBB4 (-s_CreateInstance@CRichTypeAheadResult@@SAJPEBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGEST.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1805CFA20 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 */

__int64 __fastcall CTypeAheadFramework::ProvideAppSuggestions(
        CTypeAheadFramework *this,
        const unsigned __int16 *a2,
        const struct SEARCH_TYPEAHEAD_ITEM *a3,
        unsigned int a4)
{
  int v7; // esi
  __int64 v8; // rdx
  __int64 v9; // r8
  _WORD *v10; // r11
  unsigned int v11; // r15d
  unsigned int v12; // r14d
  __int64 v13; // rdx
  _QWORD *v14; // rdx
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 44) && (*((_BYTE *)this + 60) & 4) != 0 )
  {
    v7 = 0;
    if ( CTypeAheadFramework::_IsQueryCurrent(this, a2, 0LL)
      && (*v10 || (*((_BYTE *)this + 60) & 8) != 0)
      && !*((_DWORD *)this + 117) )
    {
      v11 = 25;
      *((_DWORD *)this + 117) = 1;
      v12 = 0;
      if ( a4 < 0x19 )
        v11 = a4;
      if ( v11 )
      {
        while ( v7 >= 0 )
        {
          v16 = 0LL;
          v7 = CRichTypeAheadResult::s_CreateInstance((char *)a3 + 64 * (unsigned __int64)v12, v8, v9, &v16);
          if ( v7 >= 0 )
          {
            v7 = 0;
            v13 = *((_QWORD *)this + 55);
            if ( v13 != *((_QWORD *)this + 57)
              || (v7 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                         (char *)this + 432,
                         v13 + 1),
                  v7 >= 0) )
            {
              v14 = (_QWORD *)(*((_QWORD *)this + 54) + 8 * (*((_QWORD *)this + 55))++);
              if ( v14 )
              {
                *v14 = v16;
                if ( v16 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
              }
            }
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v16);
          if ( ++v12 >= v11 )
          {
            if ( v7 < 0 )
              return (unsigned int)v7;
            return (unsigned int)CTypeAheadFramework::_ProcessNewResults(this);
          }
        }
      }
      else
      {
        return (unsigned int)CTypeAheadFramework::_ProcessNewResults(this);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}
