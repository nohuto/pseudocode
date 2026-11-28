/*
 * XREFs of ??0CAccentTileNotificationHandler@@QEAA@XZ @ 0x180298354
 * Callers:
 *     ??$MakeAndInitialize@VCAccentTileNotificationHandler@@V1@QEAVCAccentBackground@@@Details@WRL@Microsoft@@YAJPEAPEAVCAccentTileNotificationHandler@@$$QEBQEAVCAccentBackground@@@Z @ 0x180297EC4 (--$MakeAndInitialize@VCAccentTileNotificationHandler@@V1@QEAVCAccentBackground@@@Details@WRL@Mic.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CAccentTileNotificationHandler *__fastcall CAccentTileNotificationHandler::CAccentTileNotificationHandler(
        CAccentTileNotificationHandler *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITimedTileEventAutoTimerDispatcherSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CAccentTileNotificationHandler::`vftable';
  return this;
}
