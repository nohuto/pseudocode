/*
 * XREFs of ?GetAccessibleLibraryLocationCount@@YAJPEAUILibraryDescription@@PEAK@Z @ 0x1802FF5FC
 * Callers:
 *     ?IsNonEmptyLibrary@@YAHPEAUIShellItem@@@Z @ 0x18014D2C4 (-IsNonEmptyLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1803461F4 (-_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     CommitLibraryChanges @ 0x180526EC8 (CommitLibraryChanges.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z @ 0x1803032BC (-IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetAccessibleLibraryLocationCount(struct ILibraryDescription *a1, unsigned int *a2)
{
  int v4; // esi
  signed int v5; // edi
  __int64 v6; // rax
  struct ILocationDescription *v8; // [rsp+20h] [rbp-28h] BYREF

  v4 = (*(__int64 (__fastcall **)(struct ILibraryDescription *))(*(_QWORD *)a1 + 104LL))(a1);
  v5 = *a2 - 1;
  if ( v4 < 0 )
  {
LABEL_7:
    *a2 = 0;
  }
  else
  {
    while ( v5 >= 0 )
    {
      v6 = *(_QWORD *)a1;
      v8 = 0LL;
      v4 = (*(__int64 (__fastcall **)(struct ILibraryDescription *, _QWORD, struct ILocationDescription **))(v6 + 112))(
             a1,
             (unsigned int)v5,
             &v8);
      if ( v4 < 0 )
        goto LABEL_7;
      if ( !(unsigned int)IsAccessibleLibraryLocation(v8) )
        --*a2;
      (*(void (__fastcall **)(struct ILocationDescription *))(*(_QWORD *)v8 + 16LL))(v8);
      --v5;
    }
  }
  return (unsigned int)v4;
}
