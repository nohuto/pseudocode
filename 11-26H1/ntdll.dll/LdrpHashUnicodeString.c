/*
 * XREFs of LdrpHashUnicodeString
 * Callers:
 *     LdrpAddRedirectedFunction
 *     LdrpFastpthReloadedDll
 *     LdrpFindLoadedDll
 *     LdrpFindLoadedDllByName
 *     LdrpFindLoadedDllInternal
 *     LdrpFindOrPrepareLoadingModule
 *     LdrpInsertDataTableEntry
 *     LdrpLoadKnownDll
 *     LdrpMapDllFullPath
 *     LdrpMapDllSearchPath
 *     LdrpMapDllWithSectionHandle
 * Callees:
 *     <none>
 */

__int64 __fastcall LdrpHashUnicodeString(unsigned __int16 *a1)
{
  unsigned int v1; // eax
  unsigned int v2; // r10d
  unsigned __int16 *v3; // rbx
  unsigned int v4; // r11d
  unsigned __int64 v5; // rax

  if ( !a1 )
  {
    return 0x80000000LL;
  }
  v1 = *a1;
  v2 = 0;
  v3 = (unsigned __int16 *)*((_QWORD *)a1 + 1);
  v4 = v1 >> 1;
  if ( v1 >= 2 )
  {
    do
    {
      v5 = *v3++;
      --v4;
      if ( (unsigned int)v5 >= 0x61 )
      {
        if ( (unsigned int)v5 > 0x7A )
        {
          if ( qword_1801C3038 )
          {
            if ( (unsigned __int16)v5 >= 0xC0u )
            {
              LOWORD(v5) = *(_WORD *)(qword_1801C3038
                                    + 2
                                    * ((v5 & 0xF)
                                     + *(unsigned __int16 *)(qword_1801C3038
                                                           + 2LL
                                                           * (((unsigned __int8)v5 >> 4)
                                                            + (unsigned int)*(unsigned __int16 *)(qword_1801C3038
                                                                                                + 2 * (v5 >> 8))))))
                         + v5;
            }
          }
        }
        else
        {
          LOWORD(v5) = v5 - 32;
        }
      }
      v2 = (unsigned __int16)v5 + 65599 * v2;
    }
    while ( v4 );
  }
  if ( v2 )
  {
    return v2;
  }
  else
  {
    return 0x80000000LL;
  }
}
