/*
 * XREFs of ?SetImageListSize@CIconCache@@QEAAJXZ @ 0x18019D9E0
 * Callers:
 *     IconCacheRestore @ 0x1801F4D08 (IconCacheRestore.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CIconCache::SetImageListSize(CIconCache *this)
{
  __int64 v1; // rdx
  unsigned int *v2; // rcx
  unsigned int v3; // edi
  int v4; // ebx
  __int64 v5; // rax
  int v6; // eax

  v1 = 0LL;
  v2 = (unsigned int *)*((_QWORD *)g_pIconCache + 5);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  v4 = 0;
  do
  {
    if ( v4 >= 6 )
      break;
    v5 = Global_WindowsStorage_Untyped_rgshil(v2, v1);
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v5 + 8LL * v4) + 152LL))(
           *(_QWORD *)(v5 + 8LL * v4),
           v3);
    ++v4;
    v1 = (unsigned int)v6;
  }
  while ( v6 >= 0 );
  return (unsigned int)v1;
}
