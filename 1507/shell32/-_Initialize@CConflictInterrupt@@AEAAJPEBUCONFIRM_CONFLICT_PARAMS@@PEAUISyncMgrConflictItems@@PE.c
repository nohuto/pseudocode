/*
 * XREFs of ?_Initialize@CConflictInterrupt@@AEAAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUIConflictOperationScheduler@@@Z @ 0x1803B4620
 * Callers:
 *     ?s_CreateInstance@CConflictInterrupt@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUIConflictOperationScheduler@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B5E74 (-s_CreateInstance@CConflictInterrupt@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 */

__int64 __fastcall CConflictInterrupt::_Initialize(
        CConflictInterrupt *this,
        const struct CONFIRM_CONFLICT_PARAMS *a2,
        struct IUnknown *a3,
        struct IUnknown *a4)
{
  int v4; // r10d

  v4 = 8;
  if ( (*((_BYTE *)a2 + 8) & 2) != 0 )
    v4 = 12;
  if ( (*((_BYTE *)a2 + 8) & 1) != 0 )
    v4 |= 0x100u;
  *((_DWORD *)this + 7) = v4;
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 6) + *((_DWORD *)a2 + 7);
  *((_DWORD *)this + 9) = *((_DWORD *)a2 + 3);
  ATL::AtlComPtrAssign((struct IUnknown **)this + 5, a3);
  ATL::AtlComPtrAssign((struct IUnknown **)this + 6, a4);
  return 0LL;
}
