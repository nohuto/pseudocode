/*
 * XREFs of ?ProvideAppSuggestions@CTypeAheadFramework@@UEAAJPEBGPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z
 *     ?_IsQueryCurrent@CTypeAheadFramework@@AEAA_NPEBG0@Z
 *     ?_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ
 *     ?s_CreateInstance@CRichTypeAheadResult@@SAJPEBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTypeAheadFramework::ProvideAppSuggestions(
        CTypeAheadFramework *this,
        char *a2,
        const struct SEARCH_TYPEAHEAD_ITEM *a3,
        unsigned int a4)
{
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  _WORD *v10; // r11
  unsigned int v11; // ebp
  __int64 v12; // rdx
  __int64 v13; // rcx
  _QWORD *v14; // rdx
  void *v16; // [rsp+60h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 44) && (*((_BYTE *)this + 60) & 4) != 0 )
  {
    v7 = 0;
    if ( CTypeAheadFramework::_IsQueryCurrent(this, a2, 0LL)
      && (*v10 || (*((_BYTE *)this + 60) & 8) != 0)
      && !*((_DWORD *)this + 117) )
    {
      *((_DWORD *)this + 117) = 1;
      if ( a4 >= 0x19 )
      {
        a4 = 25;
      }
      if ( a4 )
      {
        v11 = 0;
        while ( v7 >= 0 )
        {
          v16 = 0LL;
          v7 = CRichTypeAheadResult::s_CreateInstance((__int64)a3 + 64 * (unsigned __int64)v11, v8, v9, &v16);
          if ( v7 >= 0 )
          {
            v7 = 0;
            v12 = *((_QWORD *)this + 55);
            if ( v12 != *((_QWORD *)this + 57)
              || (v7 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                         (__int64)this + 432,
                         v12 + 1),
                  v7 >= 0) )
            {
              v13 = *((_QWORD *)this + 55);
              *((_QWORD *)this + 55) = v13 + 1;
              v14 = (_QWORD *)(*((_QWORD *)this + 54) + 8 * v13);
              if ( v14 )
              {
                *v14 = v16;
                if ( v16 )
                {
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 8LL))(v16);
                }
              }
            }
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
          if ( ++v11 >= a4 )
          {
            if ( v7 < 0 )
            {
              return (unsigned int)v7;
            }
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
