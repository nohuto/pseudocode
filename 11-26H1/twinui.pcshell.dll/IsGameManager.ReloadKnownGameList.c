/*
 * XREFs of ?ReloadKnownGameList@IsGameManager@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3c15b6c4b0f25e6c8fa76989c1b5edcd___
 */

// Hidden C++ exception states: #wind=1
void __fastcall IsGameManager::ReloadKnownGameList(IsGameManager *this)
{
  __int64 v2; // rcx
  int KGLFromGameDVRFolder; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  IsGameManager *v5; // [rsp+60h] [rbp+20h] BYREF
  int pvData; // [rsp+68h] [rbp+28h] BYREF
  DWORD pcbData; // [rsp+70h] [rbp+30h] BYREF

  pvData = 0;
  if ( !_InterlockedExchange((volatile __int32 *)this + 10, 1) )
  {
    LOBYTE(v5) = 0;
    if ( !*((_QWORD *)this + 3) )
    {
      KGLFromGameDVRFolder = IsGameManager::LoadKGLFromGameDVRFolder(this, 0);
      if ( KGLFromGameDVRFolder < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          452LL,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)KGLFromGameDVRFolder);
      }
    }
    IsGameManager::UpdateGameDVRKGLCopy(this, *((_DWORD *)this + 11), (bool *)&v5);
    pcbData = 4;
    RegGetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
      L"KGLToGCSUpdatedRevision",
      0x10u,
      0LL,
      &pvData,
      &pcbData);
    if ( !(_BYTE)v5 && pvData == *((_DWORD *)this + 11) )
    {
      _InterlockedExchange((volatile __int32 *)this + 10, 0);
    }
    else
    {
      (*(void (__fastcall **)(IsGameManager *))(*(_QWORD *)this + 8LL))(this);
      v5 = this;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v5);
      Windows::Internal::ComTaskPool::QueueTask__lambda_3c15b6c4b0f25e6c8fa76989c1b5edcd___(
        v2,
        (volatile signed __int32 *)&v5);
      if ( v5 )
      {
        (*(void (__fastcall **)(IsGameManager *))(*(_QWORD *)v5 + 16LL))(v5);
      }
      (*(void (__fastcall **)(IsGameManager *))(*(_QWORD *)this + 16LL))(this);
    }
  }
}
