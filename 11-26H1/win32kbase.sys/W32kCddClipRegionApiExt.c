/*
 * XREFs of ?W32kCddClipRegionApiExt@@YAHPEAPEAVREGION_CORE@@PEAV1@PEBU_CLIPOBJ@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall W32kCddClipRegionApiExt(struct REGION_CORE **a1, struct REGION_CORE *a2, const struct _CLIPOBJ *a3)
{
  unsigned int v6; // ebx
  int (*v7)(void); // rax
  unsigned int (__fastcall *v8)(struct REGION_CORE **, struct REGION_CORE *, const struct _CLIPOBJ *); // rax

  v6 = 0;
  v7 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 464LL);
  if ( v7 )
  {
    if ( v7() >= 0 )
    {
      v8 = *(unsigned int (__fastcall **)(struct REGION_CORE **, struct REGION_CORE *, const struct _CLIPOBJ *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 472LL);
      if ( v8 )
      {
        return v8(a1, a2, a3);
      }
    }
  }
  return v6;
}
