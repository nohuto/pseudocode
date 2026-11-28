/*
 * XREFs of ?_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x180066D88
 * Callers:
 *     ?Shutdown@CSyncIntegrationManager@@UEAAXXZ @ 0x180065DC0 (-Shutdown@CSyncIntegrationManager@@UEAAXXZ.c)
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180065F50 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropert.c)
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x1800669A4 (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagprop.c)
 *     ?_UpdateItems@CSyncIntegrationManager@@AEAAXXZ @ 0x18006DFD8 (-_UpdateItems@CSyncIntegrationManager@@AEAAXXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18004C680 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1802247F8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSyncIntegrationManager::_GetProviderArray(_QWORD *a1, __int64 *a2)
{
  void *v2; // r14
  DWORD v5; // eax
  DWORD v6; // ebx
  int v7; // esi
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // rbp
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // r15
  __int64 v14; // rdx
  _QWORD *v15; // rdx
  signed int LastError; // eax
  int v17; // edx
  unsigned int v18; // r8d
  DWORD v19; // [rsp+70h] [rbp+8h]

  v2 = (void *)a1[22];
  v5 = WaitForSingleObjectEx(v2, 0x1F4u, 0);
  v19 = v5;
  v6 = v5;
  if ( !v2 || (v5 & 0xFFFFFF7F) != 0 )
  {
    v7 = -2147023436;
    if ( !v2 )
      return (unsigned int)v7;
    goto LABEL_4;
  }
  v9 = a1[9];
  v7 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
         a2,
         v9);
  if ( v7 >= 0 )
  {
    v10 = 0LL;
    if ( v9 )
    {
      while ( 1 )
      {
        if ( v10 < a1[9] )
        {
          v11 = a1[8];
          v12 = 0LL;
          v13 = *(_QWORD *)(v11 + 8 * v10);
          if ( v13 )
          {
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v13 + 8LL))(*(_QWORD *)(v11 + 8 * v10));
            v12 = v13;
          }
          v14 = a2[1];
          if ( v14 == a2[3]
            && (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                      a2,
                      v14 + 1) < 0
            || (++a2[1], (v15 = (_QWORD *)(*a2 + 8 * (a2[1] - 1))) == 0LL) )
          {
            if ( v12 )
              goto LABEL_17;
          }
          else
          {
            *v15 = v12;
            if ( v12 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
LABEL_17:
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
            }
          }
        }
        if ( ++v10 >= v9 )
        {
          v6 = v19;
          break;
        }
      }
    }
    if ( !a2[1] )
      v7 = -2147023728;
  }
LABEL_4:
  if ( (v6 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v2) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v17, v18);
    __debugbreak();
  }
  return (unsigned int)v7;
}
