/*
 * XREFs of ?xxxGetScrollMenu@@YAPEAUtagMENU@@PEAUtagWND@@H@Z
 * Callers:
 *     xxxDoScrollMenu
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetSubMenu
 *     LockDesktopMenu
 *     RtlInitUnicodeStringOrId
 *     xxxClientLoadMenu
 */

struct tagMENU *__fastcall xxxGetScrollMenu(struct tagWND *a1, __int64 a2)
{
  int v3; // edi
  __int64 *v4; // rbx
  __int64 v5; // rdx
  unsigned __int8 *Menu; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 SubMenu; // rbx
  UNICODE_STRING v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 *v12[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h]

  v3 = a2;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v12, a2);
  v4 = (__int64 *)((v3 != 0 ? 80LL : 72LL) + *((_QWORD *)a1 + 3));
  v5 = *v4;
  v13 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v12, v5);
  if ( SmartObjStackRef<tagMENU>::operator==((__int64)v12)
    && (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 130, 0, 0) & 5) == 0 )
  {
    v11 = 0LL;
    RtlInitUnicodeStringOrId(&v11, (WCHAR *)(v3 != 0 ? 80LL : 64LL));
    Menu = xxxClientLoadMenu(0LL, (char **)&v11);
    v13 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v12, (__int64)Menu);
    LockDesktopMenu((__int64)v4, v12);
  }
  if ( SmartObjStackRef<tagMENU>::operator==((__int64)v12) )
  {
    SubMenu = 0LL;
  }
  else
  {
    v8 = v13;
    if ( !v13 )
    {
      v8 = *v12[0];
    }
    SubMenu = GetSubMenu(v8);
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v12, v7);
  return (struct tagMENU *)SubMenu;
}
