/*
 * XREFs of BcpGetDisplayType
 * Callers:
 *     BgpDisplaySafeToPowerOffScreen
 *     BgpFwDisplayBugCheckProgressUpdate
 *     BgpFwDisplayBugCheckScreen
 *     BgpFwDisplayBugCheckScreenModernized
 * Callees:
 *     <none>
 */

__int64 __fastcall BcpGetDisplayType(unsigned int *a1)
{
  unsigned int v1; // r9d
  int i; // edx
  __int64 v4; // rcx

  v1 = *a1;
  for ( i = 0; i < 4; ++i )
  {
    v4 = 21LL * (unsigned int)i;
    if ( v1 < dword_140E0F130[v4 + 37] )
    {
      break;
    }
    if ( a1[1] < dword_140E0F130[v4 + 38] )
    {
      break;
    }
  }
  return (unsigned int)i;
}
