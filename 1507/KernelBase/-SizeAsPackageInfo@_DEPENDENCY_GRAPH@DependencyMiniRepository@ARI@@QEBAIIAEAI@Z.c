/*
 * XREFs of ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAIIAEAI@Z @ 0x18003C9D0
 * Callers:
 *     GetCurrentPackageInfo @ 0x18003C7D0 (GetCurrentPackageInfo.c)
 *     GetPackageInfo @ 0x18003F240 (GetPackageInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::SizeAsPackageInfo(
        ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *this,
        char a2,
        unsigned int *a3)
{
  char *v3; // r9
  unsigned int v4; // r11d
  __int64 v6; // r8
  int v7; // ecx
  int v8; // eax
  int v9; // eax

  *a3 = 0;
  v3 = (char *)this + 16;
  v4 = 0;
  if ( *((_DWORD *)this + 3) )
  {
    v6 = *((unsigned int *)this + 3);
    do
    {
      v7 = a2 & 0xF0;
      if ( (a2 & 0xF0) == 0 )
        v7 = 48;
      if ( (*((_DWORD *)v3 + 3) & 7) != 0 )
      {
        switch ( *((_DWORD *)v3 + 3) & 7 )
        {
          case 1:
            v8 = 32;
            break;
          case 2:
            v8 = 64;
            break;
          case 4:
            v8 = 128;
            break;
          default:
            v8 = 0;
            break;
        }
      }
      else
      {
        v8 = 16;
      }
      if ( (v8 & v7) != 0 )
      {
        v4 += *((_DWORD *)v3 + 8)
            + *((unsigned __int16 *)v3 + 2)
            + *((unsigned __int16 *)v3 + 14)
            + *((unsigned __int16 *)v3 + 15)
            + *((unsigned __int16 *)v3 + 19)
            + *((unsigned __int16 *)v3 + 14)
            + *((unsigned __int16 *)v3 + 15)
            + *((unsigned __int16 *)v3 + 18)
            + 80;
        ++*a3;
      }
      if ( (*(_DWORD *)v3 & 3) != 0 )
        v9 = 4 - (*(_DWORD *)v3 & 3);
      else
        v9 = 0;
      v3 += (unsigned int)(v9 + *(_DWORD *)v3);
      --v6;
    }
    while ( v6 );
  }
  return v4;
}
