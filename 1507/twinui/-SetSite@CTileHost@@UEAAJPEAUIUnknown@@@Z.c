/*
 * XREFs of ?SetSite@CTileHost@@UEAAJPEAUIUnknown@@@Z @ 0x1802A3C80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetMostRecent@CMiniUnknownQueue@@QEBA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180121078 (-GetMostRecent@CMiniUnknownQueue@@QEBA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?Dequeue@CMiniUnknownQueue@@QEAAXXZ @ 0x1801210AC (-Dequeue@CMiniUnknownQueue@@QEAAXXZ.c)
 *     ?Enqueue@CMiniUnknownQueue@@QEAAXPEAUIUnknown@@@Z @ 0x1801210E4 (-Enqueue@CMiniUnknownQueue@@QEAAXPEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIScenarioAndEventTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x18012A4DC (-InternalRelease@-$ComPtr@UIScenarioAndEventTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileHost::SetSite(CTileHost *this, struct IUnknown *a2)
{
  __int64 *v2; // r15
  char *v5; // rsi
  bool v6; // bl
  volatile int *v7; // rdx
  volatile int *v8; // rdx
  __int64 *MostRecent; // rax
  HRESULT v10; // ebx
  volatile int *v11; // rdx
  char *v12; // r12
  bool v13; // bl
  volatile int *v14; // rdx
  __int64 *v15; // rax
  HRESULT v16; // ebx
  volatile int *v17; // rdx
  void *ppvOut; // [rsp+70h] [rbp+40h] BYREF
  void *v20; // [rsp+78h] [rbp+48h] BYREF
  int v21; // [rsp+80h] [rbp+50h] BYREF
  int v22; // [rsp+84h] [rbp+54h]

  v2 = (__int64 *)((char *)this + 240);
  v5 = 0LL;
  v6 = *CMiniUnknownQueue::GetMostRecent((__int64 *)this + 30, (__int64 *)&ppvOut) != 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&ppvOut, v7);
  if ( v6 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IScenarioAndEventTracker>::InternalRelease((CScenarioAndEventTracker **)&ppvOut);
    MostRecent = CMiniUnknownQueue::GetMostRecent(v2, (__int64 *)&v20);
    v10 = IUnknown_QueryService(
            (IUnknown *)*MostRecent,
            (const GUID *const)&SID_ScenarioAndEventTracker,
            &GUID_58a64609_1a79_48e9_b5cd_cd6fefc56888,
            &ppvOut);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v20, v11);
    if ( v10 >= 0 )
    {
      v12 = (char *)this - 64;
      if ( this == (CTileHost *)96 )
        v12 = 0LL;
      (*(void (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 48LL))(ppvOut, v12);
    }
    Microsoft::WRL::ComPtr<IScenarioAndEventTracker>::InternalRelease((CScenarioAndEventTracker **)&ppvOut);
  }
  if ( a2 )
    CMiniUnknownQueue::Enqueue((CMiniUnknownQueue *)v2, a2);
  else
    CMiniUnknownQueue::Dequeue((CMiniUnknownQueue *)v2, v8);
  v13 = *CMiniUnknownQueue::GetMostRecent(v2, (__int64 *)&ppvOut) != 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&ppvOut, v14);
  if ( v13 )
  {
    v20 = 0LL;
    Microsoft::WRL::ComPtr<IScenarioAndEventTracker>::InternalRelease((CScenarioAndEventTracker **)&v20);
    v15 = CMiniUnknownQueue::GetMostRecent(v2, (__int64 *)&ppvOut);
    v16 = IUnknown_QueryService(
            (IUnknown *)*v15,
            (const GUID *const)&SID_ScenarioAndEventTracker,
            &GUID_58a64609_1a79_48e9_b5cd_cd6fefc56888,
            &v20);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&ppvOut, v17);
    if ( v16 >= 0 )
    {
      v22 = 4;
      LODWORD(ppvOut) = 0;
      v21 = 1;
      if ( this != (CTileHost *)96 )
        v5 = (char *)this - 64;
      (*(void (__fastcall **)(void *, char *, int *, __int64, void **, int))(*(_QWORD *)v20 + 32LL))(
        v20,
        v5,
        &v21,
        2LL,
        &ppvOut,
        1);
    }
    Microsoft::WRL::ComPtr<IScenarioAndEventTracker>::InternalRelease((CScenarioAndEventTracker **)&v20);
  }
  return 0LL;
}
