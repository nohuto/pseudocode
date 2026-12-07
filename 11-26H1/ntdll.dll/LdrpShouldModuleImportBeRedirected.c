/*
 * XREFs of LdrpShouldModuleImportBeRedirected
 * Callers:
 *     LdrpMapAndSnapDependency
 *     LdrpResolveProcedureAddress
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall LdrpShouldModuleImportBeRedirected(__int64 a1)
{
  int v1; // eax
  char v2; // cl

  if ( a1 && LdrpRedirectionModule && LdrpRedirectionModule != a1 )
  {
    if ( (NtCurrentPeb()->BitField & 0x10) != 0 )
    {
      return *(_DWORD *)(a1 + 104) & 1;
    }
    else
    {
      if ( LdrpRedirectionCalloutFunc )
      {
        v2 = LdrpRedirectionCalloutFunc(*(_QWORD *)(a1 + 80));
      }
      else
      {
        v2 = 1;
      }
      LOBYTE(v1) = v2;
    }
  }
  else
  {
    LOBYTE(v1) = 0;
  }
  return v1;
}
