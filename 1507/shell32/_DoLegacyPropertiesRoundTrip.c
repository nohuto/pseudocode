/*
 * XREFs of _DoLegacyPropertiesRoundTrip @ 0x1804E2004
 * Callers:
 *     SHPropStgWriteMultiple @ 0x1804E1EC0 (SHPropStgWriteMultiple.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _DoesStringRoundTripCPW @ 0x1804E20F0 (_DoesStringRoundTripCPW.c)
 *     _IsAnsiPropertySet @ 0x1804E21D8 (_IsAnsiPropertySet.c)
 */

__int64 __fastcall DoLegacyPropertiesRoundTrip(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  int v7; // edi
  unsigned int v8; // esi
  const WCHAR **v9; // rbx
  const WCHAR *v10; // rcx
  int v11; // r15d
  void *v12; // rcx
  HLOCAL hMem; // [rsp+20h] [rbp-38h] BYREF

  v7 = 0;
  if ( a2 != 65001 && a2 != 1200 )
  {
    if ( (unsigned int)IsAnsiPropertySet(a1) )
    {
      v8 = 0;
      if ( a3 )
      {
        v9 = (const WCHAR **)(a4 + 8);
        do
        {
          if ( v7 )
            break;
          if ( *((_WORD *)v9 - 4) == 31 )
          {
            v10 = *v9;
            if ( *v9 )
            {
              if ( *v10 )
              {
                v11 = 3 * (lstrlenW(v10) + 1);
                v7 = CTLocalAllocPolicy::Alloc(v12, 64, v11, &hMem);
                if ( v7 >= 0 )
                {
                  if ( !(unsigned int)DoesStringRoundTripCPW(a2, *v9, hMem, (unsigned int)v11) )
                    v7 = 1;
                  LocalFree(hMem);
                }
              }
            }
          }
          ++v8;
          v9 += 3;
        }
        while ( v8 < a3 );
      }
    }
  }
  return (unsigned int)v7;
}
