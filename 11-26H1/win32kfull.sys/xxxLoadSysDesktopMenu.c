/*
 * XREFs of xxxLoadSysDesktopMenu
 * Callers:
 *     xxxGetSysMenuPtr
 *     xxxSetDialogSystemMenu
 *     xxxTranslateAccelerator
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     _DestroyMenu
 *     LockDesktopMenu
 *     xxxLoadSysMenu
 */

struct _HEAD *__fastcall xxxLoadSysDesktopMenu(struct _HEAD **a1, __int64 a2)
{
  int v3; // ebx
  unsigned __int8 *SysMenu; // rax
  struct _HEAD *v5; // rbx
  __int64 v6; // rdx
  struct _HEAD *v7; // rcx
  struct _HEAD *v9; // rcx
  __int64 *v10[2]; // [rsp+20h] [rbp-20h] BYREF
  struct _HEAD *v11; // [rsp+30h] [rbp-10h]

  v3 = a2;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v10, a2);
  SysMenu = xxxLoadSysMenu(v3);
  v5 = 0LL;
  v11 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v10, (__int64)SysMenu);
  v7 = v11;
  if ( !v11 )
  {
    if ( !*v10[0] )
    {
      goto LABEL_8;
    }
    v7 = v11;
  }
  if ( *a1 )
  {
    if ( !v7 )
    {
      v7 = (struct _HEAD *)*v10[0];
    }
    DestroyMenu(v7);
    v5 = *a1;
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(*v10[0] + 40) + 40LL) |= 0x80u;
    if ( !(unsigned int)LockDesktopMenu((__int64)a1, v10) )
    {
      v9 = v11;
      if ( !v11 )
      {
        v9 = (struct _HEAD *)*v10[0];
      }
      DestroyMenu(v9);
      v11 = 0LL;
      SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v10, 0LL);
    }
    if ( v11 )
    {
      v5 = v11;
    }
    else
    {
      v5 = (struct _HEAD *)*v10[0];
    }
  }
LABEL_8:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v10, v6);
  return v5;
}
