/*
 * XREFs of ?InitializeGraphicsDevice@CGraphicsDeviceManager@@IEAAJXZ
 * Callers:
 *     ?EnsureGraphicsDeviceCreated@CGraphicsDeviceManager@@IEAAJXZ
 *     ?Initialize@CGraphicsDeviceManager@@IEAAJXZ
 * Callees:
 *     ?InitializeGraphicsDeviceType@CGraphicsDeviceManager@@IEAAJW4D3D_DRIVER_TYPE@@@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?ReleaseGraphicsDevice@CGraphicsDeviceManager@@IEAAJXZ
 *     ModuleFailFastForHRESULT
 */

HRESULT __fastcall CGraphicsDeviceManager::InitializeGraphicsDevice(CGraphicsDeviceManager *this)
{
  char v1; // dl
  int v3; // eax
  int v4; // edi
  HRESULT result; // eax
  DWORD v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  D3D_DRIVER_TYPE v10; // [rsp+30h] [rbp+8h]
  int v11; // [rsp+34h] [rbp+Ch]

  v1 = *((_BYTE *)this + 121);
  v10 = D3D_DRIVER_TYPE_WARP;
  v3 = v11;
  if ( !v1 )
  {
    v3 = 1;
  }
  v11 = v3;
  v4 = 2 - (v1 != 0);
  while ( 1 )
  {
    result = CGraphicsDeviceManager::InitializeGraphicsDeviceType(this, *(&v10 + (unsigned int)--v4));
    v6 = result;
    if ( result >= 0 )
    {
      break;
    }
    wil::details::in1diag3::Log_Hr(
      retaddr,
      90LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\graphicsdevicemanager.cpp",
      (const char *)(unsigned int)result);
    CGraphicsDeviceManager::ReleaseGraphicsDevice(this, v7, v8);
    if ( !v4 )
    {
      ModuleFailFastForHRESULT(v6, retaddr);
    }
  }
  return result;
}
