/*
 * XREFs of ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800D3078
 * Callers:
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInformationPackage@23@@Z @ 0x1800BD6A0 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInforma.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEBAXXZ @ 0x1800076D8 (-_Xlen@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KUAp.c)
 *     ?_Reallocate@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1800D3B04 (-_Reallocate@-$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V-$allocator@UPROVIDE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProviderStats(
        PSRWLOCK SRWLock,
        __int64 *a2)
{
  __int64 v4; // rax
  __int64 *Ptr; // rsi
  __int64 *v6; // rbx
  __int64 v7; // rax
  int v8; // r15d
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rdx
  __int64 v15; // rax
  __int64 *v16; // rax
  __int64 *i; // rax
  __int64 result; // rax

  try
  {
    AcquireSRWLockExclusive(SRWLock);
    v4 = *a2;
    a2[1] = *a2;
    if ( (PVOID)((a2[2] - v4) / 20) < SRWLock[2].Ptr )
    {
      if ( SRWLock[2].Ptr > (PVOID)0xCCCCCCCCCCCCCCCLL )
        std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>>>::_Xlen();
      std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Reallocate(a2, SRWLock[2].Ptr);
    }
    Ptr = (__int64 *)SRWLock[1].Ptr;
    v6 = (__int64 *)*Ptr;
    while ( v6 != Ptr )
    {
      v7 = v6[6];
      if ( v7 )
      {
        if ( !*(_QWORD *)v7 || *(_QWORD *)v7 == -96LL )
          v8 = 0;
        else
          v8 = *(_DWORD *)(*(_QWORD *)v7 + 120LL);
        v9 = a2[1];
        v10 = a2[2];
        if ( v9 == v10 && !((v10 - v9) / 20) )
        {
          v11 = (v9 - *a2) / 20;
          if ( v11 == 0xCCCCCCCCCCCCCCCLL )
            std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>>>::_Xlen();
          v12 = v11 + 1;
          v13 = (v10 - *a2) / 20;
          if ( 0xCCCCCCCCCCCCCCCLL - (v13 >> 1) >= v13 )
            v14 = (v13 >> 1) + v13;
          else
            v14 = 0LL;
          if ( v14 < v12 )
            v14 = v12;
          std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Reallocate(a2, v14);
        }
        v15 = a2[1];
        if ( v15 )
        {
          *(_OWORD *)v15 = *((_OWORD *)v6 + 2);
          *(_DWORD *)(v15 + 16) = v8;
        }
        a2[1] += 20LL;
      }
      if ( !*((_BYTE *)v6 + 25) )
      {
        v16 = (__int64 *)v6[2];
        if ( *((_BYTE *)v16 + 25) )
        {
          for ( i = (__int64 *)v6[1]; !*((_BYTE *)i + 25) && v6 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v6 = i;
          v6 = i;
        }
        else
        {
          do
          {
            v6 = v16;
            v16 = (__int64 *)*v16;
          }
          while ( !*((_BYTE *)v16 + 25) );
        }
      }
    }
    ReleaseSRWLockExclusive(SRWLock);
    result = 0LL;
  }
  catch ( std::bad_alloc )
  {
    return 2147942414LL;
  }
  return result;
}
