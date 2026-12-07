/*
 * XREFs of ?SrcSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 * Callers:
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0@Z
 *     ?bSpUpdateShape@@YAHPEAVSPRITE@@KAEAVOPTAPIDCOBJ@@1KPEAU_BLENDFUNCTION@@PEAU_POINTL@@PEAUtagSIZE@@PEAU_RECTL@@@Z
 *     NtGdiGetPixel
 * Callees:
 *     <none>
 */

__int64 __fastcall SrcSurfaceAccessCheck(struct SURFACE *a1)
{
  unsigned int v1; // ebx
  int v3; // eax

  v1 = 0;
  if ( !*((_DWORD *)a1 + 164) || ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) == *((_DWORD *)a1 + 164) )
  {
    v3 = *((_DWORD *)a1 + 28);
    if ( (v3 & 0x800) != 0 )
    {
      return (unsigned int)UserSurfaceAccessCheck(*((_QWORD *)a1 + 81));
    }
    else
    {
      if ( (v3 & 0x10000000) == 0 )
      {
        return 1;
      }
      return (unsigned int)UserScreenAccessCheck();
    }
  }
  return v1;
}
