/*
 * XREFs of ?FormatName@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z @ 0x180039FD0
 * Callers:
 *     ?PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800385CC (-PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     ?PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800B4B8C (-PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 * Callees:
 *     ?IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z @ 0x180039740 (-IsStringProhibited@ReservedForLocalUse@@YA_NIPEBG@Z.c)
 */

char __fastcall ReservedForLocalUse::FormatName(
        ReservedForLocalUse *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        char *a4)
{
  ReservedForLocalUse *v4; // rdx
  signed __int64 v5; // r10
  char v6; // bl
  int v7; // r11d
  __int16 v8; // r9

  *(_DWORD *)a3 = 0;
  v4 = this;
  if ( !this )
    return 0;
  if ( *(_WORD *)this )
  {
    v5 = a4 - (char *)this;
    v6 = 1;
    while ( 1 )
    {
      v7 = *(_DWORD *)a3;
      if ( *(_DWORD *)a3 >= 0x32u )
        break;
      v8 = *(_WORD *)this;
      if ( (unsigned __int16)(*(_WORD *)this - 97) > 0x19u
        && (unsigned __int16)(v8 - 65) > 0x19u
        && (unsigned __int16)(v8 - 45) > 1u
        && (unsigned __int16)(v8 - 48) > 9u )
      {
        break;
      }
      *(_WORD *)((char *)this + v5) = v8;
      this = (ReservedForLocalUse *)((char *)this + 2);
      *(_DWORD *)a3 = v7 + 1;
      if ( !*(_WORD *)this )
      {
        if ( (unsigned int)(v7 + 1) < 3
          || ReservedForLocalUse::IsStringProhibited((ReservedForLocalUse *)((this - v4) >> 1), v4, a3) )
        {
          return 0;
        }
        return v6;
      }
    }
    return 0;
  }
  return 0;
}
