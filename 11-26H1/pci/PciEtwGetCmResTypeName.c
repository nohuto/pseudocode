/*
 * XREFs of PciEtwGetCmResTypeName @ 0x14002CD24
 * Callers:
 *     PciEtwLogDevicePnpRequirement @ 0x14002ED60 (PciEtwLogDevicePnpRequirement.c)
 *     PciEtwLogDevicePnpResource @ 0x14002F174 (PciEtwLogDevicePnpResource.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall PciEtwGetCmResTypeName(char a1, _DWORD *a2)
{
  const wchar_t *result; // rax

  if ( a1 )
  {
    switch ( a1 )
    {
      case 1:
        result = L"Io";
        *a2 = 3;
        break;
      case 2:
        result = L"Interrupt";
        *a2 = 10;
        break;
      case 3:
        result = L"Memory";
        *a2 = 7;
        break;
      case 4:
        result = L"Dma";
        *a2 = 4;
        break;
      case 5:
        result = L"Device Specific";
        *a2 = 16;
        break;
      case 6:
        result = L"Bus Number";
        *a2 = 11;
        break;
      case 7:
        result = L"Memory Large";
        *a2 = 13;
        break;
      default:
        result = L"Unknown";
        *a2 = 8;
        break;
    }
  }
  else
  {
    result = L"Null";
    *a2 = 5;
  }
  return result;
}
