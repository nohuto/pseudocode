/*
 * XREFs of ?DmmGetNumPathsFromClientVidPn@@YAIPEAVDXGADAPTER@@E@Z
 * Callers:
 *     ?CalcActivePathDisplayConfigBufferSizeCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 */

__int64 __fastcall DmmGetNumPathsFromClientVidPn(struct DXGADAPTER *a1, char a2)
{
  __int64 v2; // rbx
  VIDPN_MGR *v4; // rbx
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  __int64 v6; // rdx
  __int64 v7; // rax
  unsigned int v8; // ebx
  unsigned int v9; // eax
  __int64 v10; // rcx
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF
  __int64 v13; // [rsp+40h] [rbp+18h] BYREF

  v2 = *((_QWORD *)a1 + 404);
  if ( !v2 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 15925;
    return 0LL;
  }
  v4 = *(VIDPN_MGR **)(v2 + 104);
  if ( !v4 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 15933;
    return 0LL;
  }
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v13, (__int64)v4);
  v12 = 0LL;
  ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(v4);
  auto_rc<DMMVIDPN const>::reset(&v12, (__int64)ClientCommittedVidPnRef);
  if ( v12 )
  {
    if ( a2 )
    {
      v6 = 0LL;
      v7 = *(_QWORD *)(v12 + 120);
      v8 = 0;
      if ( v7 != v12 + 120 )
      {
        v6 = v7 - 8;
      }
      while ( v6 )
      {
        v9 = v8 + 1;
        v10 = *(_QWORD *)(v6 + 8);
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 96) + 96LL) + 92LL) )
        {
          v9 = v8;
        }
        v8 = v9;
        v6 = v10 - 8;
        if ( v10 == v12 + 120 )
        {
          v6 = 0LL;
        }
      }
    }
    else
    {
      v8 = *(_DWORD *)(v12 + 136);
    }
  }
  else
  {
    v8 = 0;
  }
  auto_rc<DMMVIDPN const>::reset(&v12, 0LL);
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v13 + 40));
  return v8;
}
