/*
 * XREFs of ?_BlindPurgeSystemIcon@@YAXH@Z @ 0x1800B4DE8
 * Callers:
 *     ?HandleAssociationChanged@CIconCache@@QEAAXXZ @ 0x18003F9E4 (-HandleAssociationChanged@CIconCache@@QEAAXXZ.c)
 *     PurgeSystemIcon @ 0x18014EE34 (PurgeSystemIcon.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall _BlindPurgeSystemIcon(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebp
  __int64 i; // rsi
  __int64 v5; // rax

  v3 = a1;
  for ( i = 0LL; i < 40; i += 8LL )
  {
    if ( *(_QWORD *)(i + Global_WindowsStorage_Untyped_rgshil(a1, a2, a3)) )
    {
      v5 = Global_WindowsStorage_Untyped_rgshil(a1, a2, a3);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(i + v5) + 304LL))(
        *(_QWORD *)(i + v5),
        v3,
        v3,
        5LL);
    }
  }
}
