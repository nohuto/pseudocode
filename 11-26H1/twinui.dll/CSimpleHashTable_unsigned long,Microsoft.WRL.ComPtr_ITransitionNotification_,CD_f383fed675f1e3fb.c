/*
 * XREFs of ?_EnsureSet@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ
 * Callers:
 *     ?_AddUpdateItem@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBKAEBV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@PEAV234@@Z
 *     ?UnregisterForTransitionNotifications@TransitionCoordinator@@UEAAJK@Z
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 */

__int64 __fastcall CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITransitionNotification>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet(
        __int64 a1)
{
  unsigned int v1; // r10d
  _QWORD *v2; // r11
  unsigned __int64 v3; // rcx
  int v4; // eax
  void *v5; // rcx
  char v6; // r10
  void **v7; // r11
  unsigned __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v2 = (_QWORD *)(a1 + 16);
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v3 = *(unsigned int *)(a1 + 4);
    *v2 = 0LL;
    v9 = 0LL;
    v4 = ULongLongMult(v3, 0x10uLL, &v9);
    if ( v4 >= 0 )
    {
      return (unsigned int)CTLocalAllocPolicy::Alloc(v5, v6 + 64, v9, v7);
    }
    return (unsigned int)v4;
  }
  return v1;
}
