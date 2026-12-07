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
  unsigned __int64 v2; // rdx
  char v3; // al
  __int64 v4; // rdx
  __int64 v5; // r9
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r9
  unsigned __int64 result; // rax

  v0 = 0;
  v1 = (unsigned __int64)&MiState;
  do
  {
    v2 = *(_QWORD *)(v1 + 16LL * v0 + 46576);
    if ( v2 )
    {
      v3 = MiConvertAssignedRegionToVaType(v0, ((v2 >> 39) & 0x1FF) - 256);
      v6 = *(_QWORD *)(v1 + 8 * v5 + 46584);
      v7 = v6 >> 39;
      if ( v6 >= 0x8000000000LL )
      {
        do
        {
          *(_BYTE *)(v1 + v4 + 46320) = v3;
          v4 = (unsigned int)(v4 + 1);
          --v7;
        }
        while ( v7 );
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
