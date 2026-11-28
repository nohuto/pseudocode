/*
 * XREFs of _lambda_b534361c50cb4958853f48f5e7b1e06a_::operator() @ 0x18020F3DC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b534361c50cb4958853f48f5e7b1e06a___::Run @ 0x18020FB20 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b534361c50cb4958853f48f5e7b1e06a___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18007EB04 (-Stop@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180083D98 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180101AC4 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1801FE32C (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_b534361c50cb4958853f48f5e7b1e06a_::operator()(__int64 a1)
{
  _DWORD *v2; // r8
  int v3; // ebx
  int v4; // eax
  int v5; // eax
  __int64 v6; // rdx
  DWORD v7; // edx
  _OWORD v9[3]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v10; // [rsp+60h] [rbp-20h]
  int v11; // [rsp+68h] [rbp-18h]
  __int64 v12; // [rsp+70h] [rbp-10h]
  char v13; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  void *v15; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v16; // [rsp+A8h] [rbp+28h] BYREF

  v2 = *(_DWORD **)(a1 + 312);
  if ( *v2 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v9,
      (struct wil::details::IFailureCallback *)(a1 + 40),
      (const struct wil::details::StoredCallContextInfo *)(v2 + 10));
  }
  else
  {
    memset(v9, 0, sizeof(v9));
    v10 = 0LL;
    v11 = 0;
    v12 = 0LL;
    v13 = 0;
  }
  v3 = *(_DWORD *)(a1 + 16);
  if ( v3 >= 0 )
  {
    v15 = 0LL;
    if ( *(_QWORD *)(a1 + 32)
      && (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15),
          v4 = CMarshaledInterface::_Unmarshal(
                 (CMarshaledInterface *)(a1 + 32),
                 &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                 &v15,
                 1),
          v3 = v4,
          v4 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC3,
        (int)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
        (const char *)(unsigned int)v4);
    }
    else
    {
      v16 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      v5 = CoreQueryWindowService(
             *(_QWORD *)a1,
             &GUID_db37659c_5741_4985_a443_dda995e92f5f,
             &GUID_c1635471_1417_4750_811f_a6122953c5a3,
             &v16);
      v3 = v5;
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, void *))(*(_QWORD *)v16 + 48LL))(
               v16,
               *(_QWORD *)(a1 + 8),
               *(_QWORD *)(a1 + 24),
               v15);
        v3 = v5;
        if ( v5 >= 0 )
        {
          wil::ActivityBase<SingleViewExperienceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (_QWORD *)(a1 + 40),
            v7);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
          v3 = 0;
          goto LABEL_16;
        }
        v6 = 200LL;
      }
      else
      {
        v6 = 199LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (int)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
        (const char *)(unsigned int)v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBD,
      (int)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      (const char *)(unsigned int)v3);
  }
LABEL_16:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v9);
  return (unsigned int)v3;
}
