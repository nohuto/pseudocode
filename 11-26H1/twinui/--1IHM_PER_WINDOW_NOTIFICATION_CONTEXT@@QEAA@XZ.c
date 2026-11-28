/*
 * XREFs of ??1IHM_PER_WINDOW_NOTIFICATION_CONTEXT@@QEAA@XZ @ 0x180032238
 * Callers:
 *     ?_ProcessNextNotification@CInputHostLayout@@AEAAJXZ @ 0x180031CA8 (-_ProcessNextNotification@CInputHostLayout@@AEAAJXZ.c)
 *     ??1?$CAutoMemPtr@UIHM_PER_WINDOW_NOTIFICATION_CONTEXT@@@@QEAA@XZ @ 0x1800541B0 (--1-$CAutoMemPtr@UIHM_PER_WINDOW_NOTIFICATION_CONTEXT@@@@QEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall IHM_PER_WINDOW_NOTIFICATION_CONTEXT::~IHM_PER_WINDOW_NOTIFICATION_CONTEXT(
        IHM_PER_WINDOW_NOTIFICATION_CONTEXT *this)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 3);
  Microsoft::WRL::ComPtr<CInputHostLayout>::InternalRelease((char *)this + 16);
}
