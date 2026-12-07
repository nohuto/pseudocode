/*
 * XREFs of ?DmmSetTemporaryVideoOutputTechnology@@YAJQEAXIW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@1@Z
 * Callers:
 *     DpiPdoAddPdo
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?FindById@?$IndexedSet@VDMMVIDEOPRESENTTARGET@@@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DmmSetTemporaryVideoOutputTechnology(
        DXGADAPTER *a1,
        unsigned int a2,
        enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY a3,
        enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY a4)
{
  __int64 v4; // r14
  __int64 result; // rax
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // rax
  unsigned int v13; // ebx
  __int64 v14; // [rsp+70h] [rbp+8h] BYREF

  v4 = a2;
  if ( !a1 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 12658;
    return 3223191554LL;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 12664;
  }
  v9 = *((_QWORD *)a1 + 404);
  if ( !v9 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 12669;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter handle 0x%I64x is a render only adapter.",
      (__int64)a1,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3223191554LL;
  }
  v10 = *(_QWORD *)(v9 + 104);
  if ( v10 )
  {
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v14, *(_QWORD *)(v9 + 104));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v10 + 120) + 72LL));
    v11 = *(_QWORD *)(v10 + 120);
    v12 = IndexedSet<DMMVIDEOPRESENTTARGET>::FindById(v11, v4);
    if ( v12 )
    {
      if ( a3 != D3DKMDT_VOT_UNINITIALIZED )
      {
        *(_DWORD *)(v12 + 80) = a3;
      }
      if ( a4 != D3DKMDT_VOT_UNINITIALIZED )
      {
        *(_DWORD *)(v12 + 84) = a4;
      }
      if ( v11 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v11 + 64));
      }
      v13 = 0;
    }
    else
    {
      WdLogSingleEntry1(2LL, v4);
      WdLogGlobalForLineNumber = 12703;
      if ( v11 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v11 + 64));
      }
      v13 = -1071774971;
    }
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v14 + 40));
    return v13;
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    result = 3223192373LL;
    WdLogGlobalForLineNumber = 12683;
  }
  return result;
}
