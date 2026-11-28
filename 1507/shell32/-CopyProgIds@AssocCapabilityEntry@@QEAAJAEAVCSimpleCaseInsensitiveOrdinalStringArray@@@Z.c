/*
 * XREFs of ?CopyProgIds@AssocCapabilityEntry@@QEAAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1800A8338
 * Callers:
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x1800A7E80 (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x18002E80C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall AssocCapabilityEntry::CopyProgIds(
        AssocCapabilityEntry *this,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a2)
{
  unsigned __int64 v2; // rbp
  int i; // ebx
  unsigned __int64 v7; // rsi
  __int64 v8; // rdx
  LPWSTR *v9; // rdx
  LPWSTR ppwsz; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((_QWORD *)this + 2);
  i = 0;
  if ( v2 )
  {
    v7 = 0LL;
    for ( i = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                (__int64)a2,
                *((_QWORD *)this + 2)); i >= 0; ++v7 )
    {
      if ( v7 >= v2 )
        break;
      i = SHStrDupW(*(LPCWSTR *)(*((_QWORD *)this + 1) + 8 * v7), &ppwsz);
      if ( i >= 0 )
      {
        v8 = *((_QWORD *)a2 + 1);
        i = 0;
        if ( v8 != *((_QWORD *)a2 + 3)
          || (i = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                    (__int64)a2,
                    v8 + 1),
              i >= 0) )
        {
          v9 = (LPWSTR *)(*(_QWORD *)a2 + 8 * (*((_QWORD *)a2 + 1))++);
          if ( v9 )
            *v9 = ppwsz;
        }
        if ( i < 0 )
          CoTaskMemFree(ppwsz);
      }
    }
  }
  return (unsigned int)i;
}
