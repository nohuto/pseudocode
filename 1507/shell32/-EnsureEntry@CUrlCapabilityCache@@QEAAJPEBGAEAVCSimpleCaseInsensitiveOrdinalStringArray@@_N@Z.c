/*
 * XREFs of ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x1800A7E80
 * Callers:
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x180032464 (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z @ 0x18025FC00 (-UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x18002E80C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x18004F334 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1800657AC (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     ?GetPtr@?$CHashTable@UAssocCapabilityEntry@@G@@QEBAJPEBGPEAPEAUAssocCapabilityEntry@@@Z @ 0x1800A80EC (-GetPtr@-$CHashTable@UAssocCapabilityEntry@@G@@QEBAJPEBGPEAPEAUAssocCapabilityEntry@@@Z.c)
 *     ?AddPtr@?$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z @ 0x1800A812C (-AddPtr@-$CHashTable@UIUnknown@@G@@QEAAJPEBGPEAUIUnknown@@@Z.c)
 *     ?CopyProgIds@AssocCapabilityEntry@@QEAAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1800A8338 (-CopyProgIds@AssocCapabilityEntry@@QEAAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GAssocCapabilityEntry@@QEAAPEAXI@Z @ 0x180215F10 (--_GAssocCapabilityEntry@@QEAAPEAXI@Z.c)
 *     EnumerateCapableProtocolProgIds @ 0x180258FB8 (EnumerateCapableProtocolProgIds.c)
 */

__int64 __fastcall CUrlCapabilityCache::EnsureEntry(
        CUrlCapabilityCache *this,
        const unsigned __int16 *a2,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a3,
        char a4)
{
  LPCRITICAL_SECTION v4; // rbp
  int Value; // r15d
  _QWORD *v9; // rax
  int Ptr; // ebx
  AssocCapabilityEntry *v11; // rsi
  unsigned int v12; // edx
  LPWSTR v13; // rsi
  unsigned __int64 v14; // rdx
  __int64 v15; // rdx
  LPWSTR *v16; // rcx
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rcx
  LPWSTR ppwsz; // [rsp+40h] [rbp-48h] BYREF

  v4 = g_pUrlCapabilityCache;
  if ( *((_QWORD *)a3 + 1) )
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(a3);
  EnterCriticalSection(v4);
  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
  if ( v4[1].DebugInfo )
    goto LABEL_8;
  v9 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v9[1] = 0LL;
    v9[2] = 0LL;
    *v9 = 0LL;
    v9[3] = 0LL;
    *((_DWORD *)v9 + 8) = 0;
  }
  else
  {
    v9 = 0LL;
  }
  v4[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)v9;
  if ( !v9 )
    goto LABEL_34;
  Ptr = CByteHashTable::Create((CByteHashTable *)v9, 0x1Fu, 8, 2u, 8u, 0LL);
  if ( Ptr >= 0 )
  {
LABEL_8:
    if ( (int)CHashTable<AssocCapabilityEntry,unsigned short>::GetPtr(v4[1].DebugInfo, a2, &ppwsz) >= 0 )
    {
LABEL_15:
      v13 = ppwsz;
      if ( *(_DWORD *)ppwsz != Value || a4 )
      {
        CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((_QWORD *)ppwsz + 1);
        if ( !SHRegGetValueW(HKEY_CLASSES_ROOT, a2, L"URL Protocol", 0xFFFF, 0LL, 0LL, 0LL) )
          EnumerateCapableProtocolProgIds(a2, v13 + 4);
        *(_DWORD *)v13 = Value;
      }
      v14 = *((_QWORD *)v13 + 2);
      if ( v14 > 0x7FFFFFFF )
        v14 = 0x7FFFFFFFLL;
      Ptr = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
              (__int64)a3,
              v14 + 1);
      if ( Ptr >= 0 )
      {
        Ptr = SHStrDupW(a2, &ppwsz);
        if ( Ptr >= 0 )
        {
          v15 = *((_QWORD *)a3 + 1);
          Ptr = 0;
          if ( v15 != *((_QWORD *)a3 + 3)
            || (Ptr = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                        (__int64)a3,
                        v15 + 1),
                Ptr >= 0) )
          {
            v16 = (LPWSTR *)(*(_QWORD *)a3 + 8 * (*((_QWORD *)a3 + 1))++);
            if ( v16 )
              *v16 = ppwsz;
          }
          if ( Ptr < 0 )
            CoTaskMemFree(ppwsz);
          else
            Ptr = AssocCapabilityEntry::CopyProgIds((AssocCapabilityEntry *)v13, a3);
        }
      }
      goto LABEL_28;
    }
    v11 = (AssocCapabilityEntry *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v11 )
    {
      *(_DWORD *)v11 = Value - 1;
      *((_QWORD *)v11 + 1) = 0LL;
      *((_QWORD *)v11 + 2) = 0LL;
      *((_QWORD *)v11 + 3) = 0LL;
      *((_QWORD *)v11 + 4) = 0LL;
    }
    else
    {
      v11 = 0LL;
    }
    if ( v11 )
    {
      Ptr = CHashTable<IUnknown,unsigned short>::AddPtr(v4[1].DebugInfo, a2, v11);
      if ( Ptr < 0 )
        AssocCapabilityEntry::`scalar deleting destructor'(v11, v12);
      else
        Ptr = CHashTable<AssocCapabilityEntry,unsigned short>::GetPtr(v4[1].DebugInfo, a2, &ppwsz);
      if ( Ptr < 0 )
        goto LABEL_28;
      goto LABEL_15;
    }
LABEL_34:
    Ptr = -2147024882;
    goto LABEL_28;
  }
  DebugInfo = v4[1].DebugInfo;
  if ( DebugInfo )
    CZeroInitNew::operator delete(DebugInfo);
  v4[1].DebugInfo = 0LL;
LABEL_28:
  LeaveCriticalSection(v4);
  return (unsigned int)Ptr;
}
