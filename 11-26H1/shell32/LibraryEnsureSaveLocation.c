/*
 * XREFs of LibraryEnsureSaveLocation @ 0x18052833C
 * Callers:
 *     CommitLibraryChanges @ 0x180526EC8 (CommitLibraryChanges.c)
 *     ?s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z @ 0x18052ACB0 (-s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z @ 0x1803032BC (-IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     HasDefaultSaveLocation @ 0x1805276B4 (HasDefaultSaveLocation.c)
 *     SetLibraryDefaultSaveLocation @ 0x1805284FC (SetLibraryDefaultSaveLocation.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall LibraryEnsureSaveLocation(__int64 *a1)
{
  int v2; // ebp
  int v3; // eax
  BOOL v4; // edi
  int v5; // ebx
  __int64 v6; // rcx
  unsigned int i; // esi
  __int64 v8; // rax
  struct ILocationDescription *v10; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v11; // [rsp+28h] [rbp-50h] BYREF

  v2 = HasDefaultSaveLocation(a1, 2);
  v3 = HasDefaultSaveLocation(a1, 3);
  v4 = v3;
  if ( !v2 || (v5 = 0, !v3) )
  {
    v6 = *a1;
    v11 = 0;
    v5 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v6 + 104))(a1, &v11);
    if ( v5 >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        if ( v2 && v4 || i >= v11 )
        {
          if ( v5 >= 0 && (!v2 || !v4) )
            return (unsigned int)-2147467259;
          return (unsigned int)v5;
        }
        v8 = *a1;
        v10 = 0LL;
        if ( (*(int (__fastcall **)(__int64 *, _QWORD, struct ILocationDescription **))(v8 + 112))(a1, i, &v10) >= 0 )
          break;
LABEL_17:
        ;
      }
      if ( IsAccessibleLibraryLocation(v10) )
      {
        if ( v2 )
        {
          if ( v5 >= 0 )
          {
LABEL_14:
            if ( !v4 )
            {
              v5 = SetLibraryDefaultSaveLocation(a1, 3LL, i);
              v4 = v5 >= 0;
            }
          }
        }
        else
        {
          v5 = SetLibraryDefaultSaveLocation(a1, 2LL, i);
          if ( v5 >= 0 )
          {
            v2 = 1;
            goto LABEL_14;
          }
        }
      }
      (*(void (__fastcall **)(struct ILocationDescription *))(*(_QWORD *)v10 + 16LL))(v10);
      goto LABEL_17;
    }
  }
  return (unsigned int)v5;
}
