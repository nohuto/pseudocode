/*
 * XREFs of ?GetStringFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4GameProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z
 * Callers:
 *     ?GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z
 *     ?GetTitleIdFromProcessId@IsGameManager@@UEAAJKPEAVString@Internal@Windows@@@Z
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@G@wil@@YA?AV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@_K@Z
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z
 *     ?Release@String@Internal@Windows@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IsGameManager::GetStringFromGameConfigStore(__int64 a1, __int128 *a2, unsigned int a3, HSTRING *a4)
{
  unsigned __int16 *v8; // rdi
  __int64 v9; // rcx
  int v10; // eax
  UINT32 v11; // r8d
  HRESULT v12; // eax
  unsigned int v13; // ebx
  HSTRING v14; // rbx
  HRESULT v15; // eax
  int v16; // eax
  const struct std::nothrow_t *v17; // rdx
  const struct std::nothrow_t *unique; // rax
  const struct std::nothrow_t *v20; // rdx
  HSTRING v21; // rcx
  __int64 v22; // rcx
  int v23; // eax
  wil::details::in1diag3 *v24; // rcx
  __int64 v25; // rdx
  const struct std::nothrow_t *v26; // rdx
  int v27; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING v29[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v30; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v31[128]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  memset_0(v31, 0, sizeof(v31));
  v27 = 256;
  v8 = 0LL;
  string = 0LL;
  Windows::Internal::String::Release(a4);
  v9 = *(_QWORD *)(a1 + 16);
  v30 = *a2;
  v10 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD, unsigned __int16 *, int *))(*(_QWORD *)v9 + 64LL))(
          v9,
          &v30,
          a3,
          v31,
          &v27);
  v11 = (unsigned int)v27 >> 1;
  v27 = 2 * ((unsigned int)v27 >> 1);
  if ( v10 == -2147024774 )
  {
    unique = (const struct std::nothrow_t *)wil::make_unique_nothrow<unsigned short [0]>(v29, v11);
    wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]>>::operator=((void **)&string, unique);
    v21 = v29[0];
    v29[0] = 0LL;
    if ( v21 )
    {
      operator delete(v21, v20);
    }
    v8 = (unsigned __int16 *)string;
    if ( !string )
    {
      v13 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1390LL,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)0x8007000ELL);
      return v13;
    }
    v22 = *(_QWORD *)(a1 + 16);
    v30 = *a2;
    if ( (*(int (__fastcall **)(__int64, __int128 *, _QWORD, HSTRING, int *))(*(_QWORD *)v22 + 64LL))(
           v22,
           &v30,
           a3,
           string,
           &v27) >= 0 )
    {
      v23 = Windows::Internal::String::Initialize(a4, v8, (unsigned int)v27 >> 1);
      v24 = retaddr;
      if ( v23 < 0 )
      {
        v25 = 1395LL;
LABEL_19:
        wil::details::in1diag3::_Log_Hr(
          v24,
          v25,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v23);
      }
    }
  }
  else if ( v10 >= 0 )
  {
    v23 = Windows::Internal::String::Initialize(a4, v31, v11);
    v24 = retaddr;
    if ( v23 < 0 )
    {
      v25 = 1400LL;
      goto LABEL_19;
    }
  }
  v29[0] = 0LL;
  string = 0LL;
  v12 = WindowsCreateString(&word_1807BDC64, 1u, &string);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1409LL,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v12);
LABEL_7:
    if ( v8 )
    {
      operator delete(v8, v17);
    }
    return v13;
  }
  v14 = string;
  *(_QWORD *)&v30 = string;
  WindowsDeleteString(0LL);
  string = 0LL;
  v15 = WindowsTrimStringEnd(*a4, v14, &string);
  if ( (int)Windows::Internal::String::FreeAndAssignOnSuccess(v15, string, v29) >= 0 )
  {
    v16 = Windows::Internal::String::Initialize(a4, v29);
    v13 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1413LL,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v16);
      Windows::Internal::String::~String(v29);
      Windows::Internal::String::~String((HSTRING *)&v30);
      goto LABEL_7;
    }
  }
  Windows::Internal::String::~String(v29);
  Windows::Internal::String::~String((HSTRING *)&v30);
  if ( v8 )
  {
    operator delete(v8, v26);
  }
  return 0LL;
}
