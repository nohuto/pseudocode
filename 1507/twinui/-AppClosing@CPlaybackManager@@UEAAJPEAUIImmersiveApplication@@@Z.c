/*
 * XREFs of ?AppClosing@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18000B710
 * Callers:
 *     _lambda_9b87b94970d3e66af3d980bca7c40f0c_::operator() @ 0x18000B350 (_lambda_9b87b94970d3e66af3d980bca7c40f0c_--operator().c)
 * Callees:
 *     ?IsLastInstanceOfApplication@CPlaybackManager@@AEAAJPEBGPEAUIImmersiveApplication@@PEAH@Z @ 0x18000B554 (-IsLastInstanceOfApplication@CPlaybackManager@@AEAAJPEBGPEAUIImmersiveApplication@@PEAH@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CPlaybackManager::AppClosing(CPlaybackManager *this, struct IImmersiveApplication *a2)
{
  int Pointer; // esi
  int IsLastInstanceOfApplication; // ebx
  CLIENT_CALL_RETURN v6; // rax
  CLIENT_CALL_RETURN v8; // [rsp+70h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+20h] BYREF

  pv = 0LL;
  Pointer = 1;
  LODWORD(v8.Pointer) = 1;
  if ( !*((_BYTE *)this + 84) )
  {
    InitOnceExecuteOnce((PINIT_ONCE)this + 8, CPlaybackManager::PBMInitialize, (char *)this - 112, 0LL);
    if ( !*((_BYTE *)this + 84) )
      return 1LL;
  }
  IsLastInstanceOfApplication = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, LPVOID *))(*(_QWORD *)a2 + 32LL))(
                                  a2,
                                  &pv);
  if ( IsLastInstanceOfApplication >= 0 )
  {
    IsLastInstanceOfApplication = CPlaybackManager::IsLastInstanceOfApplication(
                                    (CPlaybackManager *)((char *)this - 112),
                                    (const unsigned __int16 *)pv,
                                    a2,
                                    (int *)&v8);
    Pointer = (int)v8.Pointer;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 104));
  if ( IsLastInstanceOfApplication >= 0 && Pointer )
  {
    v6.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 6u, 0LL, *((_QWORD *)this + 11), pv).Pointer;
    IsLastInstanceOfApplication = (int)v6.Pointer;
    v8.Pointer = v6.Pointer;
  }
  if ( pv )
    CoTaskMemFree(pv);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 104));
  return (unsigned int)IsLastInstanceOfApplication;
}
