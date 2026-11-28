/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBKAEBV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@PEAV234@@Z @ 0x180080CD0
 * Callers:
 *     ?RegisterForTransitionNotifications@TransitionCoordinator@@UEAAJPEAUITransitionNotification@@PEAK@Z @ 0x180080C20 (-RegisterForTransitionNotifications@TransitionCoordinator@@UEAAJPEAUITransitionNotification@@PEA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_EnsureSet@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x180080E14 (-_EnsureSet@-$CSimpleHashTable@KV-$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V-$CDefaultH.c)
 *     ?_RehashTable@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1800F8550 (-_RehashTable@-$CSimpleHashTable@KV-$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V-$CDefaul.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITransitionNotification>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _QWORD *a4)
{
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // r9
  unsigned int v10; // eax
  unsigned __int64 i; // r8
  int v12; // edx
  unsigned int v13; // edx
  int v14; // ecx
  int v15; // eax
  __int64 v16; // rdi

  result = CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITransitionNotification>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet();
  if ( (int)result < 0 )
    return result;
  v8 = *(unsigned int *)(a1 + 4);
  if ( *(_DWORD *)a1 > *(_DWORD *)(a1 + 4) >> 1 )
  {
    v8 = (unsigned int)(2 * v8 - 1);
    goto LABEL_4;
  }
  if ( *(_DWORD *)(a1 + 8) > (unsigned int)v8 >> 2 )
  {
LABEL_4:
    result = CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITransitionNotification>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
               a1,
               v8);
    if ( (int)result < 0 )
      return result;
  }
  v9 = *(_QWORD *)(a1 + 16);
  v10 = 314159269;
  for ( i = 0LL; i < 4; ++i )
  {
    v12 = *((unsigned __int8 *)a3 + i);
    v10 ^= (v10 >> 2) + 2080 * v10 + v12;
  }
  v13 = (v10 & 0x7FFFFFFF) % *(_DWORD *)(a1 + 4);
  v14 = -1;
  while ( 1 )
  {
    v15 = *(_DWORD *)(v9 + 16LL * v13);
    if ( v15 == 2 )
    {
      if ( v14 == -1 )
        v14 = v13;
      goto LABEL_20;
    }
    if ( !v15 )
      break;
    if ( v15 == 1 && *(_DWORD *)(v9 + 16LL * v13 + 4) == *a3 )
      goto LABEL_12;
LABEL_20:
    v13 = (v13 + 1) % *(_DWORD *)(a1 + 4);
  }
  if ( v14 != -1 )
    v13 = v14;
LABEL_12:
  v16 = v9 + 16LL * v13;
  if ( *(_DWORD *)v16 == 1 )
    return 2147942487LL;
  if ( *(_DWORD *)v16 == 2 )
    --*(_DWORD *)(a1 + 8);
  if ( v16 )
  {
    *(_DWORD *)(v16 + 4) = *a3;
    *(_QWORD *)(v16 + 8) = *a4;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(v16 + 8));
    *(_DWORD *)v16 = 1;
  }
  ++*(_DWORD *)a1;
  return 0LL;
}
