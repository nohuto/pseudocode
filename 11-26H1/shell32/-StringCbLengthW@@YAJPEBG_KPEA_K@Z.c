/*
 * XREFs of ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x1802E27EC
 * Callers:
 *     ?DataObj_GetString@@YAJPEAUIDataObject@@GPEAPEAG@Z @ 0x18027818C (-DataObj_GetString@@YAJPEAUIDataObject@@GPEAPEAG@Z.c)
 *     ?HashAppID@@YAJPEBGPEAGI@Z @ 0x1805B4EB8 (-HashAppID@@YAJPEBGPEAGI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCbLengthW(const unsigned __int16 *a1, unsigned __int64 a2, unsigned __int64 *a3)
{
  unsigned __int64 v3; // r9
  signed int v4; // ecx
  __int64 v5; // rax

  if ( a1 && (v3 = a2 >> 1, a2 >> 1 <= 0x7FFFFFFF) )
  {
    if ( a2 >= 2 )
    {
      do
      {
        if ( !*a1 )
          break;
        ++a1;
        --v3;
      }
      while ( v3 );
    }
    v4 = v3 == 0 ? 0x80070057 : 0;
    v5 = ((a2 >> 1) - v3) & -(__int64)(v3 != 0);
  }
  else
  {
    v5 = 0LL;
    v4 = -2147024809;
  }
  if ( a3 )
  {
    if ( v4 < 0 )
      *a3 = 0LL;
    else
      *a3 = 2 * v5;
  }
  return (unsigned int)v4;
}
