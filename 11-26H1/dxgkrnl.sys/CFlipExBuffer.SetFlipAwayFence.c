/*
 * XREFs of ?SetFlipAwayFence@CFlipExBuffer@@UEAAJAEBUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DxgkGetSessionTokenManager
 *     Feature_FlipExFlipAwaySync__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CFlipExBuffer::SetFlipAwayFence(
        CFlipExBuffer *this,
        const struct tagCOMPOSITION_TARGET_FLIP_AWAY_FENCE *a2,
        __int64 a3)
{
  int SessionTokenManager; // edi
  __int64 v8; // rbx
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF

  if ( !(unsigned int)Feature_FlipExFlipAwaySync__private_IsEnabledDeviceUsageNoInline() )
  {
    return 3221225659LL;
  }
  *((_BYTE *)this + 646) = 1;
  v9 = 0LL;
  SessionTokenManager = DxgkGetSessionTokenManager(&v9);
  if ( SessionTokenManager >= 0 )
  {
    v8 = v9;
    SessionTokenManager = (*(__int64 (__fastcall **)(__int64, CFlipExBuffer *, const struct tagCOMPOSITION_TARGET_FLIP_AWAY_FENCE *, __int64))(*(_QWORD *)v9 + 200LL))(
                            v9,
                            this,
                            a2,
                            a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  }
  return (unsigned int)SessionTokenManager;
}
