/*
 * XREFs of ?OnCoreKeyboardClientUnregistered@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerCoreKeyboardClientUnregisteredEventArgs@45678@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?erase@?$_Tree@V?$_Tset_traits@IU?$less@I@std@@V?$allocator@I@2@$0A@@std@@@std@@QEAA_KAEBI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __std_find_trivial_4
 *     __std_remove_4
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::OnCoreKeyboardClientUnregistered(
        KeyboardHosting::TabTipAdapter *this,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManager *a2,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerCoreKeyboardClientUnregisteredEventArgs *a3)
{
  __int64 v3; // rax
  int v5; // eax
  unsigned int v6; // ebx
  char *i; // rdi
  const __m128i *v9; // r14
  const __m128i *trivial_4; // rax
  __m128i *v11; // rax
  __m128i *v12; // r15
  size_t v13; // rbx
  __int64 v14; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v16; // [rsp+60h] [rbp+18h] BYREF
  RTL_SRWLOCK *v17; // [rsp+68h] [rbp+20h] BYREF

  v3 = *(_QWORD *)a3;
  v16 = 0;
  v5 = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerCoreKeyboardClientUnregisteredEventArgs *, unsigned int *))(v3 + 48))(
         a3,
         &v16);
  v6 = v5;
  if ( v5 >= 0 )
  {
    wil::AcquireSRWLockExclusive(&v17, (RTL_SRWLOCK *)this + 53);
    std::_Tree<std::_Tset_traits<unsigned int,std::less<unsigned int>,std::allocator<unsigned int>,0>>::erase(
      (__int64 *)this + 51,
      &v16);
    if ( !*((_QWORD *)this + 52) )
    {
      *((_BYTE *)this + 398) = 0;
    }
    for ( i = (char *)this + 432; i != (char *)this + 792; i += 24 )
    {
      v9 = (const __m128i *)*((_QWORD *)i + 1);
      trivial_4 = _std_find_trivial_4(*(const __m128i **)i, v9, v16);
      if ( trivial_4 != v9 )
      {
        v11 = _std_remove_4(trivial_4, v9, v16);
        v12 = v11;
        if ( v11 != v9 )
        {
          v13 = *((_QWORD *)i + 1) - (_QWORD)v9;
          memmove_0(v11, v9, v13);
          *((_QWORD *)i + 1) = (char *)v12 + v13;
        }
      }
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v17);
    v14 = *((_QWORD *)this + 50);
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 16LL))(v14, v16);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2230LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
