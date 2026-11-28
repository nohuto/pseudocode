/*
 * XREFs of ?UnRegisterShareContract@CTileController@@UEAAJXZ @ 0x180115330
 * Callers:
 *     ?OnHostHidden@CStartMenuHost@@UEAAXXZ @ 0x180121A90 (-OnHostHidden@CStartMenuHost@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::UnRegisterShareContract(CTileController *this)
{
  __int64 *v1; // rsi
  __int64 v3; // r14

  v1 = (__int64 *)((char *)this + 448);
  v3 = *((_QWORD *)this + 56);
  if ( v3 && *((_QWORD *)this + 57) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 56LL))(*((_QWORD *)this + 56), *((_QWORD *)this + 57));
    *((_QWORD *)this + 57) = 0LL;
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(v1);
  return 0LL;
}
