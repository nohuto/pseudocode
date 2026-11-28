/*
 * XREFs of ?GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVCAppIdKey@23@@Z @ 0x180095528
 * Callers:
 *     ?GetAppDataForCacheEntry@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEAV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@@Z @ 0x18009544C (-GetAppDataForCacheEntry@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800053D0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180009BDC (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?UnixTimeToDateString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x18000BF84 (-UnixTimeToDateString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?DWORDToStringHex@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180010DD0 (-DWORDToStringHex@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?FindAndReplaceAllWCharInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@GAEBV45@@Z @ 0x180011E44 (-FindAndReplaceAllWCharInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_trai.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x180018248 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18001834C (-rfind@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@G@Z @ 0x18007E330 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@G@Z.c)
 *     ?GetPicProgramIdFromPath@CAppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@1@Z @ 0x1800951F8 (-GetPicProgramIdFromPath@CAppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$basic_string@GU-$char_tra.c)
 *     ??$_Resetp@UAppData@Diagnostics@Microsoft@@@?$shared_ptr@UAppData@Diagnostics@Microsoft@@@std@@AEAAXPEAUAppData@Diagnostics@Microsoft@@@Z @ 0x180098054 (--$_Resetp@UAppData@Diagnostics@Microsoft@@@-$shared_ptr@UAppData@Diagnostics@Microsoft@@@std@@A.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=15
_QWORD *__fastcall Microsoft::Diagnostics::CAppIdMetadata::GetAppDataFromAppInfo(__int64 a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v6; // rax
  __int64 v7; // r8
  unsigned __int64 v8; // rax
  __int64 v9; // rdx
  void **v10; // rax
  void **v11; // rax
  void **v12; // rax
  void **v13; // rdi
  unsigned __int64 v14; // rbx
  __int64 v15; // r8
  unsigned __int64 v16; // r9
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  void **v19; // rax
  __int64 v20; // rdx
  void *v21; // rcx
  std::_Ref_count_base *v22; // rbx
  __int16 v24; // [rsp+28h] [rbp-E0h] BYREF
  __int16 v25; // [rsp+30h] [rbp-D8h] BYREF
  __int16 v26; // [rsp+38h] [rbp-D0h] BYREF
  void *v27[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B8h]
  _QWORD *v29; // [rsp+58h] [rbp-B0h]
  void *v30[5]; // [rsp+60h] [rbp-A8h] BYREF
  void *v31[2]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v32; // [rsp+98h] [rbp-70h]
  unsigned __int64 v33; // [rsp+A0h] [rbp-68h]
  __int64 v34; // [rsp+A8h] [rbp-60h] BYREF
  void *Src[2]; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v36; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v37; // [rsp+C8h] [rbp-40h]
  int v38; // [rsp+D0h] [rbp-38h]
  __int16 v39; // [rsp+D4h] [rbp-34h]
  __int64 v40; // [rsp+D8h] [rbp-30h]
  void *v41[2]; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v42; // [rsp+F0h] [rbp-18h]
  unsigned __int64 v43; // [rsp+F8h] [rbp-10h]
  void *v44[2]; // [rsp+100h] [rbp-8h] BYREF
  __int64 v45; // [rsp+110h] [rbp+8h]
  unsigned __int64 v46; // [rsp+118h] [rbp+10h]
  __int64 v47; // [rsp+120h] [rbp+18h] BYREF
  void *v48[2]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v49; // [rsp+138h] [rbp+30h]
  unsigned __int64 v50; // [rsp+140h] [rbp+38h]
  int v51; // [rsp+148h] [rbp+40h]
  __int16 v52; // [rsp+14Ch] [rbp+44h]
  __int64 v53; // [rsp+150h] [rbp+48h]
  void *v54[2]; // [rsp+158h] [rbp+50h] BYREF
  __int64 v55; // [rsp+168h] [rbp+60h]
  unsigned __int64 v56; // [rsp+170h] [rbp+68h]
  __int64 v57; // [rsp+178h] [rbp+70h] BYREF
  void *v58[2]; // [rsp+180h] [rbp+78h] BYREF
  __int64 v59; // [rsp+190h] [rbp+88h]
  unsigned __int64 v60; // [rsp+198h] [rbp+90h]
  int v61; // [rsp+1A0h] [rbp+98h]
  __int16 v62; // [rsp+1A4h] [rbp+9Ch]
  __int64 v63; // [rsp+1A8h] [rbp+A0h]
  void *v64[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  __int64 v65; // [rsp+1C0h] [rbp+B8h]
  unsigned __int64 v66; // [rsp+1C8h] [rbp+C0h]
  void *v67[2]; // [rsp+1D0h] [rbp+C8h] BYREF
  __int64 v68; // [rsp+1E0h] [rbp+D8h]
  unsigned __int64 v69; // [rsp+1E8h] [rbp+E0h]
  void *v70[2]; // [rsp+1F0h] [rbp+E8h] BYREF
  __int64 v71; // [rsp+200h] [rbp+F8h]
  unsigned __int64 v72; // [rsp+208h] [rbp+100h]
  void *v73[3]; // [rsp+210h] [rbp+108h] BYREF
  unsigned __int64 v74; // [rsp+228h] [rbp+120h]
  void *v75[3]; // [rsp+230h] [rbp+128h] BYREF
  unsigned __int64 v76; // [rsp+248h] [rbp+140h]
  void *v77[4]; // [rsp+250h] [rbp+148h] BYREF
  void *v78[4]; // [rsp+270h] [rbp+168h] BYREF
  void *v79[4]; // [rsp+290h] [rbp+188h] BYREF
  void *v80[4]; // [rsp+2B0h] [rbp+1A8h] BYREF

  v30[4] = (void *)-2LL;
  LODWORD(v28) = 0;
  v6 = operator new(0x48uLL);
  v29 = v6;
  if ( v6 )
  {
    v6[3] = 7LL;
    v6[2] = 0LL;
    *(_WORD *)v6 = 0;
    v6[7] = 7LL;
    v6[6] = 0LL;
    *((_WORD *)v6 + 16) = 0;
    *((_DWORD *)v6 + 16) = 0;
  }
  else
  {
    v6 = 0LL;
  }
  *(_OWORD *)v27 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::AppData>::_Resetp<Microsoft::Diagnostics::AppData>(v27, v6);
  v43 = 7LL;
  v42 = 0LL;
  LOWORD(v41[0]) = 0;
  std::wstring::assign(v41, (char *)L"_", 1uLL);
  v72 = 7LL;
  v71 = 0LL;
  LOWORD(v70[0]) = 0;
  std::wstring::assign(v70, (char *)L"U:", 2uLL);
  v69 = 7LL;
  v68 = 0LL;
  LOWORD(v67[0]) = 0;
  std::wstring::assign(v67, (char *)L"W:", 2uLL);
  v46 = 7LL;
  v45 = 0LL;
  LOWORD(v44[0]) = 0;
  v26 = 92;
  v8 = std::wstring::rfind((char *)a3, &v26, v7, 1uLL);
  if ( v8 != -1LL && v8 < *(_QWORD *)(a3 + 16) )
  {
    v10 = (void **)std::wstring::substr((void **)a3, (__int64)v78, v8 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    std::wstring::operator=(v44, v10);
    if ( v78[3] >= (void *)8 )
      operator delete(v78[0]);
  }
  Microsoft::Diagnostics::Utils::FindAndReplaceAllWCharInString(v44, v9, (__int64)v41);
  v47 = 128LL;
  v50 = 7LL;
  v49 = 0LL;
  LOWORD(v48[0]) = 0;
  std::wstring::assign(v48, (char *)&psz, 0LL);
  v51 = 0;
  v52 = 32;
  v53 = 0LL;
  v11 = Microsoft::Diagnostics::Utils::UnixTimeToDateString(v79, *(_DWORD *)(a3 + 100));
  Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v47, v11);
  if ( v79[3] >= (void *)8 )
    operator delete(v79[0]);
  Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v47, 33);
  v12 = Microsoft::Diagnostics::Utils::DWORDToStringHex(v77, *(_DWORD *)(a3 + 96));
  Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v47, v12);
  if ( v77[3] >= (void *)8 )
    operator delete(v77[0]);
  Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v47, 33);
  Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v47, v44);
  v34 = 128LL;
  v37 = 7LL;
  v36 = 0LL;
  LOWORD(Src[0]) = 0;
  std::wstring::assign(Src, (char *)&psz, 0LL);
  v38 = 0;
  v39 = 32;
  v40 = 0LL;
  v57 = 128LL;
  v60 = 7LL;
  v59 = 0LL;
  LOWORD(v58[0]) = 0;
  std::wstring::assign(v58, (char *)&psz, 0LL);
  v61 = 0;
  v62 = 32;
  v63 = 0LL;
  v33 = 7LL;
  v32 = 0LL;
  LOWORD(v31[0]) = 0;
  std::wstring::assign(v31, (void **)(a3 + 32), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  v56 = 7LL;
  v55 = 0LL;
  LOWORD(v54[0]) = 0;
  std::wstring::assign(v54, (void **)(a3 + 64), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  v13 = (void **)v27[0];
  if ( v32 )
  {
    *((_DWORD *)v27[0] + 16) = 2;
    v76 = 7LL;
    v75[2] = 0LL;
    LOWORD(v75[0]) = 0;
    v24 = 95;
    v14 = std::wstring::find((char *)v31, &v24, 0LL, 1uLL);
    v25 = 95;
    v17 = std::wstring::rfind((char *)v31, &v25, v15, v16);
    if ( v14 != -1LL && v17 != -1LL && v14 + 1 < v32 && v17 + 1 < v32 && v17 > v14 )
    {
      v19 = (void **)std::wstring::substr(v31, (__int64)v80, v14 + 1, v17 - v14 - 1);
      std::wstring::operator=(v75, v19);
      if ( v80[3] >= (void *)8 )
        operator delete(v80[0]);
    }
    Microsoft::Diagnostics::Utils::FindAndReplaceAllWCharInString(v31, v18, (__int64)v41);
    Microsoft::Diagnostics::Utils::FindAndReplaceAllWCharInString(v54, v20, (__int64)v41);
    Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v34, v70);
    Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v34, v31);
    Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v34, 33);
    Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v34, v54);
    Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v57, v75);
    Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v57, 33);
    Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v57, v48);
    if ( v76 >= 8 )
    {
      v21 = v75[0];
LABEL_26:
      operator delete(v21);
    }
  }
  else
  {
    *((_DWORD *)v27[0] + 16) = 1;
    v74 = 7LL;
    v73[2] = 0LL;
    LOWORD(v73[0]) = 0;
    v66 = 7LL;
    v65 = 0LL;
    LOWORD(v64[0]) = 0;
    v30[3] = (void *)7;
    v30[2] = 0LL;
    LOWORD(v30[0]) = 0;
    std::wstring::assign(v30, (void **)a3, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    Microsoft::Diagnostics::CAppIdMetadata::GetPicProgramIdFromPath(a1, (__int64)v30, v73, v64);
    Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v34, v67);
    Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v34, v73);
    Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v34, 33);
    Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v34, v64);
    Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v34, 33);
    Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v34, v44);
    Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v57, v48);
    if ( v66 >= 8 )
      operator delete(v64[0]);
    v66 = 7LL;
    v65 = 0LL;
    LOWORD(v64[0]) = 0;
    if ( v74 >= 8 )
    {
      v21 = v73[0];
      goto LABEL_26;
    }
  }
  std::wstring::operator=(v13, Src);
  std::wstring::operator=(v13 + 4, v58);
  *a2 = 0LL;
  a2[1] = 0LL;
  v22 = (std::_Ref_count_base *)v27[1];
  if ( v27[1] )
  {
    _InterlockedIncrement((volatile signed __int32 *)v27[1] + 2);
    v22 = (std::_Ref_count_base *)v27[1];
    v13 = (void **)v27[0];
  }
  std::_Ptr_base<CHttpRequest>::_Reset0(a2, (__int64)v13, (__int64)v22);
  if ( v56 >= 8 )
    operator delete(v54[0]);
  v56 = 7LL;
  v55 = 0LL;
  LOWORD(v54[0]) = 0;
  if ( v33 >= 8 )
    operator delete(v31[0]);
  v33 = 7LL;
  v32 = 0LL;
  LOWORD(v31[0]) = 0;
  if ( v60 >= 8 )
    operator delete(v58[0]);
  v60 = 7LL;
  v59 = 0LL;
  LOWORD(v58[0]) = 0;
  if ( v37 >= 8 )
    operator delete(Src[0]);
  v37 = 7LL;
  v36 = 0LL;
  LOWORD(Src[0]) = 0;
  if ( v50 >= 8 )
    operator delete(v48[0]);
  v50 = 7LL;
  v49 = 0LL;
  LOWORD(v48[0]) = 0;
  if ( v46 >= 8 )
    operator delete(v44[0]);
  v46 = 7LL;
  v45 = 0LL;
  LOWORD(v44[0]) = 0;
  if ( v69 >= 8 )
    operator delete(v67[0]);
  v69 = 7LL;
  v68 = 0LL;
  LOWORD(v67[0]) = 0;
  if ( v72 >= 8 )
    operator delete(v70[0]);
  v72 = 7LL;
  v71 = 0LL;
  LOWORD(v70[0]) = 0;
  if ( v43 >= 8 )
    operator delete(v41[0]);
  v43 = 7LL;
  v42 = 0LL;
  LOWORD(v41[0]) = 0;
  if ( v22 )
    std::_Ref_count_base::_Decref(v22);
  return a2;
}
