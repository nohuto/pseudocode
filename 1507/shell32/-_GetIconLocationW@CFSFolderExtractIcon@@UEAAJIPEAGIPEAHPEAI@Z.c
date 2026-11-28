/*
 * XREFs of ?_GetIconLocationW@CFSFolderExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1803FFB00
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     LookupBackIconIndex @ 0x1800C1500 (LookupBackIconIndex.c)
 *     IsElevationRequired @ 0x18020C9B0 (IsElevationRequired.c)
 */

__int64 __fastcall CFSFolderExtractIcon::_GetIconLocationW(
        CFSFolderExtractIcon *this,
        __int16 a2,
        char *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  __int64 v7; // rbp
  char v9; // di
  __int64 result; // rax
  int v11; // r8d

  v7 = a4;
  *(_WORD *)a3 = 0;
  v9 = a2;
  result = 1LL;
  if ( (a2 & 0x40) == 0 )
  {
    if ( *((_DWORD *)this + 12) == 1 )
    {
      *((_DWORD *)this + 9) |= 0x200u;
    }
    else if ( *((_DWORD *)this + 12) == 2 )
    {
      *((_DWORD *)this + 9) |= 0x400u;
    }
    if ( (a2 & 0x200) != 0 )
    {
      v11 = *((_DWORD *)this + 9);
      if ( (v11 & 0x600) == 0 )
      {
        if ( (unsigned int)LookupBackIconIndex(*((unsigned __int16 **)this + 5), *((_DWORD *)this + 8), v11 | 0x200u) == -1 )
        {
          if ( (unsigned int)LookupBackIconIndex(
                               *((unsigned __int16 **)this + 5),
                               *((_DWORD *)this + 8),
                               *((_DWORD *)this + 9) | 0x400u) == -1 )
          {
            if ( (v9 & 0x20) != 0 )
              return 2147483658LL;
            *((_DWORD *)this + 9) |= IsElevationRequired(*((PCWSTR *)this + 5)) ? 512 : 1024;
          }
          else
          {
            *((_DWORD *)this + 9) |= 0x400u;
          }
        }
        else
        {
          *((_DWORD *)this + 9) |= 0x200u;
        }
      }
    }
    *a6 = *((_DWORD *)this + 9);
    *a5 = *((_DWORD *)this + 8);
    return StringCchCopyW(a3, v7, *((char **)this + 5));
  }
  return result;
}
