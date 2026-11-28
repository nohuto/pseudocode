/*
 * XREFs of ?Initialize@CMountedVolume@@UEAAJPEBG@Z @ 0x18040F980
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CMountedVolume::Initialize(CMountedVolume *this, unsigned __int16 *a2)
{
  WCHAR *v2; // r10
  unsigned int v3; // r11d

  if ( (int)StringCchCopyW((unsigned __int16 *)this + 10, 0x104uLL, a2) < 0 || PathCchAddBackslash(v2, v3) < 0 )
    return 2147500037LL;
  else
    return 0LL;
}
