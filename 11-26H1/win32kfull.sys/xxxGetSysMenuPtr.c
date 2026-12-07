/*
 * XREFs of xxxGetSysMenuPtr
 * Callers:
 *     NtUserGetSysMenuOffset
 *     xxxGetSysMenu
 *     xxxHandleNCMouseGuys
 *     xxxMNCanClose
 *     xxxMNInvertItem
 *     xxxMNLoop
 *     xxxSetSysMenu
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagMENU@@@@IEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     xxxLoadSysDesktopMenu
 */

__int64 __fastcall xxxGetSysMenuPtr(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rdx
  bool v4; // zf
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v8; // rdi
  struct _HEAD *SysDesktopMenu; // rax
  __int64 v10[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+30h] [rbp-10h]

  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v10, a2);
  v4 = (*(_BYTE *)(a1[5] + 30LL) & 8) == 0;
  v11 = 0LL;
  if ( v4 )
  {
    if ( !*(_QWORD *)v10[0] )
    {
      goto LABEL_7;
    }
    SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(v10);
    v10[0] = gSmartObjNullRef;
LABEL_11:
    v6 = v11;
    if ( v11 )
    {
      goto LABEL_8;
    }
    goto LABEL_7;
  }
  v5 = a1[20];
  if ( v5 != *(_QWORD *)v10[0] )
  {
    SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(v10);
    if ( v5 )
    {
      v10[0] = *(_QWORD *)(v5 + 152);
      ++*(_DWORD *)(v10[0] + 8);
    }
    else
    {
      v10[0] = gSmartObjNullRef;
    }
    if ( v11 )
    {
      goto LABEL_11;
    }
  }
  if ( !*(_QWORD *)v10[0] )
  {
    v8 = *(_QWORD *)(a1[3] + 56LL);
    v11 = 0LL;
    if ( v8 == *(_QWORD *)v10[0]
      || ((SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(v10), !v8)
        ? (v10[0] = gSmartObjNullRef)
        : (v10[0] = *(_QWORD *)(v8 + 152), ++*(_DWORD *)(v10[0] + 8)),
          !v11) )
    {
      if ( *(_QWORD *)v10[0] )
      {
        goto LABEL_7;
      }
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 130, 0, 0) & 5) == 0 )
      {
        SysDesktopMenu = xxxLoadSysDesktopMenu((struct _HEAD **)(a1[3] + 56LL), 16LL);
        v11 = 0LL;
        SmartObjStackRefBase<tagMENU>::operator=(v10, (__int64)SysDesktopMenu);
      }
    }
    goto LABEL_11;
  }
LABEL_7:
  v6 = *(_QWORD *)v10[0];
LABEL_8:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v10, v3);
  return v6;
}
