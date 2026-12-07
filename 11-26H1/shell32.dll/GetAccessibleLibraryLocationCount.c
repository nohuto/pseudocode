/*
 * XREFs of ?GetAccessibleLibraryLocationCount@@YAJPEAUILibraryDescription@@PEAK@Z
 * Callers:
 *     ?_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 *     ?IsNonEmptyLibrary@@YAHPEAUIShellItem@@@Z
 *     CommitLibraryChanges
 * Callees:
 *     ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
      {
        goto LABEL_7;
      }
      if ( !IsAccessibleLibraryLocation(v8) )
      {
        --*a2;
      }
      (*(void (__fastcall **)(struct ILocationDescription *))(*(_QWORD *)v8 + 16LL))(v8);
      --v5;
    }
  }
  return (unsigned int)v4;
}
