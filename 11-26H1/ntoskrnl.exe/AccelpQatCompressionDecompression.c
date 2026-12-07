/*
 * XREFs of AccelpQatCompressionDecompression
 * Callers:
 *     AccelpQatOperationHandler
 * Callees:
 *     AccelpPrepareCompressionBufferForHeader
 *     QatBuildDescriptorDynamicDeflateCompress
 *     QatBuildDescriptorDynamicDeflateDecompress
 */

__int64 __fastcall AccelpQatCompressionDecompression(int *a1, unsigned __int8 a2, int a3)
{
  int v3; // r11d
  __int64 v4; // r10
  int v5; // ecx
  unsigned int v8; // ebx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx

  v3 = *a1;
  v4 = (__int64)a1;
  v5 = a1[24];
  if ( v5 == 2 || (v8 = 0, v5 == 4) )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v4 + 88) + 8LL) != v5 )
    {
      return (unsigned int)-1073741811;
    }
    v8 = AccelpPrepareCompressionBufferForHeader(v4);
    if ( (v8 & 0x80000000) != 0 )
    {
      return v8;
    }
  }
  v9 = *(_DWORD *)(v4 + 96);
  if ( v3 == 512 )
  {
    v10 = v9 - 1;
    if ( !v10 || (v11 = v10 - 1) == 0 || v11 == 2 )
    {
      QatBuildDescriptorDynamicDeflateCompress(
        *(int **)(v4 + 32),
        *(_QWORD *)(v4 + 40),
        *(_QWORD *)(v4 + 56),
        *(_DWORD *)(v4 + 64),
        *(_QWORD *)(v4 + 72),
        *(_DWORD *)(v4 + 80),
        a2,
        a3);
      return v8;
    }
    return (unsigned int)-1073741811;
  }
  v12 = v9 - 1;
  if ( v12 && (v13 = v12 - 1) != 0 && v13 != 2 )
  {
    return (unsigned int)-1073741217;
  }
  else
  {
    QatBuildDescriptorDynamicDeflateDecompress(
      *(int **)(v4 + 32),
      *(_QWORD *)(v4 + 40),
      *(_QWORD *)(v4 + 56),
      *(_DWORD *)(v4 + 64),
      *(_QWORD *)(v4 + 72),
      *(_DWORD *)(v4 + 80),
      a2,
      a3);
  }
  return v8;
}
