/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBK@Z @ 0x180092C84
 * Callers:
 *     ?_RehashTable@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1800F8550 (-_RehashTable@-$CSimpleHashTable@KV-$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V-$CDefaul.c)
 *     ?UnregisterForTransitionNotifications@TransitionCoordinator@@UEAAJK@Z @ 0x180369A60 (-UnregisterForTransitionNotifications@TransitionCoordinator@@UEAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITransitionNotification>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        __int64 a1,
        unsigned int a2,
        _DWORD *a3)
{
  unsigned int v5; // eax
  unsigned __int64 i; // r11
  int v7; // r10d
  unsigned int v8; // edx
  int v9; // ecx
  int v10; // eax

  v5 = 314159269;
  for ( i = 0LL; i < 4; ++i )
  {
    v7 = *((unsigned __int8 *)a3 + i);
    v5 ^= (v5 >> 2) + 2080 * v5 + v7;
  }
  v8 = (v5 & 0x7FFFFFFF) % a2;
  v9 = -1;
  while ( 1 )
  {
    v10 = *(_DWORD *)(a1 + 16LL * v8);
    if ( v10 == 2 )
    {
      if ( v9 == -1 )
        v9 = v8;
      goto LABEL_10;
    }
    if ( !v10 )
      break;
    if ( v10 == 1 && *(_DWORD *)(a1 + 16LL * v8 + 4) == *a3 )
      return a1 + 16LL * v8;
LABEL_10:
    v8 = (v8 + 1) % a2;
  }
  if ( v9 != -1 )
    v8 = v9;
  return a1 + 16LL * v8;
}
