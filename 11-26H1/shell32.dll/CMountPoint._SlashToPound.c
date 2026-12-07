/*
 * XREFs of ?_SlashToPound@CMountPoint@@CAIPEBGPEAGK@Z
 * Callers:
 *     ?_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z
 *     ?_VolumeRemoved@CMountPoint@@CAJPEBG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CMountPoint::_SlashToPound(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  unsigned int v3; // r8d
  __int64 v4; // r9
  unsigned int i; // eax
  __int64 v7; // rdx
  unsigned __int16 v8; // cx
  __int64 result; // rax

  v3 = 0;
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( a1[v4] );
  for ( i = 0; i < (unsigned int)v4; v3 = i )
  {
    v3 = i;
    if ( i >= 0x103 )
    {
      break;
    }
    v7 = i;
    v8 = a1[i] == 92 ? 35 : a1[i];
    ++i;
    a2[v7] = v8;
  }
  result = v3;
  a2[v3] = 0;
  return result;
}
