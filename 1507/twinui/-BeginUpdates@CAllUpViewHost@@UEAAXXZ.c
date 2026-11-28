/*
 * XREFs of ?BeginUpdates@CAllUpViewHost@@UEAAXXZ @ 0x180384270
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ACB3C (-InternalRelease@-$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CAllUpViewHost::BeginUpdates(CAllUpViewHost *this)
{
  __int64 v2; // rbp
  __int64 v3; // rsi
  _QWORD *v4; // rax
  VirtualDesktopThumbnailWindowFilter *v5; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 13);
  v3 = v2 + 32LL * *((_QWORD *)this + 14);
  while ( v2 != v3 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v2 + 8) + 152LL))(*(_QWORD *)(v2 + 8));
    v2 += 32LL;
  }
  v4 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, VirtualDesktopThumbnailWindowFilter **))(**((_QWORD **)this - 6)
                                                                                           + 56LL))(
                   *((_QWORD *)this - 6),
                   &v5);
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 48LL))(*v4);
  Microsoft::WRL::ComPtr<IVirtualDesktopThumbnailWindowFilter>::InternalRelease(&v5);
}
