/*
 * XREFs of ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x180079E70
 * Callers:
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x180008F40 (-_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x18007A0CC (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?CleanUpLog@CUADBLog@@QEAAJXZ @ 0x1804C5538 (-CleanUpLog@CUADBLog@@QEAAJXZ.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x1804C6030 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x1804C631C (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UUADR_ENTRY@CUADBLog@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x18007C100 (-Destroy@-$CDPA_Base@UUADR_ENTRY@CUADBLog@@VCTContainer_PolicyNewMem@@@@QEAAHXZ.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x1804C5688 (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x1804C58E0 (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CUADBLog::_UnlockLong(__int64 SecuritySet)
{
  int v2; // edi
  _DWORD *v3; // rax
  __int64 v4; // rbx
  __int64 v5; // r15
  __int64 v7; // rdx
  int v8; // r8d
  int v9; // eax

  EnterCriticalSection((LPCRITICAL_SECTION)(SecuritySet + 48));
  LeaveCriticalSection((LPCRITICAL_SECTION)(SecuritySet + 8));
  v2 = 0;
  v3 = *(_DWORD **)(SecuritySet + 1192);
  if ( v3 )
    LODWORD(v3) = *v3;
  v4 = 0LL;
  v5 = (int)v3;
  while ( v4 < v5 )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(SecuritySet + 1192) + 8LL) + 8 * v4);
    switch ( *(_DWORD *)v7 )
    {
      case 0:
        v8 = 0;
LABEL_12:
        v9 = CUADBLog::DeleteEntry2(SecuritySet, (const unsigned __int16 *)(v7 + 4), v8);
LABEL_13:
        v2 = v9;
        break;
      case 1:
        v9 = CUADBLog::RenameEntry(
               SecuritySet,
               (const unsigned __int16 *)(v7 + 4),
               (const unsigned __int16 *)(v7 + 524));
        goto LABEL_13;
      case 2:
        v8 = 1;
        goto LABEL_12;
    }
    ++v4;
    if ( v2 < 0 )
      break;
  }
  CDPA_Base<CUADBLog::UADR_ENTRY,CTContainer_PolicyNewMem>::Destroy(SecuritySet + 1192);
  LeaveCriticalSection((LPCRITICAL_SECTION)(SecuritySet + 48));
  return (unsigned int)v2;
}
