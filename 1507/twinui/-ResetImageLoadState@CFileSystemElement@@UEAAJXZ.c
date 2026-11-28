/*
 * XREFs of ?ResetImageLoadState@CFileSystemElement@@UEAAJXZ @ 0x180366930
 * Callers:
 *     ?_ResetTile@CFileSystemElement@@IEAAXXZ @ 0x180368588 (-_ResetTile@CFileSystemElement@@IEAAXXZ.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InvalidateThumbnail@CFileSystemElement@@QEAAXXZ @ 0x1803656DC (-InvalidateThumbnail@CFileSystemElement@@QEAAXXZ.c)
 *     ?SetViewMode@CFileSystemElement@@QEAAXW4TOUCHVIEW_VIEW_MODE@@@Z @ 0x1803672E0 (-SetViewMode@CFileSystemElement@@QEAAXW4TOUCHVIEW_VIEW_MODE@@@Z.c)
 *     ?_AddVideoAdornment@CFileSystemElement@@IEAAJXZ @ 0x1803679B0 (-_AddVideoAdornment@CFileSystemElement@@IEAAJXZ.c)
 *     ?_InitializePaintState@CFileSystemElement@@IEAAXXZ @ 0x1803682C4 (-_InitializePaintState@CFileSystemElement@@IEAAXXZ.c)
 */

__int64 __fastcall CFileSystemElement::ResetImageLoadState(CFileSystemElement *this)
{
  int v2; // edi
  __int64 v3; // rdi
  unsigned int v4; // r15d
  char *v5; // r15

  v2 = 0;
  if ( *((_DWORD *)this + 133) != (unsigned int)CLauncherSettings::GetScaleFactorForPart((__int64)this, 0) )
  {
    if ( (CFileSystemElement::SetViewMode((char *)this - 400, *((unsigned int *)this + 120)),
          (v3 = *((_QWORD *)this + 43)) == 0)
      || (v4 = *((_DWORD *)this + 116)) == 0
      || (((*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 104LL))(*((_QWORD *)this + 43), v4),
           *((_DWORD *)this + 116) = 0,
           this == (CFileSystemElement *)400)
        ? (v5 = 0LL)
        : (v5 = (char *)this + 16),
          v2 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 43) + 96LL))(
                 *((_QWORD *)this + 43),
                 v5,
                 (char *)this + 464),
          v2 >= 0) )
    {
      v2 = CFileSystemElement::_AddVideoAdornment((CFileSystemElement *)((char *)this - 400));
    }
  }
  *((_DWORD *)this + 108) = 1;
  CFileSystemElement::_InitializePaintState((CFileSystemElement *)((char *)this - 400));
  CFileSystemElement::InvalidateThumbnail((CFileSystemElement *)((char *)this - 400));
  return (unsigned int)v2;
}
