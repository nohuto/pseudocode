/*
 * XREFs of ?GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@UGMRelatedProcess@KnownGameList@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGMRelatedProcess@KnownGameList@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z
 *     ??1?$out_param_ptr_t@PEAPEAUGMRelatedProcess@KnownGameList@@V?$unique_ptr@$$BY0A@UGMRelatedProcess@KnownGameList@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetGameRelatedFromGcsData@AutoGameProfile@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z
 *     ?GetGlobalStringFromGameConfigStore@IsGameManager@@AEAAJW4GlobalProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z
 *     ?GetStringFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4GameProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_s_1
 *     memset_0
 */

__int64 __fastcall IsGameManager::GetGameRelated(
        IsGameManager *this,
        unsigned int a2,
        unsigned int *a3,
        struct KnownGameList::GMRelatedProcess **a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 *v11; // rcx
  unsigned int v12; // r15d
  __int64 v13; // rax
  unsigned int v14; // r14d
  __int64 v15; // r8
  const char *v16; // r9
  int StringFromGameConfigStore; // eax
  __int64 v18; // rdx
  HSTRING v19; // rdi
  int GlobalStringFromGameConfigStore; // eax
  HSTRING v21; // rbx
  unsigned int v22; // r12d
  HSTRING v23; // rbx
  void *v24; // rcx
  void *v25; // rcx
  UINT32 StringLen; // ebx
  AutoGameProfile *StringRawBuffer; // rax
  int GameRelatedFromGcsData; // eax
  UINT32 v29; // esi
  AutoGameProfile *v30; // rax
  int v31; // eax
  char *v32; // rsi
  void *v33; // rcx
  _QWORD *v34; // rax
  void *v35; // rcx
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID v37; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v39; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v40; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned int v41[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v42[4]; // [rsp+60h] [rbp-A0h] BYREF
  char v43; // [rsp+70h] [rbp-90h]
  struct KnownGameList::GMRelatedProcess **v44; // [rsp+80h] [rbp-80h]
  _BYTE v45[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v46; // [rsp+92h] [rbp-6Eh]
  _BYTE Source[620]; // [rsp+94h] [rbp-6Ch] BYREF
  __int128 v48; // [rsp+300h] [rbp+200h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+268h]

  v44 = a4;
  memset_0(v45, 0, 0x270uLL);
  v39 = 624;
  *a3 = 0;
  *a4 = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, _BYTE *, unsigned int *))(**((_QWORD **)this + 2) + 80LL))(
         *((_QWORD *)this + 2),
         4LL,
         v45,
         &v39);
  if ( (v8 & 0x80000000) != 0 )
  {
    v9 = 542LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)v8);
    return v8;
  }
  if ( v39 > 0x270 )
  {
    v8 = -2147418113;
    v9 = 544LL;
    goto LABEL_3;
  }
  v11 = (__int64 *)*((_QWORD *)this + 2);
  pv = 0LL;
  v48 = xmmword_1807BDC68;
  v37 = 0LL;
  v12 = 0;
  v13 = *v11;
  v14 = 0;
  v40 = 0;
  v41[0] = 0;
  if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int128 *))(v13 + 32))(v11, a2, &v48) >= 0 )
  {
    *(_OWORD *)v42 = v48;
    string = 0LL;
    StringFromGameConfigStore = IsGameManager::GetStringFromGameConfigStore(
                                  (__int64)this,
                                  (__int128 *)v42,
                                  0x16u,
                                  &string);
    v19 = string;
    if ( StringFromGameConfigStore >= 0 && WindowsGetStringLen(string) )
    {
      *(_QWORD *)&v42[2] = 0LL;
      *(_QWORD *)v42 = &pv;
      v43 = 1;
      StringLen = WindowsGetStringLen(v19);
      StringRawBuffer = (AutoGameProfile *)WindowsGetStringRawBuffer(v19, 0LL);
      GameRelatedFromGcsData = AutoGameProfile::GetGameRelatedFromGcsData(
                                 StringRawBuffer,
                                 (const unsigned __int16 *)StringLen,
                                 &v40,
                                 &v42[2]);
      if ( GameRelatedFromGcsData < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          562LL,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)GameRelatedFromGcsData);
      }
      wil::details::out_param_ptr_t<KnownGameList::GMRelatedProcess * *,wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_ptr_t<KnownGameList::GMRelatedProcess * *,wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)v42);
      v12 = v40;
    }
    string = 0LL;
    GlobalStringFromGameConfigStore = IsGameManager::GetGlobalStringFromGameConfigStore((__int64)this, v18, &string);
    v21 = string;
    if ( GlobalStringFromGameConfigStore >= 0 && WindowsGetStringLen(string) )
    {
      *(_QWORD *)&v42[2] = 0LL;
      *(_QWORD *)v42 = &v37;
      v43 = 1;
      v29 = WindowsGetStringLen(v21);
      v30 = (AutoGameProfile *)WindowsGetStringRawBuffer(v21, 0LL);
      v31 = AutoGameProfile::GetGameRelatedFromGcsData(v30, (const unsigned __int16 *)v29, v41, &v42[2]);
      if ( v31 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          573LL,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v31);
      }
      wil::details::out_param_ptr_t<KnownGameList::GMRelatedProcess * *,wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_ptr_t<KnownGameList::GMRelatedProcess * *,wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)v42);
      v14 = v41[0];
    }
    if ( v21 )
    {
      WindowsDeleteString(v21);
    }
    if ( v19 )
    {
      WindowsDeleteString(v19);
    }
  }
  v22 = v12 + v14 + v46;
  wil::make_unique_cotaskmem_nothrow<KnownGameList::GMRelatedProcess [0]>((char **)&string, v22, v15, v16);
  v23 = string;
  if ( !string )
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      580LL,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)0x8007000ELL);
    v24 = v37;
    v37 = 0LL;
    if ( v24 )
    {
      CoTaskMemFree(v24);
    }
    v25 = pv;
    pv = 0LL;
    if ( v25 )
    {
      CoTaskMemFree(v25);
    }
    return v8;
  }
  memcpy_s_1(string, 62LL * v46, Source, 62LL * v46);
  v32 = (char *)v23 + 62 * v46;
  if ( v12 )
  {
    memcpy_s_1((char *)v23 + 62 * v46, 62LL * v12, pv, 62LL * v12);
    v32 += 62 * v12;
  }
  if ( v14 )
  {
    memcpy_s_1(v32, 62LL * v14, v37, 62LL * v14);
  }
  v33 = v37;
  v34 = v44;
  *a3 = v22;
  v37 = 0LL;
  *v34 = v23;
  if ( v33 )
  {
    CoTaskMemFree(v33);
  }
  v35 = pv;
  pv = 0LL;
  if ( v35 )
  {
    CoTaskMemFree(v35);
  }
  return 0LL;
}
