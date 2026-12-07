/*
 * XREFs of ?GetWindowSmIcon@@YAPEAUtagCURSOR@@PEAUtagWND@@@Z
 * Callers:
 *     SendDwmIconChange
 *     xxxDrawCaptionTemp
 *     xxxRealDrawMenuItem
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagCLS@@@@IEAA@XZ
 *     ?Init@?$SmartObjStackRefBase@UtagCLS@@@@AEAAXPEAUtagCLS@@@Z
 *     HMValidateHandleNoSecure
 */

struct tagCURSOR *__fastcall GetWindowSmIcon(struct tagWND *a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v8[3]; // [rsp+20h] [rbp-18h] BYREF

  SmartObjStackRefBase<tagCLS>::Init(v8, *((_QWORD *)a1 + 17));
  v5 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 264LL);
  if ( !v5 || (v6 = HMValidateHandleNoSecure(v5, 3)) == 0 )
  {
    v6 = *(_QWORD *)(*(_QWORD *)v8[0] + 112LL);
    if ( !v6 )
    {
      v6 = *(_QWORD *)(W32GetUserSessionState(*(_QWORD *)v8[0], v2, v3, v4) + 36296);
    }
  }
  SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>(v8, v2);
  return (struct tagCURSOR *)v6;
}
