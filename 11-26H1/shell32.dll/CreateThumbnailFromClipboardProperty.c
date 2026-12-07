/*
 * XREFs of ?CreateThumbnailFromClipboardProperty@@YAJAEBUtagPROPVARIANT@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z
 * Callers:
 *     ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z
 * Callees:
 *     ?CreateMetaFileFromClipboardProperty@@YAJPEAEIUtagSIZE@@PEAPEAUHBITMAP__@@@Z
 *     __security_check_cookie
 *     CalcBitsOffsetInDIB
 */

__int64 __fastcall CreateThumbnailFromClipboardProperty(
        const struct tagPROPVARIANT *a1,
        struct tagSIZE a2,
        HBITMAP *a3)
{
  unsigned int v3; // ebx
  LARGE_INTEGER hVal; // rcx
  __int64 v5; // rax
  unsigned int v6; // r10d
  CHAR *v7; // rdi

  *a3 = 0LL;
  v3 = -2147221398;
  if ( a1->vt == 71 )
  {
    hVal = a1->hVal;
    if ( *(_DWORD *)(hVal.QuadPart + 4) == -1 && (unsigned int)(*(_DWORD *)hVal.QuadPart - 4) > 4 )
    {
      v5 = *(_QWORD *)(hVal.QuadPart + 8);
      v6 = *(_DWORD *)hVal.QuadPart - 8;
      v7 = (CHAR *)(v5 + 4);
      if ( *(_DWORD *)v5 == 3 )
      {
        return (unsigned int)CreateMetaFileFromClipboardProperty((const BYTE *)(v5 + 4), v6, a2, a3);
      }
      else if ( *(_DWORD *)v5 == 8
             && *(_DWORD *)v7 == 40
             && CalcBitsOffsetInDIB(v5 + 4, v6)
             && (unsigned int)ConvertDIBSECTIONToThumbnail(v7) )
      {
        return 0;
      }
    }
  }
  return v3;
}
