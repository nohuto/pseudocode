/*
 * XREFs of HalpQueryIdPdo
 * Callers:
 *     HalpDispatchPnp
 * Callees:
 *     ExAllocatePool2
 *     memmove
 */

__int64 __fastcall HalpQueryIdPdo(__int64 a1, int a2, _QWORD *a3)
{
  int v4; // edx
  size_t v5; // rbx
  SIZE_T v6; // rdx
  const wchar_t *v7; // rdi
  __int64 result; // rax
  char *Pool2; // rax
  char *v10; // rsi

  if ( a2 )
  {
    v4 = a2 - 1;
    if ( v4 )
    {
      if ( v4 == 2 )
      {
        v5 = 4LL;
        v6 = 6LL;
        v7 = (const wchar_t *)&HalInstanceIdString;
        goto LABEL_12;
      }
      return 3221225659LL;
    }
  }
  switch ( *(_DWORD *)(*(_QWORD *)(a1 + 64) + 32LL) )
  {
    case 0x81:
      v5 = 52LL;
      v7 = L"ACPI_HAL\\PNP0C08";
      v6 = 54LL;
      break;
    case 0x83:
      v5 = 28LL;
      v7 = L"ACPI_HAL\\UEFI";
      v6 = 30LL;
      break;
    case 0x84:
      v5 = 26LL;
      v7 = L"ACPI_HAL\\PRM";
      v6 = 28LL;
      break;
    default:
      return 3221225659LL;
  }
LABEL_12:
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v6, 'plaH');
  v10 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  memmove(Pool2, v7, v5);
  result = 0LL;
  *(_WORD *)&v10[v5] = 0;
  *a3 = v10;
  return result;
}
