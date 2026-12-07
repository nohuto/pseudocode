/*
 * XREFs of ??1APIDCOBJ@@QEAA@XZ
 * Callers:
 *     ?DrvGetCurrentDpiInfoFromHDC@@YAJPEAUHDC__@@QEAU_DPI_INFORMATION@@@Z
 *     ?DxgkEngOpenAdapterFromHdc@@YAJPEAU_D3DKMT_OPENADAPTERFROMHDC@@@Z
 *     ?GreGetDCPoint@@YAHPEAUHDC__@@IPEAU_POINTL@@@Z
 *     GreCleanDC
 *     GreCleanDCAndSetOwnerEx
 *     GreGetClipBox
 *     GreGetDeviceCaps
 *     GreGetNearestColor
 *     GreIntersectClipRect
 *     GreRestoreDC
 *     GreSelectBitmap
 *     GreSelectBrush
 *     GreSelectPalette
 *     GreSelectPen
 *     GreSetLayout
 *     GreSetMagicColors
 *     NtGdiCreateMetafileDC
 *     NtGdiGetDeviceCaps
 *     NtGdiGetDeviceCapsAll
 *     ReleaseCacheDC
 * Callees:
 *     ?RestoreAttributesHelper@DCOBJ@@AEAAXXZ
 */

void __fastcall APIDCOBJ::~APIDCOBJ(APIDCOBJ *this)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  _QWORD *v4; // rdx
  _QWORD *v5; // rbx
  __int64 v6; // rax
  _QWORD *v7; // rcx

  if ( !*((_BYTE *)this + 96) )
  {
    *(_QWORD *)this = 0LL;
  }
  v2 = (_QWORD *)((char *)this + 64);
  if ( this != (APIDCOBJ *)-64LL )
  {
    v3 = *v2;
    if ( *(_QWORD **)(*v2 + 8LL) != v2 )
    {
      goto LABEL_17;
    }
    v4 = (_QWORD *)v2[1];
    if ( (_QWORD *)*v4 != v2 )
    {
      goto LABEL_17;
    }
    *v4 = v3;
    *(_QWORD *)(v3 + 8) = v4;
    v2[1] = v2;
    *v2 = v2;
  }
  if ( *(_QWORD *)this )
  {
    if ( *((_DWORD *)this + 2) && (*(_DWORD *)(*(_QWORD *)this + 44LL) & 2) != 0 )
    {
      DCOBJ::RestoreAttributesHelper(this);
      *(_DWORD *)(*(_QWORD *)this + 44LL) &= ~2u;
      *((_DWORD *)this + 2) = 0;
    }
    _InterlockedDecrement16((volatile signed __int16 *)(*(_QWORD *)this + 12LL));
    *(_QWORD *)this = 0LL;
  }
  v5 = (_QWORD *)((char *)this + 32);
  if ( v5 )
  {
    v6 = *v5;
    if ( *(_QWORD **)(*v5 + 8LL) == v5 )
    {
      v7 = (_QWORD *)v5[1];
      if ( (_QWORD *)*v7 == v5 )
      {
        *v7 = v6;
        *(_QWORD *)(v6 + 8) = v7;
        v5[1] = v5;
        *v5 = v5;
        return;
      }
    }
LABEL_17:
    __fastfail(3u);
  }
}
