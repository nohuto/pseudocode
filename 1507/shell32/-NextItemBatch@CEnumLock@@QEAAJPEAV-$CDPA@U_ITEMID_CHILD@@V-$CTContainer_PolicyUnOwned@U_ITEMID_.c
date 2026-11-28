/*
 * XREFs of ?NextItemBatch@CEnumLock@@QEAAJPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAH@Z @ 0x18046B294
 * Callers:
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x18046D7C4 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CEnumLock::NextItemBatch(__int64 a1, int **a2, _DWORD *a3)
{
  unsigned int v6; // esi
  int *v7; // rax
  int v8; // eax
  int *v9; // rax
  int v10; // eax

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 24LL))(*(_QWORD *)(a1 + 8));
  v6 = 0;
  *a3 = *(_DWORD *)(a1 + 24) != 0;
  v7 = *(int **)(a1 + 16);
  if ( v7 )
    v8 = *v7;
  else
    v8 = 0;
  if ( v8 )
  {
    v9 = *(int **)(a1 + 16);
    *(_QWORD *)(a1 + 16) = 0LL;
    *a2 = v9;
    *a3 = 0;
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 32LL))(*(_QWORD *)(a1 + 8));
  if ( *a2 )
    v10 = **a2;
  else
    v10 = 0;
  LOBYTE(v6) = v10 == 0;
  return v6;
}
