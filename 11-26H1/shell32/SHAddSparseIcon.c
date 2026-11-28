/*
 * XREFs of SHAddSparseIcon @ 0x1800340F0
 * Callers:
 *     SHELL32_SHAddSparseIcon @ 0x180034060 (SHELL32_SHAddSparseIcon.c)
 * Callees:
 *     ?IconCacheReady@@YAHXZ @ 0x180034180 (-IconCacheReady@@YAHXZ.c)
 *     ?ConvertGILtoRE@CRecoveryTable@@SAII@Z @ 0x18003439C (-ConvertGILtoRE@CRecoveryTable@@SAII@Z.c)
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x18003440C (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 */

__int64 __fastcall SHAddSparseIcon(unsigned __int16 *a1, int a2, unsigned int a3)
{
  unsigned int v6; // ebx
  _RTL_CRITICAL_SECTION *v7; // rax
  __int64 v8; // rcx
  unsigned int v9; // eax
  _RTL_CRITICAL_SECTION *v10; // rax

  v6 = -1;
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v7);
  if ( (unsigned int)IconCacheReady() )
  {
    v9 = CRecoveryTable::ConvertGILtoRE(a3);
    v6 = CIconCache::AddSparseIcon(g_pIconCache, 0LL, 0, a1, a2, v9 | 1);
  }
  v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v8);
  LeaveCriticalSection(v10);
  return v6;
}
