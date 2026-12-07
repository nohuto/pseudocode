/*
 * XREFs of ?CreateWin32kImportTable@@YAJPEAXPEAPEAVDXGKW32KIMPORTS@@@Z
 * Callers:
 *     ?DelayLoadWin32k@DXGGLOBAL@@QEAAJPEAX@Z
 * Callees:
 *     ??0W32KIMPORTS@@QEAA@PEAX@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

__int64 __fastcall CreateWin32kImportTable(void *a1, struct DXGKW32KIMPORTS **a2)
{
  W32KIMPORTS *v4; // rax
  struct DXGKW32KIMPORTS *v5; // rcx
  __int64 result; // rax

  v4 = (W32KIMPORTS *)operator new(0x288uLL, 0x4B677844u, POOL_FLAG_PAGED);
  if ( !v4 )
  {
    return 3221225495LL;
  }
  v5 = W32KIMPORTS::W32KIMPORTS(v4, a1);
  if ( !v5 )
  {
    return 3221225495LL;
  }
  result = 0LL;
  *a2 = v5;
  return result;
}
