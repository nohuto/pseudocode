/*
 * XREFs of AccelpWriteCompressionHeaderFormat
 * Callers:
 *     AccelCompressBuffer
 * Callees:
 *     memmove
 */

__int64 __fastcall AccelpWriteCompressionHeaderFormat(
        _DWORD *a1,
        _DWORD *a2,
        int a3,
        char *a4,
        unsigned int a5,
        int a6)
{
  unsigned int v7; // ecx
  unsigned int v11; // eax
  unsigned int v12; // ecx
  int v13; // eax
  unsigned int v14; // edi
  size_t v15; // r8
  __int64 v16; // rcx

  v7 = a1[4];
  if ( v7 > a5 )
  {
    return (unsigned int)-1073741789;
  }
  v11 = a5 - v7;
  v12 = a1[5];
  if ( v12 > v11 || *a2 > v11 - v12 )
  {
    return (unsigned int)-1073741789;
  }
  v13 = a1[2];
  if ( v13 == 2 )
  {
    goto LABEL_8;
  }
  if ( v13 == 4 )
  {
    a1[10] = a3;
    a1[11] = *a2;
LABEL_8:
    v14 = 0;
    v15 = (unsigned int)a1[4];
    a1[7] = (*(_QWORD *)&SharedUserData.SystemTime.LowPart - 116444736000000000LL) / 0x989680uLL;
    memmove(a4, a1 + 6, v15);
    v16 = (unsigned int)(a1[4] + *a2);
    *(_DWORD *)&a4[v16] = a6;
    *(_DWORD *)&a4[v16 + 4] = a3;
    *a2 += a1[4] + a1[5];
    return v14;
  }
  return (unsigned int)-1073741637;
}
