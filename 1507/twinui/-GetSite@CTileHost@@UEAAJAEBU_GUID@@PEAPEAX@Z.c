/*
 * XREFs of ?GetSite@CTileHost@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A2790
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetMostRecent@CMiniUnknownQueue@@QEBA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180121078 (-GetMostRecent@CMiniUnknownQueue@@QEBA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileHost::GetSite(CTileHost *this, const struct _GUID *a2, void **a3)
{
  volatile int *v5; // rdx
  unsigned int v6; // ebx
  CEdgeUiInput *v8; // [rsp+30h] [rbp+8h] BYREF

  CMiniUnknownQueue::GetMostRecent((__int64 *)this + 30, (__int64 *)&v8);
  if ( v8 )
  {
    v6 = (**(__int64 (__fastcall ***)(CEdgeUiInput *, const struct _GUID *, void **))v8)(v8, a2, a3);
  }
  else
  {
    *a3 = 0LL;
    v6 = -2147467259;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8, v5);
  return v6;
}
