/*
 * XREFs of FlpStartFlsProvider
 * Callers:
 *     Fl48Start
 *     Fl68Start
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpStartFlsProvider(char *ProviderContext)
{
  NTSTATUS v1; // ecx
  __int64 result; // rax

  *((_QWORD *)ProviderContext + 13) = ProviderContext + 96;
  *((_QWORD *)ProviderContext + 12) = ProviderContext + 96;
  *((_QWORD *)ProviderContext + 11) = 0LL;
  *((_DWORD *)ProviderContext + 28) = 0;
  v1 = NmrRegisterProvider(
         (PNPI_PROVIDER_CHARACTERISTICS)ProviderContext,
         ProviderContext,
         (PHANDLE)ProviderContext + 9);
  result = 0LL;
  if ( v1 < 0 )
  {
    return (unsigned int)v1;
  }
  return result;
}
