/*
 * XREFs of ?DestroyFrame@CVirtualTouchpadExperienceManager@@AEAAJXZ
 * Callers:
 *     ?Close@CVirtualTouchpadExperienceManager@@UEAAJXZ
 *     ?OnViewDestroyed@CVirtualTouchpadExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CVirtualTouchpadExperienceManager::DestroyFrame(CVirtualTouchpadExperienceManager *this)
{
  _QWORD *v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rdx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_DWORD *)this + 95) )
  {
    v6 = RevokeScaleChangeNotificationsForWindow(*((_QWORD *)this + 45));
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        857LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\touchpadcontrollerexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
    }
    *((_DWORD *)this + 95) = 0;
  }
  if ( *((_DWORD *)this + 94) )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 43) + 48LL))(*((_QWORD *)this + 43));
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        863LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\touchpadcontrollerexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
    }
    *((_DWORD *)this + 94) = 0;
  }
  v2 = (_QWORD *)((char *)this + 352);
  *(_QWORD *)v9 = 0LL;
  v3 = 0LL;
  if ( v9 != (int *)((char *)this + 352) )
  {
    *(_QWORD *)v9 = *v2;
    v4 = *(_QWORD *)v9;
    *v2 = 0LL;
    v3 = v4;
  }
  if ( v3 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 43) + 32LL))(*((_QWORD *)this + 43));
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        871LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\touchpadcontrollerexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
    }
  }
  *((_DWORD *)this + 196) = 4;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return 0LL;
}
