/*
 * XREFs of ?SetImageListSize@CIconCache@@QEAAJXZ @ 0x18003F730
 * Callers:
 *     IconCacheRestore @ 0x18008CBAC (IconCacheRestore.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CIconCache::SetImageListSize(CIconCache *this, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  unsigned int *v4; // rcx
  unsigned int v5; // ebp
  __int64 v6; // rsi
  __int64 v7; // rax
  int v8; // eax

  v3 = 0LL;
  v4 = (unsigned int *)*((_QWORD *)g_pIconCache + 5);
  if ( v4 )
    v5 = *v4;
  else
    v5 = 0;
  v6 = 0LL;
  do
  {
    if ( v6 >= 40 )
      break;
    v7 = Global_WindowsStorage_Untyped_rgshil(v4, v3, a3);
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v6 + v7) + 152LL))(*(_QWORD *)(v6 + v7), v5);
    v6 += 8LL;
    v3 = (unsigned int)v8;
  }
  while ( v8 >= 0 );
  return (unsigned int)v3;
}
