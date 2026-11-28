/*
 * XREFs of ?Next@?$CEnumAny@UIEnumIDList@@PEAU_ITEMID_CHILD@@@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1801124F0
 * Callers:
 *     ?_CreateButtons@CCommandModuleInner@@AEAAJXZ @ 0x18011197C (-_CreateButtons@CCommandModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Next@CCommandFolderEnum@@MEAAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x180112600 (-_Next@CCommandFolderEnum@@MEAAHPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CEnumAny<IEnumIDList,_ITEMID_CHILD *>::Next(
        CCommandFolderEnum *this,
        unsigned int a2,
        char *a3,
        unsigned int *a4)
{
  unsigned int v7; // edi
  unsigned int v9; // ebx
  __int64 (__fastcall *v10)(CCommandFolderEnum *__hidden, struct _ITEMID_CHILD **); // r15
  int v11; // eax

  v7 = 0;
  v9 = 0;
  memset_0(a3, 0, 8LL * a2);
  if ( a2 )
  {
    do
    {
      v10 = *(__int64 (__fastcall **)(CCommandFolderEnum *__hidden, struct _ITEMID_CHILD **))(*(_QWORD *)this + 64LL);
      if ( v10 == CCommandFolderEnum::_Next )
        v11 = CCommandFolderEnum::_Next(this, (struct _ITEMID_CHILD **)&a3[8 * v9]);
      else
        v11 = v10(this, (struct _ITEMID_CHILD **)&a3[8 * v9]);
      if ( !v11 )
        break;
      ++*((_DWORD *)this + 3);
      ++v9;
    }
    while ( v9 < a2 );
  }
  if ( a4 )
    *a4 = v9;
  LOBYTE(v7) = a2 != v9;
  return v7;
}
