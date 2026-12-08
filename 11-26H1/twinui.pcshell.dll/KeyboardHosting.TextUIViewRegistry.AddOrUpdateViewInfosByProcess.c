/*
 * XREFs of ?AddOrUpdateViewInfosByProcess@TextUIViewRegistry@KeyboardHosting@@QEAAIII@Z
 * Callers:
 *     ?OnKeyboardClientRegistered@TouchKeyboardExperienceManager2@@EEAAXII@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@?$vector@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@V?$allocator@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@std@@@std@@AEAAPEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@QEAW4234567@AEBW4234567@@Z
 *     ??$_Sort_unchecked@PEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@U?$less@X@std@@@std@@YAXPEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@0_JU?$less@X@0@@Z
 *     ??$emplace_back@AEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@?$vector@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@V?$allocator@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@1@AEAV21@@Z
 *     ??$make_shared@UTextUIViewInfo@KeyboardHosting@@$$T@std@@YA?AV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@0@$$QEA$$T@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@444@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@44444@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?GetPrimaryViewId_NoLock@TextUIViewRegistry@KeyboardHosting@@AEBAIXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?PublishPrimaryViewIdIfChanged@TextUIViewRegistry@KeyboardHosting@@AEBAXI@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::TextUIViewRegistry::AddOrUpdateViewInfosByProcess(
        KeyboardHosting::TextUIViewRegistry *this,
        int a2,
        unsigned int a3)
{
  unsigned int v6; // r13d
  unsigned int v7; // edi
  unsigned int v8; // esi
  const wchar_t *v9; // r14
  const wchar_t **i; // rax
  const wchar_t *v11; // rax
  unsigned int j; // ebx
  _DWORD *k; // rax
  _BYTE *v14; // rdx
  const struct _tlgProvider_t *v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  const struct _tlgProvider_t *v19; // rax
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned int v22; // [rsp+60h] [rbp-9h] BYREF
  unsigned int v23; // [rsp+64h] [rbp-5h] BYREF
  unsigned int v24; // [rsp+68h] [rbp-1h] BYREF
  RTL_SRWLOCK *v25; // [rsp+70h] [rbp+7h] BYREF
  unsigned int PrimaryViewId_NoLock; // [rsp+78h] [rbp+Fh] BYREF
  const wchar_t *v27; // [rsp+80h] [rbp+17h] BYREF
  std::_Ref_count_base *v28; // [rsp+88h] [rbp+1Fh]
  int v30; // [rsp+E0h] [rbp+77h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v31; // [rsp+E8h] [rbp+7Fh] BYREF

  v6 = a3 & 0xFFFFAA00;
  v7 = a3 & 0x55FF;
  if ( (a3 & 0x55FF) != 0 && a2 )
  {
    v8 = 0;
    wil::AcquireSRWLockExclusive(&v25, (RTL_SRWLOCK *)this);
    PrimaryViewId_NoLock = KeyboardHosting::TextUIViewRegistry::GetPrimaryViewId_NoLock(this);
    v9 = 0LL;
    for ( i = (const wchar_t **)*((_QWORD *)this + 1); i != *((const wchar_t ***)this + 2); i += 2 )
    {
      if ( *((_DWORD *)*i + 1) == a2 && *((_BYTE *)*i + 8) == 2 )
      {
        v9 = *i;
        break;
      }
    }
    v30 = 0;
    if ( !v9 )
    {
      v31 = 0LL;
      std::make_shared<KeyboardHosting::TextUIViewInfo,std::nullptr_t>(&v27, &v31);
      v11 = v27;
      *((_DWORD *)v27 + 1) = a2;
      *((_BYTE *)v11 + 8) = 2;
      *((_BYTE *)v11 + 88) = 1;
      std::vector<std::shared_ptr<KeyboardHosting::TextUIViewInfo>>::emplace_back<std::shared_ptr<KeyboardHosting::TextUIViewInfo> &>(
        (char **)this + 1,
        &v27);
      v9 = v27;
      v30 = 1;
      if ( v28 )
      {
        std::_Ref_count_base::_Decref(v28);
        v30 = 1;
      }
    }
    for ( j = 0; j < 0x20; ++j )
    {
      if ( _bittest((const int *)&v7, j) )
      {
        LODWORD(v31) = j;
        for ( k = (_DWORD *)*((_QWORD *)v9 + 3); k != *((_DWORD **)v9 + 4); ++k )
        {
          if ( *k == j )
          {
            goto LABEL_23;
          }
        }
        v14 = (_BYTE *)*((_QWORD *)v9 + 4);
        if ( v14 == *((_BYTE **)v9 + 5) )
        {
          std::vector<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType>::_Emplace_reallocate<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType const &>(
            (const void **)v9 + 3,
            v14,
            (int *)&v31);
        }
        else
        {
          *(_DWORD *)v14 = j;
          *((_QWORD *)v9 + 4) += 4LL;
        }
        ++v8;
      }
LABEL_23:
      ;
    }
    if ( v8 )
    {
      std::_Sort_unchecked<enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *,std::less<void>>(
        *((char **)v9 + 3),
        *((int **)v9 + 4),
        (__int64)(*((_QWORD *)v9 + 4) - *((_QWORD *)v9 + 3)) >> 2,
        0);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v25);
    v15 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v15 > 5u )
    {
      LODWORD(v31) = v8;
      v22 = v6;
      v23 = v7;
      v24 = a3;
      LODWORD(v25) = a2;
      v27 = (const wchar_t *)"AddOrUpdateViewInfosByProcess";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v15,
        byte_18085AF82,
        v16,
        v17,
        &v27,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&v22,
        (__int64)&v30,
        (__int64)&v31);
    }
    KeyboardHosting::TextUIViewRegistry::PublishPrimaryViewIdIfChanged((RTL_SRWLOCK *)this, PrimaryViewId_NoLock);
    return v8;
  }
  else
  {
    v19 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v19 > 5u )
    {
      v30 = v6;
      LODWORD(v31) = v7;
      PrimaryViewId_NoLock = a3;
      LODWORD(v25) = a2;
      v27 = (const wchar_t *)"AddOrUpdateViewInfosByProcess:NoOp";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v19,
        byte_18085AEC9,
        v20,
        v21,
        &v27,
        (__int64)&v25,
        (__int64)&PrimaryViewId_NoLock,
        (__int64)&v31,
        (__int64)&v30);
    }
    return 0LL;
  }
}
