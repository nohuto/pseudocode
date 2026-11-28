/*
 * XREFs of ?_BlindPurgeSystemIcon@@YAXH@Z @ 0x180034E60
 * Callers:
 *     ?_PurgeAllIcons@CIconCache@@AEAAXXZ @ 0x180034DC8 (-_PurgeAllIcons@CIconCache@@AEAAXXZ.c)
 *     PurgeSystemIcon @ 0x18031A060 (PurgeSystemIcon.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall _BlindPurgeSystemIcon(unsigned int a1)
{
  __int64 i; // rbx
  __int64 v3; // rax

  for ( i = 0LL; i != 6; ++i )
  {
    if ( *(_QWORD *)(Global_WindowsStorage_Untyped_rgshil() + 8 * i) )
    {
      v3 = Global_WindowsStorage_Untyped_rgshil();
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(v3 + 8 * i) + 304LL))(
        *(_QWORD *)(v3 + 8 * i),
        a1,
        a1,
        5LL);
    }
  }
}
