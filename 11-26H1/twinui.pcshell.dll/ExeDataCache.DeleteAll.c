/*
 * XREFs of ?DeleteAll@ExeDataCache@@QEAAXXZ
 * Callers:
 *     ?Reset@Win32AppStateManager@@UEAAXXZ
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@QEAUHWND__@@UExeData@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UExeData@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@QEAUHWND__@@UExeData@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UExeData@@@std@@PEAX@1@@Z
 */

void __fastcall ExeDataCache::DeleteAll(PSRWLOCK SRWLock)
{
  _QWORD *Ptr; // rbx

  AcquireSRWLockExclusive(SRWLock);
  Ptr = SRWLock[1].Ptr;
  std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,ExeData>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<HWND__ * const,ExeData>,void *>>>(
    (__int64)&SRWLock[1],
    (__int64)&SRWLock[1],
    Ptr[1]);
  Ptr[1] = Ptr;
  *Ptr = Ptr;
  Ptr[2] = Ptr;
  SRWLock[2].Ptr = 0LL;
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
  }
}
