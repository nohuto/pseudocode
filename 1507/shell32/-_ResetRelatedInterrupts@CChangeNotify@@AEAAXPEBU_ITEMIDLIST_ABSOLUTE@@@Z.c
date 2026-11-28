/*
 * XREFs of ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800CE670
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800CDB70 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800AB908 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x1800ABE40 (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 *     ?Reset@CFSInterruptSource@@UEAAJH@Z @ 0x1800C9DA0 (-Reset@CFSInterruptSource@@UEAAJH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CChangeNotify::_ResetRelatedInterrupts(CChangeNotify *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  struct CIDLNode *v2; // rcx
  struct _ITEMIDLIST_ABSOLUTE **v3; // r8
  CIDLMatchMany *v4; // rbx
  struct _DPA *v5; // rcx
  HANDLE ProcessHeap; // rax
  __int64 (__fastcall *v7)(CFSInterruptSource *, int); // rsi
  LPVOID lpMem; // [rsp+30h] [rbp+8h] BYREF

  v2 = (struct CIDLNode *)*((_QWORD *)this + 6);
  if ( v2 )
  {
    if ( (int)CIDLTree::MatchMany(v2, 7, a2, (CIDLMatchMany **)&lpMem) >= 0 )
    {
      v4 = (CIDLMatchMany *)lpMem;
      while ( !(unsigned int)CIDLMatchMany::Next(v4, (__int64 *)&lpMem, v3) )
      {
        v7 = *(__int64 (__fastcall **)(CFSInterruptSource *, int))(*(_QWORD *)lpMem + 40LL);
        if ( v7 == CFSInterruptSource::Reset )
          CFSInterruptSource::Reset((CFSInterruptSource *)lpMem, 0);
        else
          v7((CFSInterruptSource *)lpMem, 0);
      }
      if ( v4 )
      {
        v5 = (struct _DPA *)*((_QWORD *)v4 + 4);
        if ( v5 )
        {
          g_pfn_DPA_DestroyCallback(v5, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
          *((_QWORD *)v4 + 4) = 0LL;
          DPA_Destroy(0LL);
          *((_QWORD *)v4 + 4) = 0LL;
        }
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v4);
      }
    }
  }
}
