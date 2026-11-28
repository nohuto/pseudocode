/*
 * XREFs of ?_UpdateAnimationTime@CSwitchThumbnailDeviceManager@@AEAAXXZ @ 0x1801B65B0
 * Callers:
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180090890 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?GetAnimationTime@CSwitchThumbnailDeviceManager@@UEAANXZ @ 0x180092D20 (-GetAnimationTime@CSwitchThumbnailDeviceManager@@UEAANXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

void __fastcall CSwitchThumbnailDeviceManager::_UpdateAnimationTime(CSwitchThumbnailDeviceManager *this)
{
  __int64 v1; // rsi
  __int64 v3; // rdx
  int v4; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v5[20]; // [rsp+24h] [rbp-44h] BYREF
  __int64 v6; // [rsp+38h] [rbp-30h]
  __int64 v7; // [rsp+40h] [rbp-28h]

  v1 = *((_QWORD *)this + 10);
  if ( v1 )
  {
    if ( *((_QWORD *)this + 11) )
    {
      v4 = 0;
      memset_0(v5, 0, 0x24uLL);
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v1 + 40LL))(v1, &v4);
      *((double *)this + 23) = (double)(int)v7 / (double)(int)v6;
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 11) + 72LL))(
        *((_QWORD *)this + 11),
        v3,
        0LL);
    }
  }
}
