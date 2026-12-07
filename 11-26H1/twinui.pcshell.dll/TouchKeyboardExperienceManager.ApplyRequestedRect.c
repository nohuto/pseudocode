/*
 * XREFs of ?ApplyRequestedRect@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEBUtagRECT@@@Z
 * Callers:
 *     ?AnimateInputViewForSizeOrModeChange@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@_NPEBUtagRECT@@W4AnimationType@@PEBG@Z
 *     ?ShowView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEBUtagRECT@@PEBUViewOptions@@@Z
 *     ?SizeOrModeChangeFadeOutAnimationTimerCallback@TouchKeyboardExperienceManager@@CAJPEAX@Z
 * Callees:
 *     ??$SetVisibleViewRect@AEAURect@Foundation@Windows@@@TouchKeyboardExperienceTelemetryLogger@@SAXAEAURect@Foundation@Windows@@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUHRGN__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?BoostPriority@KBViewInfo@@QEAAXXZ
 *     ?GetOccludingRectInGlobalCoordinates@ViewRectHelper@KeyboardHosting@@SA?AUtagRECT@@U3@URect@Foundation@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHRGN__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHRGN__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetHostedPos@TouchKeyboardExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@PEAUIApplicationFrame@@PEBUtagRECT@@@Z
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHRGN__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAXAEAV12@@Z
 *     ?UpdateBorderStyle@TouchKeyboardExperienceManager@@AEAAJPEAUHWND__@@AEBUKBViewInfo@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TouchKeyboardExperienceManager::ApplyRequestedRect(
        void **this,
        struct KBViewInfo *a2,
        const struct tagRECT *a3)
{
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, struct IApplicationFrame **); // rbx
  int v8; // eax
  TouchKeyboardExperienceManager *v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // rdx
  HRGN RectRgn; // rax
  const __m128i *v13; // rdi
  const __m128i *v14; // r14
  HRGN v15; // rbx
  float v16; // xmm1_4
  HRGN v17; // rax
  int updated; // eax
  int v19; // eax
  __int64 v20; // rdx
  HRGN hrgnDst; // [rsp+20h] [rbp-60h] BYREF
  struct IApplicationFrame *v23; // [rsp+28h] [rbp-58h] BYREF
  HWND hWnd[2]; // [rsp+30h] [rbp-50h] BYREF
  HRGN hrgnSrc2[2]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v26; // [rsp+50h] [rbp-30h] BYREF
  __m128 v27; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v23 = 0LL;
  v6 = *((_QWORD *)a2 + 1);
  v7 = *(__int64 (__fastcall **)(__int64, struct IApplicationFrame **))(*(_QWORD *)v6 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  v8 = v7(v6, &v23);
  v10 = v8;
  if ( v8 < 0 )
  {
    v11 = 4378LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_34;
  }
  v8 = TouchKeyboardExperienceManager::SetHostedPos(v9, *((struct IApplicationFrameWrapper **)a2 + 1), v23, a3);
  v10 = v8;
  if ( v8 < 0 )
  {
    v11 = 4386LL;
    goto LABEL_5;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a2 + 2) + 32LL))(*((_QWORD *)a2 + 2), 0LL);
  v10 = v8;
  if ( v8 < 0 )
  {
    v11 = 4389LL;
    goto LABEL_5;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 2) + 80LL))(*((_QWORD *)a2 + 2));
  v10 = v8;
  if ( v8 < 0 )
  {
    v11 = 4390LL;
    goto LABEL_5;
  }
  hWnd[0] = 0LL;
  v8 = (*(__int64 (__fastcall **)(struct IApplicationFrame *, HWND *))(*(_QWORD *)v23 + 24LL))(v23, hWnd);
  v10 = v8;
  if ( v8 < 0 )
  {
    v11 = 4392LL;
    goto LABEL_5;
  }
  hrgnDst = 0LL;
  if ( (__int64)(*((_QWORD *)a2 + 24) - *((_QWORD *)a2 + 23)) >> 4 )
  {
    RectRgn = CreateRectRgn(0, 0, 0, 0);
    wil::details::unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>::reset(
      (void **)&hrgnDst,
      RectRgn);
    v13 = (const __m128i *)*((_QWORD *)a2 + 23);
    v14 = (const __m128i *)*((_QWORD *)a2 + 24);
    v15 = hrgnDst;
    while ( v13 != v14 )
    {
      v27 = (__m128)_mm_loadu_si128(v13);
      hrgnSrc2[0] = 0LL;
      v16 = _mm_shuffle_ps(v27, v27, 85).m128_f32[0];
      v17 = CreateRectRgn(
              (int)v27.m128_f32[0],
              (int)v16,
              (int)(float)(_mm_shuffle_ps(v27, v27, 170).m128_f32[0] + v27.m128_f32[0]),
              (int)(float)(_mm_shuffle_ps(v27, v27, 255).m128_f32[0] + v16));
      wil::details::unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>::reset(
        (void **)hrgnSrc2,
        v17);
      if ( !hrgnSrc2[0] )
      {
        v10 = -2147024890;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          4410LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)0x80070006LL);
        wil::details::unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>((void **)hrgnSrc2);
        goto LABEL_23;
      }
      if ( !CombineRgn(v15, v15, hrgnSrc2[0], 2) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          4411LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)0x8000FFFFLL);
        wil::details::unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>((void **)hrgnSrc2);
        wil::details::unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>((void **)&hrgnDst);
        v10 = -2147418113;
        goto LABEL_34;
      }
      TouchKeyboardExperienceTelemetryLogger::SetVisibleViewRect<Windows::Foundation::Rect &>((struct Windows::Foundation::Rect *)&v27);
      wil::details::unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>((void **)hrgnSrc2);
      ++v13;
    }
    if ( !SetWindowRgn(hWnd[0], v15, 1) )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4415LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)0x8000FFFFLL);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>>::swap(
      this + 79,
      (void **)&hrgnDst);
  }
  else if ( !SetWindowRgn(hWnd[0], 0LL, 1) )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4428LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)0x8000FFFFLL);
  }
  updated = TouchKeyboardExperienceManager::UpdateBorderStyle((TouchKeyboardExperienceManager *)this, hWnd[0], a2);
  if ( updated < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4431LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)updated);
  }
  *(struct tagRECT *)((char *)a2 + 120) = *a3;
  v27 = *(__m128 *)((char *)a2 + 168);
  *(struct tagRECT *)hrgnSrc2 = *a3;
  *(_OWORD *)((char *)a2 + 136) = *(_OWORD *)KeyboardHosting::ViewRectHelper::GetOccludingRectInGlobalCoordinates(
                                               &v26,
                                               (const struct Windows::Foundation::Rect *)hrgnSrc2,
                                               (KeyboardHosting *)&v27);
  v19 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)a2 + 344LL))(*(_QWORD *)a2, 4LL);
  v10 = v19;
  if ( v19 >= 0 )
  {
    KBViewInfo::BoostPriority(a2);
    v19 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 1) + 112LL))(*((_QWORD *)a2 + 1));
    v10 = v19;
    if ( v19 >= 0 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>((void **)&hrgnDst);
      v10 = 0;
      goto LABEL_34;
    }
    v20 = 4444LL;
  }
  else
  {
    v20 = 4437LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v20,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
    (const char *)(unsigned int)v19);
LABEL_23:
  wil::details::unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HRGN__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HRGN__ *,HRGN__ *,0,std::nullptr_t>>((void **)&hrgnDst);
LABEL_34:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  return v10;
}
