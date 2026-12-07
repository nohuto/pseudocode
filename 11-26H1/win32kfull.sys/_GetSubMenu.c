/*
 * XREFs of _GetSubMenu
 * Callers:
 *     ?xxxGetScrollMenu@@YAPEAUtagMENU@@PEAUtagWND@@H@Z
 *     xxxGetSysMenu
 *     xxxGetSystemMenu
 *     xxxMNKeyDown
 *     xxxSetSysMenu
 * Callees:
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagMENU@@@@IEAAXXZ
 *     ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall GetSubMenu(__int64 a1)
{
  struct tagTHREADINFO *v2; // rax
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 *v9; // [rsp+20h] [rbp-30h] BYREF
  __int64 v10; // [rsp+28h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-20h]
  __int64 v12[3]; // [rsp+38h] [rbp-18h] BYREF

  v2 = PtiCurrent();
  v9 = (__int64 *)gSmartObjNullRef;
  v10 = *((_QWORD *)v2 + 216);
  *((_QWORD *)v2 + 216) = &v10;
  v11 = 0LL;
  SmartObjStackRefBase<tagMENU>::Init(v12, a1);
  v12[2] = 0LL;
  v3 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v12[0] + 40LL) + 44LL);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v12, v4);
  if ( v3 )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 16LL);
    if ( v6 )
    {
      v11 = 0LL;
      if ( v6 == *v9 )
      {
LABEL_6:
        v7 = *v9;
        goto LABEL_7;
      }
      SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree((__int64 *)&v9);
      v9 = *(__int64 **)(v6 + 152);
      ++*((_DWORD *)v9 + 2);
    }
  }
  v7 = v11;
  if ( !v11 )
  {
    goto LABEL_6;
  }
LABEL_7:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)&v9, v5);
  return v7;
}
