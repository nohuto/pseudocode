/*
 * XREFs of ?_DestroyPopup@UserTileFlyout@@AEAAXXZ @ 0x18030F1C0
 * Callers:
 *     ?OnEvent@UserTileFlyout@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x18030E790 (-OnEvent@UserTileFlyout@@MEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnInput@UserTileFlyout@@MEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18030EBA0 (-OnInput@UserTileFlyout@@MEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall UserTileFlyout::_DestroyPopup(UserTileFlyout *this)
{
  __int64 *v1; // rsi
  __int64 v2; // rdi

  v1 = (__int64 *)((char *)this + 232);
  v2 = *((_QWORD *)this + 29);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 296LL))(*((_QWORD *)this + 29));
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(v1);
  }
}
