/*
 * XREFs of xxxSetMenuItemInfo
 * Callers:
 *     NtUserThunkedMenuItemInfo
 *     xxxLoadSysMenu
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagMENU@@@@IEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetLPITEMInfoNoRedraw@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUtagMENUITEMINFOW@@PEAU_UNICODE_STRING@@PEAH@Z
 *     ?xxxRedrawForSetLPITEMInfo@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     MakeMenuRtoL
 *     MNLookUpItem
 *     UserSetLastError
 */

__int64 __fastcall xxxSetMenuItemInfo(__int64 **a1, unsigned int a2, int a3, __int64 a4, unsigned __int16 *a5)
{
  struct tagTHREADINFO *v9; // rax
  __int64 *v10; // rcx
  __int64 v11; // rdx
  struct _HEAD **v12; // rsi
  __int64 v13; // r14
  unsigned int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 *v18; // rcx
  __int64 v19; // [rsp+30h] [rbp-30h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 *v21; // [rsp+48h] [rbp-18h] BYREF
  __int64 v22; // [rsp+50h] [rbp-10h] BYREF
  __int64 v23; // [rsp+58h] [rbp-8h]
  int v24; // [rsp+90h] [rbp+30h] BYREF

  v9 = PtiCurrent();
  v21 = (__int64 *)gSmartObjNullRef;
  v22 = *((_QWORD *)v9 + 216);
  *((_QWORD *)v9 + 216) = &v22;
  v23 = 0LL;
  v19 = *v21;
  v10 = a1[2];
  if ( !v10 )
  {
    v10 = (__int64 *)**a1;
  }
  v12 = (struct _HEAD **)MNLookUpItem(v10, a2, a3, &v19);
  v13 = v19;
  v14 = 1;
  v23 = 0LL;
  if ( v19 != *v21 )
  {
    SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree((__int64 *)&v21);
    if ( v13 )
    {
      v21 = *(__int64 **)(v13 + 152);
      ++*((_DWORD *)v21 + 2);
    }
    else
    {
      v21 = (__int64 *)gSmartObjNullRef;
    }
  }
  if ( v12 )
  {
    if ( (*(_DWORD *)(a4 + 4) & 0x10) != 0 )
    {
      if ( (*(_DWORD *)(a4 + 8) & 0x2000) != 0 || (v14 = 0, (*(_DWORD *)(*(_QWORD *)(**a1 + 40) + 40LL) & 0x20) != 0) )
      {
        v18 = a1[2];
        if ( !v18 )
        {
          v18 = (__int64 *)**a1;
        }
        MakeMenuRtoL((__int64)v18, v14);
      }
    }
    v15 = v23;
    if ( !v23 )
    {
      v15 = *v21;
    }
    Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, v15);
    v24 = 0;
    v14 = SetLPITEMInfoNoRedraw((struct tagMENU ***)&v21, v12, a4, a5, &v24);
    if ( v24 )
    {
      xxxRedrawForSetLPITEMInfo(&v21, (__int64 *)v12);
    }
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v16);
  }
  else if ( a3 || a2 != 61744 )
  {
    UserSetLastError(1456);
    v14 = 0;
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)&v21, v11);
  return v14;
}
