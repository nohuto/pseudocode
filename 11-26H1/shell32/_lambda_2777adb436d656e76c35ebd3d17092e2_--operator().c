/*
 * XREFs of _lambda_2777adb436d656e76c35ebd3d17092e2_::operator() @ 0x1805C2B60
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2777adb436d656e76c35ebd3d17092e2___::Run @ 0x1805C4FF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2777adb436d656e76c35ebd3d17092e2___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z @ 0x1800ED6A4 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHI.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1805A2BBC (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x1805A3108 (--1Shell32Instance@@QEAA@XZ.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1805A6CA8 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     PostAppToastNotification @ 0x1805C4528 (PostAppToastNotification.c)
 *     ?SetClearState@@YAJPEBGK@Z @ 0x1805C5010 (-SetClearState@@YAJPEBGK@Z.c)
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x1805CB300 (-IsBrowserExtension@@YA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_2777adb436d656e76c35ebd3d17092e2_::operator()(LPCWCH **a1)
{
  HINSTANCE v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  HINSTANCE v6; // rax
  int v7; // eax
  __int64 v8; // rdx
  HINSTANCE v9; // rax
  HINSTANCE v10; // rax
  void *v12; // [rsp+20h] [rbp-58h] BYREF
  __int64 v13; // [rsp+28h] [rbp-50h]
  __int64 v14; // [rsp+30h] [rbp-48h]
  LPVOID v15[3]; // [rsp+38h] [rbp-40h] BYREF
  void *v16[5]; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+20h]
  HMODULE v18; // [rsp+A0h] [rbp+28h] BYREF

  v18 = 0LL;
  memset(v16, 0, 24);
  memset(v15, 0, sizeof(v15));
  if ( !IsBrowserExtension(**a1) )
  {
    v9 = Shell32Instance::get(&v18);
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
           (__int64)v16,
           v9,
           0xC925u);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 947LL;
      goto LABEL_12;
    }
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v10 = Shell32Instance::get(&v18);
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
           (__int64)&v12,
           v10,
           0xC926u);
    v4 = v7;
    if ( v7 < 0 )
    {
      v8 = 949LL;
      goto LABEL_6;
    }
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
           v15,
           v12,
           **a1);
    v4 = v7;
    if ( v7 < 0 )
    {
      v8 = 950LL;
      goto LABEL_6;
    }
    goto LABEL_17;
  }
  v2 = Shell32Instance::get(&v18);
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (__int64)v16,
         v2,
         0xC927u);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 940LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_22;
  }
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v6 = Shell32Instance::get(&v18);
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (__int64)&v12,
         v6,
         0xC928u);
  v4 = v7;
  if ( v7 >= 0 )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
           v15,
           v12);
    v4 = v7;
    if ( v7 < 0 )
    {
      v8 = 943LL;
      goto LABEL_6;
    }
LABEL_17:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v12);
    v3 = PostAppToastNotification(v16[0], v15[0]);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v3 = SetClearState(**a1, 1u);
      v4 = v3;
      if ( v3 >= 0 )
      {
        v4 = 0;
        goto LABEL_22;
      }
      v5 = 956LL;
    }
    else
    {
      v5 = 954LL;
    }
    goto LABEL_12;
  }
  v8 = 942LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\cassochandler.cpp",
    (const char *)(unsigned int)v7);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v12);
LABEL_22:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v15);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v16);
  Shell32Instance::~Shell32Instance(&v18);
  return v4;
}
