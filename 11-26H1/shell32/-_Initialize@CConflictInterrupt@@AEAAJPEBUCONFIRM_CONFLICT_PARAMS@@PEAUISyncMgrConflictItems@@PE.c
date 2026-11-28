/*
 * XREFs of ?_Initialize@CConflictInterrupt@@AEAAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUIConflictOperationScheduler@@@Z @ 0x1803869F4
 * Callers:
 *     ?s_CreateInstance@CConflictInterrupt@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUIConflictOperationScheduler@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E8048 (-s_CreateInstance@CConflictInterrupt@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800C60DC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 */

__int64 __fastcall CConflictInterrupt::_Initialize(
        CConflictInterrupt *this,
        const struct CONFIRM_CONFLICT_PARAMS *a2,
        struct IUnknown *a3,
        struct IUnknown *a4)
{
  int v4; // ebx
  int v8; // r10d
  int v9; // edx
  int v10; // ecx
  int v11; // eax

  v4 = *((_DWORD *)a2 + 2);
  v8 = (v4 & 2) != 0 ? 12 : 8;
  if ( (v4 & 1) != 0 )
    v8 = (*((_DWORD *)a2 + 2) & 2) != 0 ? 268 : 264;
  v9 = v8 | 0x400;
  if ( (v4 & 0x100) == 0 )
    v9 = v8;
  v10 = v9 | 0x800;
  if ( (v4 & 0x200) == 0 )
    v10 = v9;
  v11 = v10 | 0x1000;
  if ( (v4 & 0x400) == 0 )
    v11 = v10;
  *((_DWORD *)this + 7) = v11;
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 6) + *((_DWORD *)a2 + 7);
  *((_DWORD *)this + 9) = *((_DWORD *)a2 + 3);
  ATL::AtlComPtrAssign((struct IUnknown **)this + 5, a3);
  ATL::AtlComPtrAssign((struct IUnknown **)this + 6, a4);
  return 0LL;
}
