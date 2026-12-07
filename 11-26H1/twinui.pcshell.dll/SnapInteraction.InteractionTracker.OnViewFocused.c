/*
 * XREFs of ?OnViewFocused@InteractionTracker@SnapInteraction@@AEAAXAEBU?$com_ptr@UIApplicationView@@@winrt@@@Z
 * Callers:
 *     ?OnApplicationViewChanged@InteractionTracker@SnapInteraction@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??0?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAA@AEBV01@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$shared_ptr@VFlyoutView@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$com_ptr@UIApplicationView@@@winrt@@V?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$com_ptr@UIApplicationView@@@winrt@@V?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBU?$com_ptr@UIApplicationView@@@winrt@@V?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@@std@@PEAX@std@@@2@QEAU32@@Z
 *     ?_Throw_tree_length_error@std@@YAXXZ
 *     ?EndInteraction@InteractionRecord@SnapInteraction@@AEAAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?EnsureUpdateTimer@InteractionTracker@SnapInteraction@@AEAAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?HasInteraction@InteractionRecord@SnapInteraction@@QEAA_NXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?IsActive@InteractionRecord@SnapInteraction@@QEAAX_N@Z
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?StartInteraction@InteractionRecord@SnapInteraction@@AEAAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 */

// Hidden C++ exception states: #wind=5
void __fastcall SnapInteraction::InteractionTracker::OnViewFocused(
        RTL_SRWLOCK *a1,
        __int64 (__fastcall ****a2)(ApplicationViewHelpers *, GUID *, __int64 *))
{
  char IsSnappedWindow; // si
  _QWORD *Ptr; // rdx
  _QWORD *v6; // rcx
  _QWORD *v7; // r15
  volatile signed __int32 *v8; // r15
  __int64 v9; // r14
  char *v10; // rbx
  std::_Ref_count_base *v11; // rcx
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  _QWORD *v14; // rax
  __int64 (__fastcall ***v15)(ApplicationViewHelpers *, GUID *, __int64 *); // r8
  PVOID v16; // rsi
  _QWORD *v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rdx
  volatile signed __int32 *v20; // rax
  RTL_SRWLOCK *v21; // rbx
  std::_Ref_count_base *v22; // rdi
  std::_Ref_count_base *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int128 v26; // [rsp+20h] [rbp-40h] BYREF
  __int128 v27; // [rsp+30h] [rbp-30h] BYREF
  __int128 v28; // [rsp+40h] [rbp-20h]
  RTL_SRWLOCK *v29; // [rsp+A0h] [rbp+40h] BYREF
  RTL_SRWLOCK *v30; // [rsp+A8h] [rbp+48h]

  IsSnappedWindow = SnapLayoutHelpers::IsSnappedWindow(*a2, (struct IApplicationView *)a2);
  AcquireSRWLockExclusive(a1 + 13);
  v30 = a1 + 13;
  Ptr = a1[11].Ptr;
  v6 = (_QWORD *)Ptr[1];
  HIDWORD(v28) = 0;
  v7 = Ptr;
  while ( !*((_BYTE *)v6 + 25) )
  {
    if ( v6[4] >= (unsigned __int64)*a2 )
    {
      v7 = v6;
      v6 = (_QWORD *)*v6;
    }
    else
    {
      v6 = (_QWORD *)v6[2];
    }
  }
  if ( *((_BYTE *)v7 + 25) || v7 == Ptr || (unsigned __int64)*a2 < v7[4] )
  {
    v26 = 0LL;
    v8 = (volatile signed __int32 *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
    v9 = 0LL;
  }
  else
  {
    v24 = v7[6];
    if ( v24 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v24 + 8));
    }
    v9 = v7[5];
    *(_QWORD *)&v26 = v9;
    v8 = (volatile signed __int32 *)v7[6];
    *((_QWORD *)&v26 + 1) = v8;
  }
  if ( !v9 )
  {
    v10 = (char *)operator new(64LL);
    v29 = (RTL_SRWLOCK *)v10;
    *(_OWORD *)v10 = 0LL;
    *((_DWORD *)v10 + 2) = 1;
    *((_DWORD *)v10 + 3) = 1;
    *(_QWORD *)v10 = &std::_Ref_count_obj2<SnapInteraction::InteractionRecord>::`vftable';
    v9 = (__int64)(v10 + 16);
    *((_QWORD *)v10 + 2) = *a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v10 + 2);
    *((_WORD *)v10 + 12) = 0;
    v10[40] = 0;
    *((_QWORD *)v10 + 6) = 0LL;
    *((_QWORD *)v10 + 7) = 0LL;
    *(_QWORD *)&v26 = v10 + 16;
    v11 = (std::_Ref_count_base *)v8;
    v8 = (volatile signed __int32 *)v10;
    *((_QWORD *)&v26 + 1) = v10;
    if ( v11 )
    {
      std::_Ref_count_base::_Decref(v11);
    }
    AcquireSRWLockExclusive((PSRWLOCK)v10 + 7);
    v29 = (RTL_SRWLOCK *)(v10 + 56);
    if ( IsSnappedWindow == v10[24] )
    {
      if ( v10 != (char *)-56LL )
      {
        ReleaseSRWLockExclusive((PSRWLOCK)v10 + 7);
      }
    }
    else
    {
      v10[24] = IsSnappedWindow;
      if ( v10[25] )
      {
        v25 = (__int64)(v10 + 16);
        if ( IsSnappedWindow )
        {
          SnapInteraction::InteractionRecord::StartInteraction(v25, v12);
        }
        else
        {
          SnapInteraction::InteractionRecord::EndInteraction(v25, v12);
        }
      }
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v29);
    }
    v13 = a1[11].Ptr;
    v14 = (_QWORD *)v13[1];
    v28 = (unsigned __int64)v14;
    if ( !*((_BYTE *)v14 + 25) )
    {
      v15 = *a2;
      do
      {
        *(_QWORD *)&v28 = v14;
        if ( v14[4] >= (unsigned __int64)v15 )
        {
          DWORD2(v28) = 1;
          v13 = v14;
          v14 = (_QWORD *)*v14;
        }
        else
        {
          DWORD2(v28) = 0;
          v14 = (_QWORD *)v14[2];
        }
      }
      while ( !*((_BYTE *)v14 + 25) );
    }
    if ( *((_BYTE *)v13 + 25) || (unsigned __int64)*a2 < v13[4] )
    {
      if ( a1[12].Ptr == (PVOID)0x492492492492492LL )
      {
        std::_Throw_tree_length_error();
      }
      v16 = a1[11].Ptr;
      v27 = (unsigned __int64)&a1[11];
      v17 = std::_Allocate<16,std::_Default_allocate_traits>(56LL);
      v17[4] = *a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v17 + 4);
      std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(v17 + 5, &v26);
      *v17 = v16;
      v17[1] = v16;
      v17[2] = v16;
      *((_WORD *)v17 + 12) = 0;
      v27 = v28;
      std::_Tree_val<std::_Tree_simple_types<std::pair<winrt::com_ptr<IApplicationView> const,std::shared_ptr<SnapInteraction::InteractionRecord>>>>::_Insert_node(
        &a1[11].Ptr,
        (__int64)&v27,
        (__int64)v17);
    }
    else
    {
      std::shared_ptr<FlyoutView>::operator=(v13 + 5, &v26);
    }
  }
  AcquireSRWLockExclusive((PSRWLOCK)(v9 + 40));
  v29 = (RTL_SRWLOCK *)(v9 + 40);
  if ( *(_BYTE *)(v9 + 9) == 1 )
  {
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v29);
  }
  else
  {
    *(_BYTE *)(v9 + 9) = 1;
    if ( *(_BYTE *)(v9 + 8) )
    {
      SnapInteraction::InteractionRecord::StartInteraction(v9, v18);
    }
    if ( v9 != -40 )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)(v9 + 40));
    }
  }
  if ( SnapInteraction::InteractionRecord::HasInteraction((RTL_SRWLOCK *)v9) )
  {
    SnapInteraction::InteractionTracker::EnsureUpdateTimer((__int64)a1, v19);
  }
  v20 = (volatile signed __int32 *)a1[10].Ptr;
  if ( v20 )
  {
    _InterlockedIncrement(v20 + 2);
  }
  v21 = (RTL_SRWLOCK *)a1[9].Ptr;
  *(_QWORD *)&v27 = v21;
  v22 = (std::_Ref_count_base *)a1[10].Ptr;
  *((_QWORD *)&v27 + 1) = v22;
  if ( v8 )
  {
    _InterlockedIncrement(v8 + 2);
  }
  a1[9].Ptr = (PVOID)v9;
  v23 = (std::_Ref_count_base *)a1[10].Ptr;
  a1[10].Ptr = (PVOID)v8;
  if ( v23 )
  {
    std::_Ref_count_base::_Decref(v23);
  }
  if ( v21 && v21 != (RTL_SRWLOCK *)v9 )
  {
    SnapInteraction::InteractionRecord::IsActive(v21, 0);
  }
  if ( v22 )
  {
    std::_Ref_count_base::_Decref(v22);
  }
  if ( v8 )
  {
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v8);
  }
  if ( a1 != (RTL_SRWLOCK *)-104LL )
  {
    ReleaseSRWLockExclusive(a1 + 13);
  }
}
