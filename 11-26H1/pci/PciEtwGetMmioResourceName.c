/*
 * XREFs of PciEtwGetMmioResourceName @ 0x14002CDEC
 * Callers:
 *     PciEtwLogDevicePciMmioRequirement @ 0x14002E4D0 (PciEtwLogDevicePciMmioRequirement.c)
 *     PciEtwLogDevicePciMmioResource @ 0x14002E928 (PciEtwLogDevicePciMmioResource.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall PciEtwGetMmioResourceName(int a1, _DWORD *a2)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  const wchar_t *result; // rax
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx

  if ( a1 > 11 )
  {
    if ( a1 > 17 )
    {
      v14 = a1 - 18;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          v16 = v15 - 1;
          if ( v16 )
          {
            if ( v16 != 1 )
              goto LABEL_47;
            result = L"IO Window";
            *a2 = 10;
          }
          else
          {
            result = L"Prefetch Window";
            *a2 = 16;
          }
        }
        else
        {
          result = L"Memory Window";
          *a2 = 14;
        }
        return result;
      }
      result = L"BAR 5 (32bit, IO)";
    }
    else if ( a1 == 17 )
    {
      result = L"BAR 4 (32bit, IO)";
    }
    else
    {
      v10 = a1 - 12;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            v13 = v12 - 1;
            if ( v13 )
            {
              if ( v13 != 1 )
                goto LABEL_47;
              result = L"BAR 3 (32bit, IO)";
            }
            else
            {
              result = L"BAR 2 (32bit, IO)";
            }
          }
          else
          {
            result = L"BAR 1 (32bit, IO)";
          }
        }
        else
        {
          result = L"BAR 0 (32bit, IO)";
        }
      }
      else
      {
        result = L"Invalid 64bit BAR";
      }
    }
    *a2 = 18;
    return result;
  }
  if ( a1 == 11 )
  {
    result = L"BAR 4+5 (64bit, Memory)";
  }
  else
  {
    if ( a1 <= 5 )
    {
      if ( a1 == 5 )
      {
        result = L"BAR 4 (32bit, Memory)";
        goto LABEL_14;
      }
      if ( !a1 )
      {
        result = L"ROM Bar";
LABEL_16:
        *a2 = 8;
        return result;
      }
      v2 = a1 - 1;
      if ( !v2 )
      {
        result = L"BAR 0 (32bit, Memory)";
        goto LABEL_14;
      }
      v3 = v2 - 1;
      if ( !v3 )
      {
        result = L"BAR 1 (32bit, Memory)";
        goto LABEL_14;
      }
      v4 = v3 - 1;
      if ( !v4 )
      {
        result = L"BAR 2 (32bit, Memory)";
        goto LABEL_14;
      }
      if ( v4 == 1 )
      {
        result = L"BAR 3 (32bit, Memory)";
LABEL_14:
        *a2 = 22;
        return result;
      }
LABEL_47:
      result = L"Unknown";
      goto LABEL_16;
    }
    v6 = a1 - 6;
    if ( !v6 )
    {
      result = L"BAR 5 (32bit, Memory)";
      goto LABEL_14;
    }
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          if ( v9 != 1 )
            goto LABEL_47;
          result = L"BAR 3+4 (64bit, Memory)";
        }
        else
        {
          result = L"BAR 2+3 (64bit, Memory)";
        }
      }
      else
      {
        result = L"BAR 1+2 (64bit, Memory)";
      }
    }
    else
    {
      result = L"BAR 0+1 (64bit, Memory)";
    }
  }
  *a2 = 24;
  return result;
}
