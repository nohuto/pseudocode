/*
 * XREFs of ?CollectIntrusiveDriverData@DRIVERWHITEBOXINFO@@QEAAJPEAVDXGADAPTER@@@Z
 * Callers:
 *     ?AddDriverWhiteboxInfo@DISPLAYDIAGNOSTICADAPTERDATA@@AEAAJXZ
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DdiGetDisplayStateIntrusive@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_GETDISPLAYSTATE_INTRUSIVE@@@Z
 *     ?GetNextTarget@DMMVIDEOPRESENTTARGETSET@@QEBAPEBVDMMVIDEOPRESENTTARGET@@QEBV2@@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@QEAAX$$T@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DRIVERWHITEBOXINFO::CollectIntrusiveDriverData(DRIVERWHITEBOXINFO *this, ADAPTER_DISPLAY **a2)
{
  __int64 v4; // rbx
  _QWORD *v5; // rbx
  const struct DMMVIDEOPRESENTTARGET *NextTarget; // r8
  unsigned int v7; // edi
  _QWORD *v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // r8
  unsigned int i; // edx
  __int64 v12; // rcx
  ADAPTER_DISPLAY *v13; // rcx
  int DisplayStateIntrusive; // ebp
  _DWORD v16[2]; // [rsp+50h] [rbp-38h] BYREF
  _QWORD *v17; // [rsp+58h] [rbp-30h]
  _QWORD *v18; // [rsp+98h] [rbp+10h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+18h] BYREF

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1610;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != nullptr", 1610LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner((DXGADAPTER *)a2) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1611;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter->IsCoreResourceSharedOwner()",
      1611LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v4 = *((_QWORD *)a2[404] + 13);
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v19, v4);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v4 + 120) + 72LL));
  v5 = *(_QWORD **)(v4 + 120);
  NextTarget = 0LL;
  v7 = 0;
  v8 = (_QWORD *)v5[3];
  if ( v8 != v5 + 3 )
  {
    NextTarget = (const struct DMMVIDEOPRESENTTARGET *)(v8 - 1);
  }
  for ( ; NextTarget; NextTarget = DMMVIDEOPRESENTTARGETSET::GetNextTarget((DMMVIDEOPRESENTTARGETSET *)v5, NextTarget) )
  {
    if ( v7 >= 4 )
    {
      break;
    }
    if ( *((_QWORD *)NextTarget + 14) )
    {
      v9 = 264LL * v7++;
      *(_DWORD *)((char *)this + v9 + 228) = *((_DWORD *)NextTarget + 6);
      *(_DWORD *)((char *)this + v9 + 472) = -1;
      *(_DWORD *)((char *)this + v9 + 476) = -1;
    }
  }
  v18 = operator new[](8 * v7, 0x4B677844u, POOL_FLAG_PAGED);
  v10 = v18;
  if ( v18 )
  {
    for ( i = 0; i < v7; v10[v12] = (char *)this + 264 * v12 + 228 )
    {
      v12 = i++;
    }
    v13 = a2[404];
    v16[0] = v7;
    v16[1] = 264;
    v17 = v10;
    DisplayStateIntrusive = ADAPTER_DISPLAY::DdiGetDisplayStateIntrusive(
                              v13,
                              (struct _DXGKARG_GETDISPLAYSTATE_INTRUSIVE *)v16,
                              (__int64)v10);
    if ( DisplayStateIntrusive >= 0 )
    {
      *((_DWORD *)this + 321) = v7;
    }
    wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset((void **)&v18);
    if ( v5 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v5 + 8));
    }
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v19 + 40));
    return (unsigned int)DisplayStateIntrusive;
  }
  else
  {
    WdLogSingleEntry1(6LL, 8 * v7);
    WdLogGlobalForLineNumber = 1650;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Out of memory allocating black screen intrusive data (size 0x%I64x)",
      8 * v7,
      0LL,
      0LL,
      0LL,
      0LL);
    wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset((void **)&v18);
    if ( v5 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v5 + 8));
    }
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v19 + 40));
    return 3221225495LL;
  }
}
