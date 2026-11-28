/*
 * XREFs of ?RemoveEntryForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x18008BFC4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3f2721ac6dde9cf1b4a8952ec954cc17___::Run @ 0x18008BF80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3f2721ac6dde9cf1b4a8952ec954cc17___--Run.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800496D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x1800CDC64 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@AEAAXXZ @ 0x1800FAC74 (-_Tidy@-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@st.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$erase@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@$0A@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@1@V21@@Z @ 0x18023E134 (--$erase@V-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAUHWND__@@UInputDialCust.c)
 *     ??0InputDialCustomizedAppToolsInfo@@QEAA@XZ @ 0x18023EEE0 (--0InputDialCustomizedAppToolsInfo@@QEAA@XZ.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x18023F170 (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix@@@details@wil@@QEAA_NXZ @ 0x1802449C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix@@@.c)
 */

__int64 __fastcall AppCustomizedMenuMap::RemoveEntryForView(AppCustomizedMenuMap *this, HWND a2)
{
  int v2; // edi
  RTL_SRWLOCK **v4; // rsi
  RTL_SRWLOCK *v5; // rbx
  RTL_SRWLOCK *v6; // rdi
  int Ptr; // eax
  __int64 v8; // xmm0_8
  int Ptr_high; // eax
  RTL_SRWLOCK *v10; // rbx
  RTL_SRWLOCK *v12; // [rsp+30h] [rbp-50h] BYREF
  RTL_SRWLOCK *v13; // [rsp+38h] [rbp-48h] BYREF
  HWND v14; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v15[4]; // [rsp+48h] [rbp-38h] BYREF
  int v16; // [rsp+68h] [rbp-18h]
  __int64 v17; // [rsp+6Ch] [rbp-14h]
  int v18; // [rsp+74h] [rbp-Ch]

  v2 = (int)a2;
  v14 = a2;
  v4 = (RTL_SRWLOCK **)((char *)this + 8);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix>::GetImpl'::`2'::impl) )
  {
    InputDialCustomizedAppToolsInfo::InputDialCustomizedAppToolsInfo((InputDialCustomizedAppToolsInfo *)v15);
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v13, this);
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      v4,
      &v12,
      &v14);
    v5 = v12;
    if ( v12 != *v4 )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0x136u,
        "RemoveEntryForView: for 0x%08x",
        v2);
      v6 = v5 + 5;
      if ( v15 != (_QWORD *)&v5[5] )
      {
        std::vector<std::shared_ptr<ViewInfoAuto>>::_Tidy(v15);
        v15[0] = v6->Ptr;
        v15[1] = v5[6].Ptr;
        v15[2] = v5[7].Ptr;
        v6->Ptr = 0LL;
        v5[6].Ptr = 0LL;
        v5[7].Ptr = 0LL;
      }
      Ptr = (int)v5[9].Ptr;
      v15[3] = v5[8].Ptr;
      v8 = *(__int64 *)((char *)&v5[9].Ptr + 4);
      v16 = Ptr;
      Ptr_high = HIDWORD(v5[10].Ptr);
      v17 = v8;
      v18 = Ptr_high;
      std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::erase<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>,0>(
        v4,
        &v12,
        v5);
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v13);
    std::vector<std::shared_ptr<ViewInfoAuto>>::_Tidy(v15);
  }
  else
  {
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v12, this);
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      v4,
      &v13,
      &v14);
    v10 = v13;
    if ( v13 != *v4 )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0x145u,
        "RemoveEntryForView: for 0x%08x",
        v2);
      std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::erase<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>,0>(
        v4,
        &v13,
        v10);
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v12);
  }
  return 0LL;
}
