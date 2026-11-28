/*
 * XREFs of PciEtwGetPnpStateName @ 0x14002CF74
 * Callers:
 *     PciEtwLogStateChange @ 0x140023DFC (PciEtwLogStateChange.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall PciEtwGetPnpStateName(int a1, _DWORD *a2)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  const wchar_t *result; // rax

  if ( a1 )
  {
    v2 = a1 - 1;
    if ( v2 )
    {
      v3 = v2 - 1;
      if ( v3 )
      {
        v4 = v3 - 1;
        if ( v4 )
        {
          if ( v4 == 1 )
          {
            result = L"SURPRISE_REMOVED";
            *a2 = 17;
            return result;
          }
          result = L"UNKNOWN";
        }
        else
        {
          result = L"STOPPED";
        }
      }
      else
      {
        result = L"REMOVED";
      }
    }
    else
    {
      result = L"STARTED";
    }
    *a2 = 8;
  }
  else
  {
    result = L"UNINITIALIZED";
    *a2 = 14;
  }
  return result;
}
