/*
 * XREFs of FlpStartFlsProvider @ 0x1401B20B0
 * Callers:
 *     Fl48Start @ 0x140138AF0 (Fl48Start.c)
 *     Fl68Start @ 0x1401B27E0 (Fl68Start.c)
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
    return (unsigned int)v1;
  return result;
}
