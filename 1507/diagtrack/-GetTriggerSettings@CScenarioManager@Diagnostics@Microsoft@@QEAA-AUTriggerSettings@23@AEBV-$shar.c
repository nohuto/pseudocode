/*
 * XREFs of ?GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18004638C
 * Callers:
 *     ?IsSyntheticEventTypeSampledIn@CAsimovUploader@Diagnostics@Microsoft@@CA_NPEBGW4TriggerLatency@@W4TriggerPersistence@@_KAEAUTriggerSettings@23@@Z @ 0x180064054 (-IsSyntheticEventTypeSampledIn@CAsimovUploader@Diagnostics@Microsoft@@CA_NPEBGW4TriggerLatency@@.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180089FA8 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?DisableTriggerProvider@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x18008AD80 (-DisableTriggerProvider@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VCETWTrigger@D.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??1?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x180009DB0 (--1-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic_.c)
 *     ?_Reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x180009F48 (-_Reserve@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x180018DEC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180018DEC.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@_KUTriggerSettings@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@5@@2@UCaseInsensitiveComparePredicate@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@_KUTriggerSettings@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@5@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@_KUTriggerSettings@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@5@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180025898 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$m.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG$$QEAV10@@Z @ 0x180026DA8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180026DA8.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180026DE0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180026DE0.c)
 *     ?MergeTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUTriggerSettings@23@AEBU423@_N@Z @ 0x180046AAC (-MergeTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUTriggerSettings@23@AEBU42.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@_KUTriggerSettings@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@5@@2@UCaseInsensitiveComparePredicate@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@_KUTriggerSettings@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@5@@2@@std@@@2@@std@@QEAAAEAV?$map@_KUTriggerSettings@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@5@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180048EF4 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$map@_KUTriggerSettings.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004C044 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::GetTriggerSettings(
        RTL_SRWLOCK *a1,
        __int64 a2,
        _QWORD *a3,
        char a4)
{
  signed __int32 Ptr_high; // eax
  signed __int32 v9; // ett
  __int64 v10; // rdx
  void **v11; // rax
  void **v12; // rax
  const void **v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rbx
  __int64 v17; // rsi
  __int128 v18; // rdi
  const void **v19; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  _QWORD *v22; // rax
  _QWORD *v23; // rbx
  unsigned __int64 v24; // rbx
  __int64 v25; // r14
  unsigned __int64 v26; // rbx
  _QWORD *v27; // rbx
  RTL_SRWLOCK *v28; // rdi
  signed __int32 v29; // ebx
  unsigned __int64 v30; // r14
  unsigned __int64 v31; // r13
  void ***v32; // r15
  _QWORD *v33; // rdi
  void **v34; // rsi
  void **v35; // rbx
  __int64 ***v36; // rax
  Microsoft::Diagnostics::CScenarioManager *v37; // rcx
  __int64 **v38; // rsi
  __int64 *v39; // rbx
  char v40; // al
  __int64 *v41; // rax
  __int64 *i; // rax
  signed __int32 v43; // ebx
  unsigned int v45; // [rsp+28h] [rbp-E0h]
  unsigned int v46[4]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v47; // [rsp+40h] [rbp-C8h]
  _QWORD *v48; // [rsp+48h] [rbp-C0h]
  double v49; // [rsp+50h] [rbp-B8h] BYREF
  int v50; // [rsp+58h] [rbp-B0h]
  char v51; // [rsp+5Ch] [rbp-ACh]
  PSRWLOCK SRWLock; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v53; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v54; // [rsp+70h] [rbp-98h]
  void ***v55; // [rsp+78h] [rbp-90h]
  RTL_SRWLOCK *v56; // [rsp+80h] [rbp-88h]
  _QWORD *v57; // [rsp+88h] [rbp-80h]
  __int128 v58; // [rsp+90h] [rbp-78h] BYREF
  void **v59[2]; // [rsp+A0h] [rbp-68h] BYREF
  void *v60[2]; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int64 v61; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v62; // [rsp+C8h] [rbp-40h]
  void *v63[3]; // [rsp+D0h] [rbp-38h] BYREF
  unsigned __int64 v64; // [rsp+E8h] [rbp-20h]
  void *v65[2]; // [rsp+F0h] [rbp-18h] BYREF
  unsigned __int64 v66; // [rsp+100h] [rbp-8h]
  unsigned __int64 v67; // [rsp+108h] [rbp+0h]
  void *v68[3]; // [rsp+110h] [rbp+8h] BYREF
  unsigned __int64 v69; // [rsp+128h] [rbp+20h]
  void *v70[3]; // [rsp+130h] [rbp+28h] BYREF
  unsigned __int64 v71; // [rsp+148h] [rbp+40h]
  void *v72[3]; // [rsp+150h] [rbp+48h] BYREF
  unsigned __int64 v73; // [rsp+168h] [rbp+60h]
  void *v74[3]; // [rsp+170h] [rbp+68h] BYREF
  unsigned __int64 v75; // [rsp+188h] [rbp+80h]
  void *v76[3]; // [rsp+190h] [rbp+88h] BYREF
  unsigned __int64 v77; // [rsp+1A8h] [rbp+A0h]
  void *v78[3]; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned __int64 v79; // [rsp+1C8h] [rbp+C0h]
  void *v80[4]; // [rsp+1D0h] [rbp+C8h] BYREF
  void *v81[4]; // [rsp+1F0h] [rbp+E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+250h] [rbp+148h]

  v59[1] = (void **)-2LL;
  LOBYTE(v45) = a4;
  v48 = a3;
  *(_QWORD *)a2 = 0xBFF0000000000000uLL;
  *(_DWORD *)(a2 + 8) = 0xFFFF;
  *(_BYTE *)(a2 + 12) = 0;
  *(_OWORD *)v46 = 0LL;
  v47 = 0LL;
  _m_prefetchw((char *)&a1[67].Ptr + 4);
  Ptr_high = HIDWORD(a1[67].Ptr);
  do
  {
    v9 = Ptr_high;
    Ptr_high = _InterlockedCompareExchange((volatile signed __int32 *)&a1[67].Ptr + 1, Ptr_high, Ptr_high);
  }
  while ( v9 != Ptr_high );
  if ( !Ptr_high )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x9A4,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
      (const char *)0x15,
      v45);
    __debugbreak();
  }
  v10 = *a3;
  v62 = 7LL;
  v61 = 0LL;
  LOWORD(v60[0]) = 0;
  std::wstring::assign(v60, (void **)(v10 + 160), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  (*(void (__fastcall **)(_QWORD, void **))(*(_QWORD *)*a3 + 64LL))(*a3, v65);
  (*(void (__fastcall **)(_QWORD, void **))(*(_QWORD *)*a3 + 72LL))(*a3, v63);
  if ( v61 > v66 )
  {
    v11 = v60;
    if ( v62 >= 8 )
      v11 = (void **)v60[0];
    if ( *((_WORD *)v11 + v66) == 46 )
    {
      v12 = v60;
      if ( v62 >= 8 )
        v12 = (void **)v60[0];
      *((_WORD *)v12 + v66) = 58;
    }
  }
  if ( a4 )
  {
    *((_QWORD *)&v18 + 1) = *(_QWORD *)&v46[2];
  }
  else
  {
    v13 = (const void **)(*(__int64 (__fastcall **)(_QWORD, void **))(*(_QWORD *)*a3 + 72LL))(*a3, v80);
    v14 = std::operator+<unsigned short>(v78, (char *)L"[", v13);
    v15 = std::operator+<unsigned short>(v68, v14, L"]");
    v16 = std::operator+<unsigned short>(v72, (_WORD **)v15, v60);
    std::vector<std::wstring>::_Reserve(v46);
    v17 = *(_QWORD *)&v46[2];
    if ( *(_QWORD *)&v46[2] )
      std::wstring::wstring(*(_QWORD **)&v46[2], v16);
    *((_QWORD *)&v18 + 1) = v17 + 32;
    *(_QWORD *)&v46[2] = *((_QWORD *)&v18 + 1);
    if ( v73 >= 8 )
      operator delete(v72[0]);
    v73 = 7LL;
    v72[2] = 0LL;
    LOWORD(v72[0]) = 0;
    if ( v69 >= 8 )
      operator delete(v68[0]);
    v69 = 7LL;
    v68[2] = 0LL;
    LOWORD(v68[0]) = 0;
    if ( v79 >= 8 )
      operator delete(v78[0]);
    v79 = 7LL;
    v78[2] = 0LL;
    LOWORD(v78[0]) = 0;
    if ( v80[3] >= (void *)8 )
      operator delete(v80[0]);
  }
  v19 = (const void **)(*(__int64 (__fastcall **)(_QWORD, void **))(*(_QWORD *)*a3 + 72LL))(*a3, v81);
  v20 = std::operator+<unsigned short>(v74, (char *)L"[", v19);
  v21 = std::operator+<unsigned short>(v70, v20, L"]");
  v22 = std::operator+<unsigned short>(v76, (_WORD **)v21, v65);
  v23 = v22;
  *(_QWORD *)&v18 = *(_QWORD *)v46;
  if ( (unsigned __int64)v22 >= *((_QWORD *)&v18 + 1) || *(_QWORD *)v46 > (unsigned __int64)v22 )
  {
    v25 = v47;
    if ( *((_QWORD *)&v18 + 1) == v47 )
    {
      std::vector<std::wstring>::_Reserve(v46);
      v25 = v47;
      v18 = *(_OWORD *)v46;
    }
  }
  else
  {
    v24 = (unsigned __int64)v22 - *(_QWORD *)v46;
    v25 = v47;
    if ( *((_QWORD *)&v18 + 1) == v47 )
    {
      std::vector<std::wstring>::_Reserve(v46);
      v25 = v47;
      v18 = *(_OWORD *)v46;
    }
    v23 = (_QWORD *)(v18 + (v24 & 0xFFFFFFFFFFFFFFE0uLL));
  }
  if ( *((_QWORD *)&v18 + 1) )
    std::wstring::wstring(*((_QWORD **)&v18 + 1), v23);
  *((_QWORD *)&v18 + 1) += 32LL;
  *(_QWORD *)&v46[2] = *((_QWORD *)&v18 + 1);
  if ( v77 >= 8 )
    operator delete(v76[0]);
  v77 = 7LL;
  v76[2] = 0LL;
  LOWORD(v76[0]) = 0;
  if ( v71 >= 8 )
    operator delete(v70[0]);
  v71 = 7LL;
  v70[2] = 0LL;
  LOWORD(v70[0]) = 0;
  if ( v75 >= 8 )
    operator delete(v74[0]);
  v75 = 7LL;
  v74[2] = 0LL;
  LOWORD(v74[0]) = 0;
  if ( v81[3] >= (void *)8 )
    operator delete(v81[0]);
  if ( (unsigned __int64)v63 >= *((_QWORD *)&v18 + 1) || (unsigned __int64)v18 > (unsigned __int64)v63 )
  {
    if ( *((_QWORD *)&v18 + 1) == v25 )
    {
      std::vector<std::wstring>::_Reserve(v46);
      *((_QWORD *)&v18 + 1) = *(_QWORD *)&v46[2];
    }
    if ( *((_QWORD *)&v18 + 1) )
      std::wstring::wstring(*((_QWORD **)&v18 + 1), v63);
  }
  else
  {
    v26 = (unsigned __int64)v63 - v18;
    if ( *((_QWORD *)&v18 + 1) == v25 )
    {
      std::vector<std::wstring>::_Reserve(v46);
      v18 = *(_OWORD *)v46;
    }
    v27 = (_QWORD *)(v18 + (v26 & 0xFFFFFFFFFFFFFFE0uLL));
    if ( *((_QWORD *)&v18 + 1) )
      std::wstring::wstring(*((_QWORD **)&v18 + 1), v27);
  }
  *(_QWORD *)&v46[2] = *((_QWORD *)&v18 + 1) + 32LL;
  if ( v64 >= 8 )
    operator delete(v63[0]);
  v64 = 7LL;
  v63[2] = 0LL;
  LOWORD(v63[0]) = 0;
  if ( v67 >= 8 )
    operator delete(v65[0]);
  v67 = 7LL;
  v66 = 0LL;
  LOWORD(v65[0]) = 0;
  if ( v62 >= 8 )
    operator delete(v60[0]);
  v28 = a1 + 54;
  v56 = a1 + 54;
  SRWLock = a1 + 54;
  _m_prefetchw(&a1[55]);
  v29 = _InterlockedOr((volatile signed __int32 *)&a1[55], 0);
  if ( v29 != GetCurrentThreadId() )
    AcquireSRWLockShared(SRWLock);
  v30 = 0LL;
  v53 = 0LL;
  v31 = (__int64)(*(_QWORD *)&v46[2] - *(_QWORD *)v46) >> 5;
  v54 = v31;
  if ( v31 )
  {
    v32 = (void ***)&a1[56];
    v55 = v32;
    v33 = v48;
    do
    {
      if ( !(_BYTE)v45 && v30 == 1 )
      {
        if ( *(_BYTE *)(a2 + 8) == 0xFF )
          *(_BYTE *)(a2 + 8) = *(_BYTE *)(*v33 + 209LL);
        if ( *(_BYTE *)(a2 + 9) == 0xFF )
          *(_BYTE *)(a2 + 9) = *(_BYTE *)(*v33 + 208LL);
      }
      v34 = (void **)(*(_QWORD *)v46 + 32 * v30);
      v35 = *v32;
      if ( *std::_Tree<std::_Tmap_traits<std::wstring,std::map<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>,Microsoft::Diagnostics::Utils::CaseInsensitiveComparePredicate,std::allocator<std::pair<std::wstring const,std::map<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>,0>>::find(
              v32,
              v59,
              v34) != v35 )
      {
        v49 = DOUBLE_N1_0;
        v50 = 0xFFFF;
        v51 = 0;
        v36 = (__int64 ***)std::map<std::wstring,std::map<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>,Microsoft::Diagnostics::Utils::CaseInsensitiveComparePredicate,std::allocator<std::pair<std::wstring const,std::map<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>::operator[](
                             v32,
                             v34);
        v38 = *v36;
        v39 = **v36;
        if ( v39 != (__int64 *)*v36 )
        {
          v37 = 0LL;
          do
          {
            v48 = (_QWORD *)v39[4];
            v57 = v48;
            v58 = *(_OWORD *)(v39 + 5);
            if ( (_BYTE)v45
              || (v40 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*v33 + 88LL))(*v33, v48), v37 = 0LL, v40) )
            {
              Microsoft::Diagnostics::CScenarioManager::MergeTriggerSettings(
                v37,
                (struct Microsoft::Diagnostics::TriggerSettings *)&v49,
                (const struct Microsoft::Diagnostics::TriggerSettings *)&v58,
                0);
            }
            if ( *((_BYTE *)v39 + 25) == (_BYTE)v37 )
            {
              v41 = (__int64 *)v39[2];
              if ( *((_BYTE *)v41 + 25) == (_BYTE)v37 )
              {
                do
                {
                  v39 = v41;
                  v41 = (__int64 *)*v41;
                }
                while ( *((_BYTE *)v41 + 25) == (_BYTE)v37 );
              }
              else
              {
                for ( i = (__int64 *)v39[1]; *((_BYTE *)i + 25) == (_BYTE)v37 && v39 == (__int64 *)i[2]; i = (__int64 *)i[1] )
                  v39 = i;
                v39 = i;
              }
            }
          }
          while ( v39 != (__int64 *)v38 );
          v31 = v54;
          v30 = v53;
          v32 = v55;
        }
        Microsoft::Diagnostics::CScenarioManager::MergeTriggerSettings(
          v37,
          (struct Microsoft::Diagnostics::TriggerSettings *)a2,
          (const struct Microsoft::Diagnostics::TriggerSettings *)&v49,
          1);
      }
      v53 = ++v30;
    }
    while ( v30 < v31 );
    v28 = v56;
  }
  if ( *(_BYTE *)(a2 + 8) == 0xFF )
    *(_BYTE *)(a2 + 8) = 0;
  if ( *(_BYTE *)(a2 + 9) == 0xFF )
    *(_BYTE *)(a2 + 9) = 0;
  if ( !*(_WORD *)(a2 + 10) )
    *(_WORD *)(a2 + 10) = 1;
  if ( *(double *)a2 == -1.0 )
    *(_QWORD *)a2 = 0LL;
  _m_prefetchw(&v28[1]);
  v43 = _InterlockedOr((volatile signed __int32 *)&v28[1], 0);
  if ( v43 != GetCurrentThreadId() )
    ReleaseSRWLockShared(SRWLock);
  std::vector<std::wstring>::~vector<std::wstring>((__int64)v46);
  return a2;
}
