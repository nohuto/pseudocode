/*
 * XREFs of ?OnEditControlSelectionChanged@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerEditControlSelectionChangedEventArgs@45678@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ExecuteDeferredRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4DeferredShowRequestExecutionReason@2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::OnEditControlSelectionChanged(
        KeyboardHosting::TabTipAdapter *this,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManager *a2,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerEditControlSelectionChangedEventArgs *a3)
{
  int v4; // edi
  __int128 v5; // xmm0
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // rdx
  _DWORD v12[4]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v13; // [rsp+30h] [rbp-30h] BYREF
  __int128 v14; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v14 = 0LL;
  v4 = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerEditControlSelectionChangedEventArgs *, __int128 *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v14);
  if ( v4 < 0 )
  {
    v11 = 1239LL;
    goto LABEL_13;
  }
  if ( *(float *)&v14 == 0.0
    && *((float *)&v14 + 1) == 0.0
    && *((float *)&v14 + 2) == 0.0
    && *((float *)&v14 + 3) == 0.0 )
  {
    return 0LL;
  }
  v5 = v14;
  *((_OWORD *)this + 57) = v14;
  v12[0] = 0;
  v6 = *((_QWORD *)this + 15);
  v13 = v5;
  v4 = (*(__int64 (__fastcall **)(__int64, __int128 *, _DWORD *))(*(_QWORD *)v6 + 72LL))(v6, &v13, v12);
  if ( v4 < 0 )
  {
    v11 = 1253LL;
    goto LABEL_13;
  }
  v7 = *((_QWORD *)this + 7);
  if ( v7 )
  {
    LODWORD(v13) = (int)*(float *)&v14;
    DWORD1(v13) = (int)*((float *)&v14 + 1);
    DWORD2(v13) = (int)(float)(*((float *)&v14 + 2) + *(float *)&v14);
    HIDWORD(v13) = (int)(float)(*((float *)&v14 + 3) + *((float *)&v14 + 1));
    v4 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v7 + 64LL))(v7, &v13);
    if ( v4 < 0 )
    {
      v11 = 1272LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v4);
      return (unsigned int)v4;
    }
  }
  v8 = KeyboardHosting::TabTipAdapter::ExecuteDeferredRequest((__int64)this, 1);
  v9 = v8;
  if ( v8 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1277LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
