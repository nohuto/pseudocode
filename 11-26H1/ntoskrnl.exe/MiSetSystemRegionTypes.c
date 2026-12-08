/*
 * XREFs of MiSetSystemRegionTypes
 * Callers:
 *     MiInitializeSystemVa
 * Callees:
 *     MiConvertAssignedRegionToVaType
 */

unsigned __int64 MiSetSystemRegionTypes()
{
  int v0; // r8d
  unsigned __int64 v1; // r11
  char v2; // al
  __int64 v3; // rdx
  __int64 v4; // r9
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // r9
  unsigned __int64 result; // rax

  v0 = 0;
  v1 = (unsigned __int64)&MiState;
  do
  {
    if ( *(_QWORD *)(v1 + 16LL * v0 + 46576) )
    {
      v2 = MiConvertAssignedRegionToVaType(v0);
      v5 = *(_QWORD *)(v1 + 8 * v4 + 46584);
      v6 = v5 >> 39;
      if ( v5 >= 0x8000000000LL )
      {
        do
        {
          *(_BYTE *)(v1 + v3 + 46320) = v2;
          v3 = (unsigned int)(v3 + 1);
          --v6;
        }
        while ( v6 );
      }
    }
    ++v0;
  }
  while ( (unsigned int)v0 < 0x12 );
  result = ((v1 >> 39) & 0x1FF) - 256;
  *(_BYTE *)((unsigned int)result + v1 + 46320) = 11;
  byte_140E37F2F = 9;
  return result;
}
