/*
 * XREFs of ?GetLastActivatedStartElementBitmap@CImmersiveLauncherApps@@UEAAJPEAPEAUHBITMAP__@@PEAUtagRECT@@@Z @ 0x18028DF40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherGrid@@@?$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherGrid@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028C970 (--$As@UIImmersiveLauncherGrid@@@-$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV-$Com.c)
 */

__int64 __fastcall CImmersiveLauncherApps::GetLastActivatedStartElementBitmap(
        CImmersiveLauncherApps *this,
        HBITMAP *a2,
        struct tagRECT *a3)
{
  _QWORD *v3; // rcx
  int v4; // ebx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = (_QWORD *)((char *)this + 496);
  v4 = 0;
  if ( *v3 )
  {
    v8 = 0LL;
    v4 = Microsoft::WRL::ComPtr<IImmersiveLauncherControl>::As<IImmersiveLauncherGrid>(v3, &v8);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64, HBITMAP *, struct tagRECT *))(*(_QWORD *)v8 + 120LL))(v8, a2, a3);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v8);
  }
  return (unsigned int)v4;
}
