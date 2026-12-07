/*
 * XREFs of NtGdiGetRegionData
 * Callers:
 *     <none>
 * Callees:
 *     ?GreProbeAndWriteToUntrustedVa@@YAXPEAX_KPEBX11@Z
 *     __security_check_cookie
 *     AllocFreeTmpBuffer
 *     EngSetLastError
 *     FreeTmpBuffer
 *     GreGetRegionData
 */

__int64 __fastcall NtGdiGetRegionData(HRGN a1, unsigned int a2, void *a3)
{
  size_t v4; // rsi
  unsigned int v6; // edi
  _BYTE *v7; // rbx
  unsigned int RegionData; // eax
  size_t v9; // r9
  _BYTE v11[464]; // [rsp+40h] [rbp-208h] BYREF

  v4 = a2;
  v6 = 1;
  v7 = 0LL;
  if ( a3 )
  {
    if ( a2 > 0x1D0 )
    {
      if ( a2 <= 0x2710000 )
      {
        v7 = (_BYTE *)AllocFreeTmpBuffer(a2);
      }
    }
    else
    {
      v7 = v11;
    }
    if ( !v7 )
    {
      EngSetLastError(0x57u);
      v6 = 0;
    }
  }
  if ( v6 )
  {
    RegionData = GreGetRegionData(a1, v4, (__int64)v7);
    v6 = RegionData;
    if ( a3 )
    {
      if ( RegionData )
      {
        v9 = RegionData;
        if ( (unsigned int)v4 < RegionData )
        {
          v9 = (unsigned int)v4;
        }
        GreProbeAndWriteToUntrustedVa(a3, v4, v7, v9, 1uLL);
      }
    }
  }
  if ( v7 && v7 != v11 )
  {
    FreeTmpBuffer((__int64)v7);
  }
  return v6;
}
