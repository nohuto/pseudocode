/*
 * XREFs of ?PinAppToSlot@LockTdlHelper@@QEAAJU_GUID@@H_N@Z @ 0x18024E540
 * Callers:
 *     ?SetLockScreenStatusItemAtSlot@LockScreenStatusAppList@Personalization@SystemSettings@@QEAAJHU_GUID@@@Z @ 0x1801537E8 (-SetLockScreenStatusItemAtSlot@LockScreenStatusAppList@Personalization@SystemSettings@@QEAAJHU_G.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z @ 0x180152390 (--0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z.c)
 *     ?AssignSlotToAppData@LockTdlHelper@@AEAAJ_NHULockScreenAppData@1@@Z @ 0x18024D050 (-AssignSlotToAppData@LockTdlHelper@@AEAAJ_NHULockScreenAppData@1@@Z.c)
 *     ?FindIndexOfUniqueId@LockTdlHelper@@CAHPEBV?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@U_GUID@@_N@Z @ 0x18024D404 (-FindIndexOfUniqueId@LockTdlHelper@@CAHPEBV-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocat.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LockTdlHelper::PinAppToSlot(LockTdlHelper *this, struct _GUID *a2, int a3, char a4)
{
  int IndexOfUniqueId; // eax
  LockTdlHelper::LockScreenAppData *v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v12; // eax
  LockTdlHelper::LockScreenAppData *v13; // rax
  int v14[4]; // [rsp+20h] [rbp-D8h] BYREF
  __int64 v15; // [rsp+30h] [rbp-C8h]
  int v16[46]; // [rsp+38h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v15 = -2LL;
  *(struct _GUID *)v14 = *a2;
  if ( a4 )
  {
    IndexOfUniqueId = LockTdlHelper::FindIndexOfUniqueId((_QWORD *)this + 7, v14, 0);
    if ( IndexOfUniqueId >= 0 )
    {
      *(_QWORD *)v14 = v16;
      v7 = LockTdlHelper::LockScreenAppData::LockScreenAppData(
             (LockTdlHelper::LockScreenAppData *)v16,
             (const struct LockTdlHelper::LockScreenAppData *)(*((_QWORD *)this + 7) + 176LL * IndexOfUniqueId));
      v8 = LockTdlHelper::AssignSlotToAppData((__int64)this, 0, a3, (__int64)v7);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 562LL;
LABEL_5:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          v10,
          (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
          (const char *)(unsigned int)v8);
        return v9;
      }
    }
  }
  else
  {
    v12 = LockTdlHelper::FindIndexOfUniqueId((_QWORD *)this + 4, v14, 0);
    if ( v12 >= 0 )
    {
      *(_QWORD *)v14 = v16;
      v13 = LockTdlHelper::LockScreenAppData::LockScreenAppData(
              (LockTdlHelper::LockScreenAppData *)v16,
              (const struct LockTdlHelper::LockScreenAppData *)(*((_QWORD *)this + 4) + 176LL * v12));
      v8 = LockTdlHelper::AssignSlotToAppData((__int64)this, 1, a3, (__int64)v13);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 570LL;
        goto LABEL_5;
      }
    }
  }
  return 0LL;
}
