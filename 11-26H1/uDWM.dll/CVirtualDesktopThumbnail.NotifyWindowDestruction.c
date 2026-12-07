/*
 * XREFs of ?NotifyWindowDestruction@CVirtualDesktopThumbnail@@UEAAXPEAVCWindowData@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyWindowDestruction@CDesktopThumbnailBase@@UEAAXPEAVCWindowData@@@Z
 *     ?Remove@?$DynArray@PEBVCStoryboard@@$0A@@@QEAAHAEBQEBVCStoryboard@@@Z
 */

void __fastcall CVirtualDesktopThumbnail::NotifyWindowDestruction(
        CVirtualDesktopThumbnail *this,
        const struct CTopLevelWindow **a2)
{
  __int64 v3; // r11
  CDesktopThumbnailBase *v4; // r11
  const struct CTopLevelWindow **v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  DynArray<CStoryboard const *,0>::Remove((__int64 *)(*((_QWORD *)this + 28) + 136LL), (__int64 *)&v5);
  DynArray<CStoryboard const *,0>::Remove((__int64 *)(*(_QWORD *)(v3 + 224) + 168LL), (__int64 *)&v5);
  CDesktopThumbnailBase::NotifyWindowDestruction(v4, a2);
}
