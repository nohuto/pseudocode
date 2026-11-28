/*
 * XREFs of DPA_Create @ 0x180536E50
 * Callers:
 *     ?Create@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z @ 0x1801DFF8C (-Create@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z.c)
 *     ?_EnsureDPA@CAutoplayUIManager@@AEAAJXZ @ 0x1801F7AC4 (-_EnsureDPA@CAutoplayUIManager@@AEAAJXZ.c)
 *     ?_ProcessResult@CImmersiveLauncherSearchTaskBase@@IEAAJPEAUIPropertyStoreCache@@0@Z @ 0x1802802DC (-_ProcessResult@CImmersiveLauncherSearchTaskBase@@IEAAJPEAUIPropertyStoreCache@@0@Z.c)
 *     ?FillFileTypesArray@@YAJPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x180424400 (-FillFileTypesArray@@YAJPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV-$.c)
 *     SHDisplayNameFromScopeAndSubQueries @ 0x180516874 (SHDisplayNameFromScopeAndSubQueries.c)
 * Callees:
 *     <none>
 */

HDPA __stdcall DPA_Create(int cItemGrow)
{
  HANDLE ProcessHeap; // rdi
  HDPA result; // rax

  ProcessHeap = GetProcessHeap();
  result = (HDPA)HeapAlloc(ProcessHeap, 8u, 0x20uLL);
  if ( result )
  {
    *((_QWORD *)result + 2) = ProcessHeap;
    if ( cItemGrow < 8 )
      cItemGrow = 8;
    *((_DWORD *)result + 7) = cItemGrow;
  }
  return result;
}
