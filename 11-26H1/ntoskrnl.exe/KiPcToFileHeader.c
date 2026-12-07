/*
 * XREFs of KiPcToFileHeader
 * Callers:
 *     KeBugCheck2
 *     KiDumpParameterImages
 * Callees:
 *     MmIsAddressValidEx
 */

unsigned __int64 __fastcall KiPcToFileHeader(unsigned __int64 a1, __int64 *a2, int a3, _BYTE *a4)
{
  __int64 *v8; // rsi
  __int64 v9; // rbx
  unsigned __int64 v10; // rbp
  unsigned int v11; // edi
  unsigned __int64 v12; // rcx

  if ( (unsigned int)InitializationPhase >= 2 )
  {
    v8 = (__int64 *)&PsLoadedModuleList;
  }
  else
  {
    v8 = (__int64 *)(KeLoaderBlock_0 + 16);
  }
  v9 = *v8;
  v10 = 0LL;
  *a4 = 0;
  if ( v9 )
  {
    v11 = 0;
    while ( (__int64 *)v9 != v8 )
    {
      if ( !MmIsAddressValidEx(v9) )
      {
        return 0LL;
      }
      if ( ++v11 > 2 || a3 != 1 )
      {
        v12 = *(_QWORD *)(v9 + 48);
        if ( a1 >= v12 && a1 < v12 + *(unsigned int *)(v9 + 64) )
        {
          *a2 = v9;
          v10 = v12;
          if ( v11 <= 2 )
          {
            *a4 = 1;
          }
          return v10;
        }
      }
      v9 = *(_QWORD *)v9;
    }
  }
  return v10;
}
