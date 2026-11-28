/*
 * XREFs of ?GetDataForPackageName@CRegistryPackageList@@QEAA_NPEBGPEAI1@Z @ 0x1805A52CC
 * Callers:
 *     ?_ReconcilePackageListWithStateStore@CRegistryPackageChangeListenerBase@@AEAAJPEAVCRegistryPackageList@@PEAUIAppItemsState@@AEAV?$CDPANewMem@UAppStateUpdateItem@CRegistryPackageChangeListenerBase@@@@@Z @ 0x180106274 (-_ReconcilePackageListWithStateStore@CRegistryPackageChangeListenerBase@@AEAAJPEAVCRegistryPacka.c)
 * Callees:
 *     DPA_Search @ 0x1800A83A0 (DPA_Search.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?Create@CPackageInformation@CRegistryPackageList@@SAJPEBGIIPEAPEAV12@@Z @ 0x1805A510C (-Create@CPackageInformation@CRegistryPackageList@@SAJPEBGIIPEAPEAV12@@Z.c)
 *     ?Destroy@CPackageInformation@CRegistryPackageList@@SAXPEAV12@@Z @ 0x1805A51DC (-Destroy@CPackageInformation@CRegistryPackageList@@SAXPEAV12@@Z.c)
 */

bool __fastcall CRegistryPackageList::GetDataForPackageName(
        HDPA *this,
        const unsigned __int16 *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  bool v4; // bl
  unsigned int v5; // esi
  unsigned int v9; // edi
  int v10; // eax
  _DWORD *Ptr; // rax
  bool result; // al
  void *pFind; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  v5 = -1;
  v9 = 0;
  if ( this[1] && (int)CRegistryPackageList::CPackageInformation::Create(a2, 0, 0, (LPVOID **)&pFind) >= 0 )
  {
    v10 = DPA_Search(this[1], pFind, 0, (PFNDACOMPARE)CRegistryPackageList::CPackageInformation::Compare, 0LL, 1u);
    if ( v10 != -1 )
    {
      Ptr = DPA_GetPtr(this[1], v10);
      v4 = 1;
      v9 = Ptr[6];
      v5 = Ptr[7];
    }
    CRegistryPackageList::CPackageInformation::Destroy((struct CPackageInformation *)pFind);
  }
  result = v4;
  *a4 = v5;
  *a3 = v9;
  return result;
}
