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
  std::_Ref_count_base **m; // rax
  std::_Ref_count_base *v10; // rdi
  std::_Ref_count_base *v11; // rax
  const struct _tlgProvider_t *v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  _DWORD *n; // rax
  _BYTE *v16; // rdx
  std::_Ref_count_base *v17; // rdi
  _BYTE *v18; // rdx
  _DWORD *i; // rax
  int *v20; // r12
  unsigned __int64 v21; // rdi
  int **v22; // rax
  int *v23; // rdx
  _DWORD *j; // rcx
  const struct _tlgProvider_t *v25; // rax
  __int64 v26; // r8
  __int64 v27; // r9
  RTL_SRWLOCK **v28; // rcx
  const struct _tlgProvider_t *v29; // rax
  __int64 v30; // r8
  __int64 v31; // r9
  int ViewInfo; // edi
  __int64 v33; // rdx
  std::_Ref_count_base *v34; // rdi
  _BYTE *v35; // rdx
  _DWORD *k; // rax
  std::_Ref_count_base *v38[2]; // [rsp+40h] [rbp-29h] BYREF
  RTL_SRWLOCK *v39; // [rsp+50h] [rbp-19h] BYREF
  RTL_SRWLOCK *v40; // [rsp+58h] [rbp-11h] BYREF
  unsigned int PrimaryViewId; // [rsp+60h] [rbp-9h]
  std::_Ref_count_base *v42[2]; // [rsp+68h] [rbp-1h] BYREF
  __int128 v43; // [rsp+78h] [rbp+Fh]
  char v44; // [rsp+88h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  RTL_SRWLOCK *v46; // [rsp+D0h] [rbp+67h] BYREF
  int v47; // [rsp+E0h] [rbp+77h] BYREF
  int v48; // [rsp+E8h] [rbp+7Fh] BYREF

  v47 = a3;
  PrimaryViewId = KeyboardHosting::TextUIViewRegistry::GetPrimaryViewId((RTL_SRWLOCK *)this);
  v42[0] = this;
  LODWORD(v42[1]) = PrimaryViewId;
  v43 = *(_OWORD *)v42;
  v44 = 1;
  v8 = 0;
  if ( !a4 )
  {
    *(_OWORD *)v38 = 0LL;
    if ( (int)KeyboardHosting::TextUIViewRegistry::FindViewInfo((RTL_SRWLOCK *)this, a2, (__int64 *)v38) >= 0 )
    {
      wil::AcquireSRWLockExclusive(&v46, (RTL_SRWLOCK *)this);
      v17 = v38[0];
      v18 = (_BYTE *)*((_QWORD *)v38[0] + 4);
      for ( i = (_DWORD *)*((_QWORD *)v38[0] + 3); i != (_DWORD *)v18; ++i )
      {
        if ( *i == a3 )
        {
          goto LABEL_70;
        }
      }
      if ( v18 == *((_BYTE **)v38[0] + 5) )
      {
        std::vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>::_Emplace_reallocate<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const &>(
          (const void **)v38[0] + 3,
          v18,
          &v47);
      }
      else
      {
        *(_DWORD *)v18 = a3;
        *((_QWORD *)v17 + 4) += 4LL;
      }
      std::_Sort_unchecked<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *,std::less<void>>(
        *((char **)v17 + 3),
        *((int **)v17 + 4),
        (__int64)(*((_QWORD *)v17 + 4) - *((_QWORD *)v17 + 3)) >> 2,
        0);
LABEL_70:
      v28 = &v46;
LABEL_71:
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v28);
      if ( v38[1] )
      {
        std::_Ref_count_base::_Decref(v38[1]);
      }
      goto LABEL_73;
    }
    wil::AcquireSRWLockExclusive(&v39, (RTL_SRWLOCK *)this);
    v20 = 0LL;
    v21 = 0LL;
    v22 = (int **)*((_QWORD *)this + 1);
    if ( v22 != *((int ***)this + 2) )
    {
      do
      {
        v23 = *v22;
        if ( *((_BYTE *)*v22 + 8) == 2 && *v23 == -1 )
        {
          for ( j = (_DWORD *)*((_QWORD *)v23 + 3); j != *((_DWORD **)v23 + 4); ++j )
          {
            if ( *j == a3 )
            {
              v20 = *v22;
              ++v21;
              break;
            }
          }
        }
        v22 += 2;
      }
      while ( v22 != *((int ***)this + 2) );
      if ( v21 == 1 )
      {
        if ( v20 )
        {
          *v20 = a2;
          v25 = TouchKeyboardExperienceTraceLogging::Provider();
          if ( *(_DWORD *)v25 > 5u )
          {
            v47 = v20[1];
            v48 = a3;
            LODWORD(v46) = a2;
            v40 = (RTL_SRWLOCK *)"InsertViewType:StampedNewTypeEntry";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              (__int64)v25,
              byte_18085B0BF,
              v26,
              v27,
              (const wchar_t **)&v40,
              (__int64)&v46,
              (__int64)&v48,
              (__int64)&v47);
          }
          v28 = &v39;
          goto LABEL_71;
        }
      }
      else if ( v21 > 1 )
      {
        v29 = TouchKeyboardExperienceTraceLogging::Provider();
        if ( *(_DWORD *)v29 > 5u )
        {
          v47 = v21;
          v48 = a3;
          LODWORD(v46) = a2;
          v40 = (RTL_SRWLOCK *)"InsertViewType:AmbiguousNewTypeMatch";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (__int64)v29,
            byte_18085B14B,
            v30,
            v31,
            (const wchar_t **)&v40,
            (__int64)&v46,
            (__int64)&v48,
            (__int64)&v47);
        }
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v39);
        if ( v38[1] )
        {
          std::_Ref_count_base::_Decref(v38[1]);
        }
        v8 = -2147023728;
        goto LABEL_73;
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v39);
    ViewInfo = KeyboardHosting::TextUIViewRegistry::InitializeViewInfosIfNeeded((RTL_SRWLOCK *)this);
    if ( ViewInfo >= 0 )
    {
      ViewInfo = KeyboardHosting::TextUIViewRegistry::FindViewInfo((RTL_SRWLOCK *)this, a2, (__int64 *)v38);
      if ( ViewInfo >= 0 )
      {
        wil::AcquireSRWLockExclusive(&v46, (RTL_SRWLOCK *)this);
        v34 = v38[0];
        v35 = (_BYTE *)*((_QWORD *)v38[0] + 4);
        for ( k = (_DWORD *)*((_QWORD *)v38[0] + 3); k != (_DWORD *)v35; ++k )
        {
          if ( *k == a3 )
          {
            goto LABEL_70;
          }
        }
        if ( v35 == *((_BYTE **)v38[0] + 5) )
        {
          std::vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>::_Emplace_reallocate<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const &>(
            (const void **)v38[0] + 3,
            v35,
            &v47);
        }
        else
        {
          *(_DWORD *)v35 = a3;
          *((_QWORD *)v34 + 4) += 4LL;
        }
        std::_Sort_unchecked<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *,std::less<void>>(
          *((char **)v34 + 3),
          *((int **)v34 + 4),
          (__int64)(*((_QWORD *)v34 + 4) - *((_QWORD *)v34 + 3)) >> 2,
          0);
        goto LABEL_70;
      }
      v33 = 949LL;
    }
    else
    {
      v33 = 948LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v33,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuiviewregistry.cpp",
      (const char *)(unsigned int)ViewInfo);
    if ( v38[1] )
    {
      std::_Ref_count_base::_Decref(v38[1]);
    }
    v8 = ViewInfo;
    goto LABEL_73;
  }
  wil::AcquireSRWLockExclusive(&v40, (RTL_SRWLOCK *)this);
  for ( m = (std::_Ref_count_base **)*((_QWORD *)this + 1); m != *((std::_Ref_count_base ***)this + 2); m += 2 )
  {
    v10 = *m;
    if ( *((_DWORD *)*m + 1) == a4 && *((_BYTE *)v10 + 8) == 2 )
    {
      if ( v10 )
      {
        goto LABEL_13;
      }
      break;
    }
  }
  v46 = 0LL;
  std::make_shared<KeyboardHosting::TextUIViewInfo,std::nullptr_t>(
    v42,
    (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)&v46);
  v11 = v42[0];
  *((_DWORD *)v42[0] + 1) = a4;
  *((_BYTE *)v11 + 8) = 2;
  *((_BYTE *)v11 + 88) = 1;
  std::vector<std::shared_ptr<KeyboardHosting::TextUIViewInfo>>::emplace_back<std::shared_ptr<KeyboardHosting::TextUIViewInfo> &>(
    (char **)this + 1,
    v42);
  v10 = v42[0];
  v12 = TouchKeyboardExperienceTraceLogging::Provider();
  if ( *(_DWORD *)v12 > 5u )
  {
    v48 = a4;
    LODWORD(v46) = a3;
    LODWORD(v39) = a2;
    v38[0] = (std::_Ref_count_base *)"InsertViewType:CreatedPlaceholderByPid";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v12,
      byte_18085B105,
      v13,
      v14,
      (const wchar_t **)v38,
      (__int64)&v39,
      (__int64)&v46,
      (__int64)&v48);
  }
  if ( v42[1] )
  {
    std::_Ref_count_base::_Decref(v42[1]);
  }
LABEL_13:
  if ( *(_DWORD *)v10 == -1 )
  {
    *(_DWORD *)v10 = a2;
  }
  for ( n = (_DWORD *)*((_QWORD *)v10 + 3); n != *((_DWORD **)v10 + 4); ++n )
  {
    if ( *n == a3 )
    {
      goto LABEL_23;
    }
  }
  v16 = (_BYTE *)*((_QWORD *)v10 + 4);
  if ( v16 == *((_BYTE **)v10 + 5) )
  {
    std::vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>::_Emplace_reallocate<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const &>(
      (const void **)v10 + 3,
      v16,
      &v47);
  }
  else
  {
    *(_DWORD *)v16 = a3;
    *((_QWORD *)v10 + 4) += 4LL;
  }
  std::_Sort_unchecked<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *,std::less<void>>(
    *((char **)v10 + 3),
    *((int **)v10 + 4),
    (__int64)(*((_QWORD *)v10 + 4) - *((_QWORD *)v10 + 3)) >> 2,
    0);
LABEL_23:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v40);
LABEL_73:
  KeyboardHosting::TextUIViewRegistry::PublishPrimaryViewIdIfChanged((RTL_SRWLOCK *)this, PrimaryViewId);
  return v8;
}
