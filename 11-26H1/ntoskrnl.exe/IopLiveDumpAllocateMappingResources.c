/*
 * XREFs of IopLiveDumpAllocateMappingResources
 * Callers:
 *     IopLiveDumpAllocAndInitResources
 * Callees:
 *     ExAllocatePool2
 *     IopAllocateMdl
 *     IopLiveDumpFreeMappingResources
 *     MmAllocateDumpHibernateResources
 */

__int64 __fastcall IopLiveDumpAllocateMappingResources(__int64 a1)
{
  unsigned int v1; // ebp
  PVOID Pool2; // rax
  unsigned int v4; // esi
  unsigned int i; // edi
  __int64 v7; // r15
  unsigned __int64 DumpHibernateResources; // rax
  __int64 v9; // r9
  PVOID Mdl; // rax

  v1 = KeNumberProcessors_0;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 16LL * (unsigned int)KeNumberProcessors_0, 'pmdL');
  *(_QWORD *)(a1 + 896) = Pool2;
  if ( Pool2 )
  {
    v4 = 0;
    *(_DWORD *)(a1 + 888) = v1;
    for ( i = 0; i < v1; ++i )
    {
      v7 = *(_QWORD *)(a1 + 896);
      DumpHibernateResources = MmAllocateDumpHibernateResources(0x10000uLL);
      *(_QWORD *)(v7 + 16LL * i) = DumpHibernateResources;
      if ( !DumpHibernateResources )
      {
        goto LABEL_3;
      }
      Mdl = IopAllocateMdl(DumpHibernateResources, 0x10000u, 0, v9, 0LL, 0);
      *(_QWORD *)(v7 + 16LL * i + 8) = Mdl;
      if ( !Mdl )
      {
        goto LABEL_3;
      }
    }
  }
  else
  {
    *(_DWORD *)(a1 + 888) = 0;
LABEL_3:
    IopLiveDumpFreeMappingResources(a1);
    return (unsigned int)-1073741670;
  }
  return v4;
}
