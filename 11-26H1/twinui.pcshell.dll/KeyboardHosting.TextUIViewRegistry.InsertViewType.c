/*
 * XREFs of ?InsertViewType@TextUIViewRegistry@KeyboardHosting@@QEAAJIII@Z
 * Callers:
 *     _lambda_3f0c3f3b9dac8c91239cd11dbc79c661_::operator()
 * Callees:
 *     ??$_Emplace_reallocate@AEBW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@?$vector@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$allocator@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@std@@@std@@AEAAPEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@QEAW4234567@AEBW4234567@@Z
 *     ??$_Sort_unchecked@PEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@U?$less@X@std@@@std@@YAXPEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@0_JU?$less@X@0@@Z
 *     ??$emplace_back@AEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@?$vector@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@V?$allocator@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@1@AEAV21@@Z
 *     ??$make_shared@UTextUIViewInfo@KeyboardHosting@@$$T@std@@YA?AV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@0@$$QEA$$T@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@44@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?FindViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAAJIAEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@Z
 *     ?GetPrimaryViewId@TextUIViewRegistry@KeyboardHosting@@QEBAIXZ
 *     ?InitializeViewInfosIfNeeded@TextUIViewRegistry@KeyboardHosting@@QEAAJXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?PublishPrimaryViewIdIfChanged@TextUIViewRegistry@KeyboardHosting@@AEBAXI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall KeyboardHosting::TextUIViewRegistry::InsertViewType(
        KeyboardHosting::TextUIViewRegistry *this,
        int a2,
        int a3,
        int a4)
{
  unsigned int v8; // ebx
  __int64 v9; // r9
  std::_Ref_count_base **m; // rax
  std::_Ref_count_base *v11; // rdi
  std::_Ref_count_base *v12; // rax
  const struct _tlgProvider_t *v13; // rax
  __int64 v14; // r8
  _DWORD *n; // rax
  _BYTE *v16; // rdx
  __int64 v17; // r9
  std::_Ref_count_base *v18; // rdi
  _BYTE *v19; // rdx
  _DWORD *i; // rax
  int *v21; // r12
  unsigned __int64 v22; // rdi
  int **v23; // rax
  int *v24; // rdx
  _DWORD *j; // rcx
  const struct _tlgProvider_t *v26; // rax
  __int64 v27; // r8
  __int64 v28; // r9
  RTL_SRWLOCK **v29; // rcx
  const struct _tlgProvider_t *v30; // rax
  __int64 v31; // r8
  __int64 v32; // r9
  int ViewInfo; // edi
  __int64 v34; // rdx
  __int64 v35; // r9
  std::_Ref_count_base *v36; // rdi
  _BYTE *v37; // rdx
  _DWORD *k; // rax
  std::_Ref_count_base *v40[2]; // [rsp+40h] [rbp-29h] BYREF
  RTL_SRWLOCK *v41; // [rsp+50h] [rbp-19h] BYREF
  RTL_SRWLOCK *v42; // [rsp+58h] [rbp-11h] BYREF
  unsigned int PrimaryViewId; // [rsp+60h] [rbp-9h]
  std::_Ref_count_base *v44[2]; // [rsp+68h] [rbp-1h] BYREF
  __int128 v45; // [rsp+78h] [rbp+Fh]
  char v46; // [rsp+88h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  RTL_SRWLOCK *v48; // [rsp+D0h] [rbp+67h] BYREF
  int v49; // [rsp+E0h] [rbp+77h] BYREF
  int v50; // [rsp+E8h] [rbp+7Fh] BYREF

  v49 = a3;
  PrimaryViewId = KeyboardHosting::TextUIViewRegistry::GetPrimaryViewId((RTL_SRWLOCK *)this);
  v44[0] = this;
  LODWORD(v44[1]) = PrimaryViewId;
  v45 = *(_OWORD *)v44;
  v46 = 1;
  v8 = 0;
  if ( !a4 )
  {
    *(_OWORD *)v40 = 0LL;
    if ( (int)KeyboardHosting::TextUIViewRegistry::FindViewInfo((RTL_SRWLOCK *)this, a2, (__int64 *)v40) >= 0 )
    {
      wil::AcquireSRWLockExclusive(&v48, (RTL_SRWLOCK *)this);
      v18 = v40[0];
      v19 = (_BYTE *)*((_QWORD *)v40[0] + 4);
      for ( i = (_DWORD *)*((_QWORD *)v40[0] + 3); i != (_DWORD *)v19; ++i )
      {
        if ( *i == a3 )
        {
          goto LABEL_70;
        }
      }
      if ( v19 == *((_BYTE **)v40[0] + 5) )
      {
        std::vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>::_Emplace_reallocate<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const &>(
          (const void **)v40[0] + 3,
          v19,
          &v49);
      }
      else
      {
        *(_DWORD *)v19 = a3;
        *((_QWORD *)v18 + 4) += 4LL;
      }
      LOBYTE(v17) = 0;
      std::_Sort_unchecked<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *,std::less<void>>(
        *((char **)v18 + 3),
        *((int **)v18 + 4),
        (__int64)(*((_QWORD *)v18 + 4) - *((_QWORD *)v18 + 3)) >> 2,
        v17);
LABEL_70:
      v29 = &v48;
LABEL_71:
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v29);
      if ( v40[1] )
      {
        std::_Ref_count_base::_Decref(v40[1]);
      }
      goto LABEL_73;
    }
    wil::AcquireSRWLockExclusive(&v41, (RTL_SRWLOCK *)this);
    v21 = 0LL;
    v22 = 0LL;
    v23 = (int **)*((_QWORD *)this + 1);
    if ( v23 != *((int ***)this + 2) )
    {
      do
      {
        v24 = *v23;
        if ( *((_BYTE *)*v23 + 8) == 2 && *v24 == -1 )
        {
          for ( j = (_DWORD *)*((_QWORD *)v24 + 3); j != *((_DWORD **)v24 + 4); ++j )
          {
            if ( *j == a3 )
            {
              v21 = *v23;
              ++v22;
              break;
            }
          }
        }
        v23 += 2;
      }
      while ( v23 != *((int ***)this + 2) );
      if ( v22 == 1 )
      {
        if ( v21 )
        {
          *v21 = a2;
          v26 = TouchKeyboardExperienceTraceLogging::Provider();
          if ( *(_DWORD *)v26 > 5u )
          {
            v49 = v21[1];
            v50 = a3;
            LODWORD(v48) = a2;
            v42 = (RTL_SRWLOCK *)"InsertViewType:StampedNewTypeEntry";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              (__int64)v26,
              byte_18085B0BF,
              v27,
              v28,
              (const wchar_t **)&v42,
              (__int64)&v48,
              (__int64)&v50,
              (__int64)&v49);
          }
          v29 = &v41;
          goto LABEL_71;
        }
      }
      else if ( v22 > 1 )
      {
        v30 = TouchKeyboardExperienceTraceLogging::Provider();
        if ( *(_DWORD *)v30 > 5u )
        {
          v49 = v22;
          v50 = a3;
          LODWORD(v48) = a2;
          v42 = (RTL_SRWLOCK *)"InsertViewType:AmbiguousNewTypeMatch";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (__int64)v30,
            byte_18085B14B,
            v31,
            v32,
            (const wchar_t **)&v42,
            (__int64)&v48,
            (__int64)&v50,
            (__int64)&v49);
        }
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v41);
        if ( v40[1] )
        {
          std::_Ref_count_base::_Decref(v40[1]);
        }
        v8 = -2147023728;
        goto LABEL_73;
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v41);
    ViewInfo = KeyboardHosting::TextUIViewRegistry::InitializeViewInfosIfNeeded((RTL_SRWLOCK *)this);
    if ( ViewInfo >= 0 )
    {
      ViewInfo = KeyboardHosting::TextUIViewRegistry::FindViewInfo((RTL_SRWLOCK *)this, a2, (__int64 *)v40);
      if ( ViewInfo >= 0 )
      {
        wil::AcquireSRWLockExclusive(&v48, (RTL_SRWLOCK *)this);
        v36 = v40[0];
        v37 = (_BYTE *)*((_QWORD *)v40[0] + 4);
        for ( k = (_DWORD *)*((_QWORD *)v40[0] + 3); k != (_DWORD *)v37; ++k )
        {
          if ( *k == a3 )
          {
            goto LABEL_70;
          }
        }
        if ( v37 == *((_BYTE **)v40[0] + 5) )
        {
          std::vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>::_Emplace_reallocate<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const &>(
            (const void **)v40[0] + 3,
            v37,
            &v49);
        }
        else
        {
          *(_DWORD *)v37 = a3;
          *((_QWORD *)v36 + 4) += 4LL;
        }
        LOBYTE(v35) = 0;
        std::_Sort_unchecked<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *,std::less<void>>(
          *((char **)v36 + 3),
          *((int **)v36 + 4),
          (__int64)(*((_QWORD *)v36 + 4) - *((_QWORD *)v36 + 3)) >> 2,
          v35);
        goto LABEL_70;
      }
      v34 = 949LL;
    }
    else
    {
      v34 = 948LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v34,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuiviewregistry.cpp",
      (const char *)(unsigned int)ViewInfo);
    if ( v40[1] )
    {
      std::_Ref_count_base::_Decref(v40[1]);
    }
    v8 = ViewInfo;
    goto LABEL_73;
  }
  wil::AcquireSRWLockExclusive(&v42, (RTL_SRWLOCK *)this);
  for ( m = (std::_Ref_count_base **)*((_QWORD *)this + 1); m != *((std::_Ref_count_base ***)this + 2); m += 2 )
  {
    v11 = *m;
    if ( *((_DWORD *)*m + 1) == a4 && *((_BYTE *)v11 + 8) == 2 )
    {
      if ( v11 )
      {
        goto LABEL_13;
      }
      break;
    }
  }
  v48 = 0LL;
  std::make_shared<KeyboardHosting::TextUIViewInfo,std::nullptr_t>(
    v44,
    (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)&v48);
  v12 = v44[0];
  *((_DWORD *)v44[0] + 1) = a4;
  *((_BYTE *)v12 + 8) = 2;
  *((_BYTE *)v12 + 88) = 1;
  std::vector<std::shared_ptr<KeyboardHosting::TextUIViewInfo>>::emplace_back<std::shared_ptr<KeyboardHosting::TextUIViewInfo> &>(
    (char **)this + 1,
    v44);
  v11 = v44[0];
  v13 = TouchKeyboardExperienceTraceLogging::Provider();
  if ( *(_DWORD *)v13 > 5u )
  {
    v50 = a4;
    LODWORD(v48) = a3;
    LODWORD(v41) = a2;
    v40[0] = (std::_Ref_count_base *)"InsertViewType:CreatedPlaceholderByPid";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v13,
      byte_18085B105,
      v14,
      v9,
      (const wchar_t **)v40,
      (__int64)&v41,
      (__int64)&v48,
      (__int64)&v50);
  }
  if ( v44[1] )
  {
    std::_Ref_count_base::_Decref(v44[1]);
  }
LABEL_13:
  if ( *(_DWORD *)v11 == -1 )
  {
    *(_DWORD *)v11 = a2;
  }
  for ( n = (_DWORD *)*((_QWORD *)v11 + 3); n != *((_DWORD **)v11 + 4); ++n )
  {
    if ( *n == a3 )
    {
      goto LABEL_23;
    }
  }
  v16 = (_BYTE *)*((_QWORD *)v11 + 4);
  if ( v16 == *((_BYTE **)v11 + 5) )
  {
    std::vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>::_Emplace_reallocate<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const &>(
      (const void **)v11 + 3,
      v16,
      &v49);
  }
  else
  {
    *(_DWORD *)v16 = a3;
    *((_QWORD *)v11 + 4) += 4LL;
  }
  LOBYTE(v9) = 0;
  std::_Sort_unchecked<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *,std::less<void>>(
    *((char **)v11 + 3),
    *((int **)v11 + 4),
    (__int64)(*((_QWORD *)v11 + 4) - *((_QWORD *)v11 + 3)) >> 2,
    v9);
LABEL_23:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v42);
LABEL_73:
  KeyboardHosting::TextUIViewRegistry::PublishPrimaryViewIdIfChanged((RTL_SRWLOCK *)this, PrimaryViewId);
  return v8;
}
