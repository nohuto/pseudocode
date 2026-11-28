/*
 * XREFs of ?OnIdleStateChanged@ModalWindowExperienceManager@@UEAAJH@Z @ 0x1800D1150
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18004ECD8 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x18004F79C (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005026C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008BC9C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x180092A40 (-EnterCriticalSection@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRI.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x180114D64 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@UViewInfo@NotesManager@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@0@@Z @ 0x180147670 (--$_Destroy_range@V-$allocator@V-$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@YAXPEAV-$.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@UViewInfoAuto@@@std@@@?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@UViewInfoAuto@@@1@QEAV21@$$QEAV21@@Z @ 0x1802650C0 (--$_Emplace_reallocate@V-$shared_ptr@UViewInfoAuto@@@std@@@-$vector@V-$shared_ptr@UViewInfoAuto@.c)
 *     ??$erase@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@$0A@@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@1@V21@@Z @ 0x1802657B4 (--$erase@V-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_JV-$shared_ptr@UViewI.c)
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z @ 0x18026D640 (-TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z.c)
 *     ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z @ 0x18026DE30 (-_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ModalWindowExperienceManager::OnIdleStateChanged(ModalWindowExperienceManager *this, int a2)
{
  _QWORD *i; // rbx
  _QWORD *v5; // r8
  __int64 v6; // rax
  _QWORD *v7; // rdx
  const char *v8; // r9
  __int64 v9; // rcx
  unsigned __int128 v10; // kr10_16
  __int64 v11; // r15
  __int64 v12; // rax
  unsigned __int64 *v13; // r14
  std::_Ref_count_base *v14; // rsi
  __int64 v15; // rcx
  ModalExperienceManagerTelemetry *v16; // rcx
  int v17; // eax
  __int64 result; // rax
  unsigned __int128 v19; // [rsp+30h] [rbp-48h] BYREF
  __int64 v20; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v22; // [rsp+80h] [rbp+8h] BYREF
  char v24; // [rsp+90h] [rbp+18h] BYREF

  v19 = 0LL;
  v20 = 0LL;
  wil::EnterCriticalSection(&v22, (_RTL_CRITICAL_SECTION *)((char *)this + 184));
  try
  {
    *((_BYTE *)this + 360) = a2 != 0;
    if ( a2 )
    {
      i = (_QWORD *)*((_QWORD *)this + 30);
LABEL_4:
      for ( i = (_QWORD *)*i;
            i != *((_QWORD **)this + 30);
            i = *(_QWORD **)std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::erase<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>,0>(
                              (char *)this + 232,
                              &v24,
                              i) )
      {
        v5 = i + 3;
        v6 = i[3];
        if ( !*(_QWORD *)v6 || !*(_BYTE *)(v6 + 92) )
          goto LABEL_4;
        v7 = (_QWORD *)*((_QWORD *)&v19 + 1);
        if ( *((_QWORD *)&v19 + 1) == v20 )
        {
          std::vector<std::shared_ptr<ViewInfoAuto>>::_Emplace_reallocate<std::shared_ptr<ViewInfoAuto>>(&v19);
        }
        else
        {
          **((_QWORD **)&v19 + 1) = 0LL;
          v7[1] = 0LL;
          *v7 = *v5;
          v7[1] = i[4];
          *v5 = 0LL;
          i[4] = 0LL;
          *((_QWORD *)&v19 + 1) += 16LL;
        }
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v22);
    v9 = v19;
    v10 = v19;
    v11 = *((_QWORD *)&v19 + 1);
    while ( (_QWORD)v10 != v11 )
    {
      v12 = *(_QWORD *)(v10 + 8);
      if ( v12 )
        _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
      v13 = *(unsigned __int64 **)v10;
      v14 = *(std::_Ref_count_base **)(v10 + 8);
      if ( ModalExperienceManagerTelemetry::IsEnabled(v9) )
      {
        wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
          v15,
          (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
        ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(v16, L"Dismissing view due to idle", v13[4]);
      }
      v17 = ModalWindowExperienceManager::_DismissView(
              (ModalWindowExperienceManager *)((char *)this - 152),
              (struct ViewInfo *)v13);
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x508,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v17);
      if ( v14 )
        std::_Ref_count_base::_Decref(v14);
      v9 = v19;
      v10 = __PAIR128__(*((unsigned __int64 *)&v19 + 1), (__int64)v10 + 16);
    }
    if ( v9 )
    {
      std::_Destroy_range<std::allocator<std::shared_ptr<NotesManager::ViewInfo>>>(v9, *((_QWORD *)&v10 + 1));
      std::_Deallocate<16>(v19, (v20 - v19) & 0xFFFFFFFFFFFFFFF0uLL);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x50D,
                           (unsigned int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                           v8);
  }
  return result;
}
