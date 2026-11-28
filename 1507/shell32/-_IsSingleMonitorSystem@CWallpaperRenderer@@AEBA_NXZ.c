/*
 * XREFs of ?_IsSingleMonitorSystem@CWallpaperRenderer@@AEBA_NXZ @ 0x18006CBF4
 * Callers:
 *     ?_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA?AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z @ 0x18006C35C (-_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA-AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x18006CC14 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CWallpaperRenderer::_IsSingleMonitorSystem(CWallpaperRenderer *this)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 2);
  result = 0LL;
  if ( !v1 || *(int *)(v1 + 320) < 2 )
    return 1LL;
  return result;
}
