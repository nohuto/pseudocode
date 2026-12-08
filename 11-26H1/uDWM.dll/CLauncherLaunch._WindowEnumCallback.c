/*
 * XREFs of ?_WindowEnumCallback@CLauncherLaunch@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_WindowEnumCallback@CFlyoutPopup@@UEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?CommonAnimate@CLauncherLaunch@@AEAAJPEAVCWindowData@@PEAPEAVCAnimationComponent@@@Z
 *     ?ContainsRect@@YA_NAEBUtagRECT@@0@Z
 *     ?IsWindowVisibleAndUncloaked@CWindowData@@QEBA_NXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?WillEndAnimationCloaked@CWindowData@@QEBA_NXZ
 */

char __fastcall CLauncherLaunch::_WindowEnumCallback(
        struct tagRECT *a1,
        struct tagRECT *a2,
        char a3,
        signed __int32 *a4)
{
  char v8; // al
  char v9; // r14
  CBaseObject *v10; // rdi
  signed __int32 v11; // esi
  LONG v12; // ecx
  signed __int32 v13; // eax
  struct CAnimationComponent *v15; // [rsp+68h] [rbp+20h] BYREF

  v8 = CFlyoutPopup::_WindowEnumCallback((CStoryboard *)a1, (__int64)a2, a3, a4);
  v9 = v8;
  if ( *a4 < 0 || !v8 )
  {
    return v9;
  }
  v10 = 0LL;
  v11 = 0;
  v15 = 0LL;
  if ( (a3 & 1) != 0 )
  {
    v12 = a2[46].right & 0xFFF;
    if ( v12 == 2 )
    {
      if ( a2[8].left == 1 )
      {
        a2[46].right |= 0x4000000u;
      }
      if ( CWindowData::WillEndAnimationCloaked((CWindowData *)a2) )
      {
        goto LABEL_14;
      }
      v13 = CLauncherLaunch::CommonAnimate((CLauncherLaunch *)a1, (struct CWindowData *)a2, &v15);
      v10 = v15;
      goto LABEL_13;
    }
    if ( v12 == 22 && CWindowData::IsWindowVisibleAndUncloaked((CWindowData *)a2) && ContainsRect(a1 + 8, a2 + 3) )
    {
      v13 = CLauncherLaunch::CommonAnimate((CLauncherLaunch *)a1, (struct CWindowData *)a2, 0LL);
LABEL_13:
      v11 = v13;
    }
  }
LABEL_14:
  *a4 = v11;
  if ( v10 )
  {
    CBaseObject::Release(v10);
  }
  return v9;
}
