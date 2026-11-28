/*
 * XREFs of PciEtwGetInterruptTypeName @ 0x1400239EC
 * Callers:
 *     PciEtwLogDevicePciInterruptRequirement @ 0x14002E154 (PciEtwLogDevicePciInterruptRequirement.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall PciEtwGetInterruptTypeName(int a1, _DWORD *a2)
{
  int v2; // ecx
  int v3; // ecx
  const wchar_t *result; // rax

  v2 = a1 - 1;
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
      {
        result = L"MSI-X";
        *a2 = 6;
      }
      else
      {
        result = L"Unknown";
        *a2 = 8;
      }
    }
    else
    {
      result = L"MSI";
      *a2 = 4;
    }
  }
  else
  {
    result = L"Line Based";
    *a2 = 11;
  }
  return result;
}
