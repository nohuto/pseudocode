/*
 * XREFs of ??0ShellExperienceListener@@QEAA@$$QEAU0@@Z @ 0x18008D664
 * Callers:
 *     ?push_back@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@QEAAX$$QEAUShellExperienceListener@@@Z @ 0x18009B7F0 (-push_back@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@.c)
 *     ??$_Emplace_reallocate@UShellExperienceListener@@@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@AEAAPEAUShellExperienceListener@@QEAU2@$$QEAU2@@Z @ 0x180114FAC (--$_Emplace_reallocate@UShellExperienceListener@@@-$vector@UShellExperienceListener@@V-$allocato.c)
 *     ??$_Uninitialized_move@PEAUShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@YAPEAUShellExperienceListener@@QEAU1@0PEAU1@AEAV?$allocator@UShellExperienceListener@@@0@@Z @ 0x180115320 (--$_Uninitialized_move@PEAUShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellExperienceListener::ShellExperienceListener(__int64 a1, __int64 a2)
{
  __int64 *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  char v11; // [rsp+20h] [rbp-18h] BYREF
  char v12; // [rsp+28h] [rbp-10h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_BYTE *)(a1 + 32) = 0;
  if ( a1 != a2 )
  {
    WindowsDeleteString(0LL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)a1 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
    v4 = (__int64 *)(a2 + 8);
    v5 = 0LL;
    if ( &v11 != (char *)(a2 + 8) )
    {
      v5 = *v4;
      *v4 = 0LL;
    }
    v6 = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 8) = v5;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    v7 = (__int64 *)(a2 + 16);
    v8 = 0LL;
    if ( &v12 != (char *)(a2 + 16) )
    {
      v8 = *v7;
      *v7 = 0LL;
    }
    v9 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = v8;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
    *(_BYTE *)(a1 + 32) = *(_BYTE *)(a2 + 32);
  }
  return a1;
}
