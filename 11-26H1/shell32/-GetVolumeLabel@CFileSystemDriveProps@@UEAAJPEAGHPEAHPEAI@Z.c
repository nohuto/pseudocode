/*
 * XREFs of ?GetVolumeLabel@CFileSystemDriveProps@@UEAAJPEAGHPEAHPEAI@Z @ 0x180360000
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetMaxVolumeLabelLength@@YA_KPEBG@Z @ 0x1802D50D0 (-GetMaxVolumeLabelLength@@YA_KPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFileSystemDriveProps::GetVolumeLabel(
        CFileSystemDriveProps *this,
        unsigned __int16 *a2,
        int a3,
        int *a4,
        unsigned int *a5)
{
  int v5; // ebp
  unsigned int v8; // ebx
  unsigned __int64 MaxVolumeLabelLength; // rax
  WCHAR pszStr1[12]; // [rsp+20h] [rbp-88h] BYREF
  WCHAR pszStr2[32]; // [rsp+38h] [rbp-70h] BYREF

  v5 = 0;
  if ( !a2
    || !a3
    || (*a2 = 0,
        v5 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 120LL))(*((_QWORD *)this + 3)),
        v5 >= 0) )
  {
    if ( a4 )
    {
      *a4 = 1;
      if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 360LL))(*((_QWORD *)this + 3))
        || (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 392LL))(*((_QWORD *)this + 3))
        && !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 424LL))(*((_QWORD *)this + 3)) )
      {
        *a4 = 0;
      }
      if ( !*a4
        && (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 392LL))(*((_QWORD *)this + 3))
        && (*(unsigned int (__fastcall **)(_QWORD, WCHAR *, __int64))(**((_QWORD **)this + 3) + 160LL))(
             *((_QWORD *)this + 3),
             pszStr1,
             10LL)
        && StrCmpICW(pszStr1, L"CDFS") )
      {
        *a4 = 1;
      }
    }
    if ( a5 )
    {
      v8 = 11;
      if ( (*(unsigned int (__fastcall **)(_QWORD, WCHAR *, __int64))(**((_QWORD **)this + 3) + 160LL))(
             *((_QWORD *)this + 3),
             pszStr2,
             30LL) )
      {
        MaxVolumeLabelLength = GetMaxVolumeLabelLength(pszStr2);
        if ( !MaxVolumeLabelLength )
          LODWORD(MaxVolumeLabelLength) = 11;
        v8 = MaxVolumeLabelLength;
      }
      *a5 = v8;
    }
  }
  return (unsigned int)v5;
}
