/*
 * XREFs of ?GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@123@@Z @ 0x1800968EC
 * Callers:
 *     ?TranslateValueForUTCProvidedField@CEventDecoder@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@0PEAW4_TDH_IN_TYPE@@@Z @ 0x18008E788 (-TranslateValueForUTCProvidedField@CEventDecoder@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU.c)
 *     ?QueryUserSidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@AEBUProcessKey@123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180093C00 (-QueryUserSidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_st.c)
 *     ?QueryAppDataByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@123@@Z @ 0x180093E14 (-QueryAppDataByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ?QueryAppSessionGuidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA?AU_GUID@@AEBUProcessKey@123@@Z @ 0x18009409C (-QueryAppSessionGuidByProcess@CAppIdMetadata@Diagnostics@Microsoft@@QEAA-AU_GUID@@AEBUProcessKey.c)
 *     ?InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180094148 (-InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITrigger@Diagnostics@.c)
 *     ?StampWithXToken@ITrigger@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@AEAVCPropertySet@23@@Z @ 0x1800DAE44 (-StampWithXToken@ITrigger@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@AEAVCProper.c)
 * Callees:
 *     ??$_Buynode@AEBUProcessKey@CAppIdMetadata@Diagnostics@Microsoft@@@?$_List_buy@UProcessKey@CAppIdMetadata@Diagnostics@Microsoft@@V?$allocator@UProcessKey@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@UProcessKey@CAppIdMetadata@Diagnostics@Microsoft@@PEAX@1@PEAU21@0AEBUProcessKey@CAppIdMetadata@Diagnostics@Microsoft@@@Z @ 0x18004B944 (--$_Buynode@AEBUProcessKey@CAppIdMetadata@Diagnostics@Microsoft@@@-$_List_buy@UProcessKey@CAppId.c)
 *     ??1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ @ 0x180094018 (--1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@123@AEAUProcessInfo@123@AEAVCAppIdKey@23@@Z @ 0x180095DCC (-QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@123@AEAUProces.c)
 *     ?FindProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@123@@Z @ 0x180096788 (-FindProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List.c)
 *     ?AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x180096C14 (-AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA?AV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVCAppIdKey@23@@Z @ 0x1800C1B58 (-GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA-AV-$CIteratorSmartRef@VCAppIdCache@Diagno.c)
 *     ?Dereference@CAppIdCache@Diagnostics@Microsoft@@AEAAXAEAV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x1800C201C (-Dereference@CAppIdCache@Diagnostics@Microsoft@@AEAAXAEAV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800DCEB8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::CAppIdMetadata::GetProcess(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  void **v6; // rax
  void **v7; // rcx
  _QWORD **v8; // rax
  __int64 v9; // r14
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  _QWORD **v13; // rax
  __int64 v14; // r14
  _QWORD *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  _QWORD **v18; // rcx
  __int64 CacheEntry; // rsi
  __int64 v21; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v22[8]; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v23; // [rsp+30h] [rbp-D0h]
  _QWORD v24[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v25; // [rsp+60h] [rbp-A0h] BYREF
  int v26; // [rsp+70h] [rbp-90h]
  void *v27; // [rsp+78h] [rbp-88h]
  __int64 v28; // [rsp+88h] [rbp-78h]
  unsigned __int64 v29; // [rsp+90h] [rbp-70h]
  __int64 v30; // [rsp+98h] [rbp-68h]
  char v31; // [rsp+A0h] [rbp-60h]
  void *v32[4]; // [rsp+B0h] [rbp-50h] BYREF
  __int16 v33; // [rsp+D0h] [rbp-30h]
  __int64 v34; // [rsp+E0h] [rbp-20h]
  __int64 v35; // [rsp+E8h] [rbp-18h]
  __int16 v36; // [rsp+F0h] [rbp-10h]
  __int64 v37; // [rsp+100h] [rbp+0h]
  __int64 v38; // [rsp+108h] [rbp+8h]
  __int64 v39; // [rsp+110h] [rbp+10h]

  v23 = -2LL;
  Microsoft::Diagnostics::CAppIdMetadata::FindProcess(a1, &v21, a3);
  if ( v21 == a1[26] )
  {
    v6 = (void **)a1[36];
    v7 = (void **)*v6;
    if ( *v6 == v6 )
    {
LABEL_13:
      memset(v24, 0, sizeof(v24));
      v25 = 0LL;
      v26 = 0;
      v29 = 7LL;
      v28 = 0LL;
      LOWORD(v27) = 0;
      v30 = 0LL;
      v31 = 0;
      v32[3] = (void *)7;
      v32[2] = 0LL;
      LOWORD(v32[0]) = 0;
      v35 = 7LL;
      v34 = 0LL;
      v33 = 0;
      v38 = 7LL;
      v37 = 0LL;
      v36 = 0;
      v39 = 0LL;
      if ( Microsoft::Diagnostics::CAppIdMetadata::QueryRunningProcessInfo(
             (DWORD *)a3,
             (struct Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo *)v24,
             (struct Microsoft::Diagnostics::CAppIdKey *)v32) )
      {
        CacheEntry = Microsoft::Diagnostics::CAppIdCache::GetCacheEntry(a1 + 8, &v21, v32);
        if ( &v25 != (__int128 *)CacheEntry )
        {
          if ( (_QWORD)v25 )
          {
            Microsoft::Diagnostics::CAppIdCache::Dereference(v25, (char *)&v25 + 8);
            v25 = 0uLL;
          }
          *(_QWORD *)&v25 = *(_QWORD *)CacheEntry;
          *(_QWORD *)CacheEntry = 0LL;
          *((_QWORD *)&v25 + 1) = *(_QWORD *)(CacheEntry + 8);
          *(_QWORD *)(CacheEntry + 8) = 0LL;
        }
        if ( v21 )
          Microsoft::Diagnostics::CAppIdCache::Dereference(v21, v22);
        *a2 = *(_QWORD *)Microsoft::Diagnostics::CAppIdMetadata::AddProcess(a1, &v21, v24);
      }
      else
      {
        v13 = (_QWORD **)a1[36];
        v14 = (__int64)*v13;
        v15 = std::_List_buy<Microsoft::Diagnostics::CAppIdMetadata::ProcessKey>::_Buynode<Microsoft::Diagnostics::CAppIdMetadata::ProcessKey const &>(
                v12,
                *v13,
                (_QWORD *)(*v13)[1],
                (_OWORD *)a3);
        v16 = a1[37];
        if ( v16 == 0x7FFFFFFFFFFFFFELL )
          std::_Xlength_error("list<T> too long");
        a1[37] = v16 + 1;
        *(_QWORD *)(v14 + 8) = v15;
        *(_QWORD *)v15[1] = v15;
        if ( a1[37] > 0x20uLL )
        {
          v17 = a1[36];
          v18 = *(_QWORD ***)(v17 + 8);
          if ( v18 != (_QWORD **)v17 )
          {
            *v18[1] = *v18;
            (*v18)[1] = v18[1];
            operator delete(v18);
            --a1[37];
          }
        }
        *a2 = a1[26];
      }
      Microsoft::Diagnostics::CAppIdKey::~CAppIdKey(v32);
      if ( v29 >= 8 )
        operator delete(v27);
      LOWORD(v27) = 0;
      v28 = 0LL;
      v29 = 7LL;
      if ( (_QWORD)v25 )
        Microsoft::Diagnostics::CAppIdCache::Dereference(v25, (char *)&v25 + 8);
    }
    else
    {
      while ( *((_DWORD *)v7 + 4) != *(_DWORD *)a3 || v7[3] != *(void **)(a3 + 8) )
      {
        v7 = (void **)*v7;
        if ( v7 == v6 )
          goto LABEL_13;
      }
      if ( v7 != v6 )
      {
        *(_QWORD *)v7[1] = *v7;
        *((_QWORD *)*v7 + 1) = v7[1];
        operator delete(v7);
        --a1[37];
      }
      v8 = (_QWORD **)a1[36];
      v9 = (__int64)*v8;
      v10 = std::_List_buy<Microsoft::Diagnostics::CAppIdMetadata::ProcessKey>::_Buynode<Microsoft::Diagnostics::CAppIdMetadata::ProcessKey const &>(
              (__int64)v7,
              *v8,
              (_QWORD *)(*v8)[1],
              (_OWORD *)a3);
      v11 = a1[37];
      if ( v11 == 0x7FFFFFFFFFFFFFELL )
        std::_Xlength_error("list<T> too long");
      a1[37] = v11 + 1;
      *(_QWORD *)(v9 + 8) = v10;
      *(_QWORD *)v10[1] = v10;
      *a2 = a1[26];
    }
  }
  else
  {
    *a2 = v21;
  }
  return a2;
}
