/*
 * XREFs of ?CollectNonIntrusiveDriverData@DRIVERWHITEBOXINFO@@QEAAJPEAVDXGADAPTER@@@Z
 * Callers:
 *     ?AddDriverWhiteboxInfo@DISPLAYDIAGNOSTICADAPTERDATA@@AEAAJXZ
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DdiGetDisplayStateNonIntrusive@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_GETDISPLAYSTATE_NONINTRUSIVE@@@Z
 *     ?GetNextTarget@DMMVIDEOPRESENTTARGETSET@@QEBAPEBVDMMVIDEOPRESENTTARGET@@QEBV2@@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@QEAAX$$T@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DRIVERWHITEBOXINFO::CollectNonIntrusiveDriverData(DRIVERWHITEBOXINFO *this, ADAPTER_DISPLAY **a2)
{
  __int64 v4; // rbx
  _QWORD *v5; // rbx
  const struct DMMVIDEOPRESENTTARGET *NextTarget; // r8
  unsigned int v7; // edi
  _QWORD *v8; // rax
  __int64 v9; // rcx
  PVOID v10; // rax
  __int64 i; // r8
  __int64 v12; // rdx
  ADAPTER_DISPLAY *v13; // rcx
  int DisplayStateNonIntrusive; // esi
  _DWORD v16[2]; // [rsp+50h] [rbp-38h] BYREF
  PVOID v17; // [rsp+58h] [rbp-30h]
  void *v18; // [rsp+98h] [rbp+10h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+18h] BYREF

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1539;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != nullptr", 1539LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner((DXGADAPTER *)a2) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1540;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter->IsCoreResourceSharedOwner()",
      1540LL,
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
    if ( v7 >= 8 )
    {
      break;
    }
    if ( *((_QWORD *)NextTarget + 14) )
    {
      v9 = 28LL * v7++;
      *(_DWORD *)((char *)this + v9) = *((_DWORD *)NextTarget + 6);
    }
  }
  v10 = operator new[](8 * v7, 0x4B677844u, POOL_FLAG_PAGED);
  v18 = v10;
  if ( v10 )
  {
    for ( i = 0LL; (unsigned int)i < v7; *((_QWORD *)v10 + v12) = (char *)this + 28 * v12 )
    {
      v12 = (unsigned int)i;
      i = (unsigned int)(i + 1);
    }
    v13 = a2[404];
    v16[0] = v7;
    v16[1] = 28;
    v17 = v10;
    DisplayStateNonIntrusive = ADAPTER_DISPLAY::DdiGetDisplayStateNonIntrusive(
                                 v13,
                                 (struct _DXGKARG_GETDISPLAYSTATE_NONINTRUSIVE *)v16,
                                 i);
    if ( DisplayStateNonIntrusive >= 0 )
    {
      *((_DWORD *)this + 56) = v7;
    }
    wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset(&v18);
    if ( v5 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v5 + 8));
    }
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v19 + 40));
    return (unsigned int)DisplayStateNonIntrusive;
  }
  else
  {
    WdLogSingleEntry1(6LL, 8 * v7);
    WdLogGlobalForLineNumber = 1576;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Out of memory allocating black screen non-intursive data (size 0x%I64x)",
      8 * v7,
      0LL,
      0LL,
      0LL,
      0LL);
    wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset(&v18);
    if ( v5 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v5 + 8));
    }
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v19 + 40));
    return 3221225495LL;
  }
}
