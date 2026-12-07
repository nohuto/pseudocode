/*
 * XREFs of RtlEthernetStringToAddressW
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     iswctype
 */

NTSTATUS __stdcall RtlEthernetStringToAddressW(PCWSTR S, LPCWSTR *Terminator, DL_EUI48 *Addr)
{
  int *v4; // rsi
  int v7; // ebp
  char v8; // di
  WCHAR v9; // r14
  int v11; // [rsp+20h] [rbp-48h] BYREF
  _WORD v12[2]; // [rsp+24h] [rbp-44h] BYREF

  v4 = &v11;
  while ( 2 )
  {
    v7 = 0;
    v8 = 0;
    while ( 1 )
    {
      v9 = *S;
      if ( (unsigned __int16)(*S - 1) > 0x7Eu )
      {
        break;
      }
      if ( iswctype(v9, 4u) )
      {
        v8 = 16 * v8 + v9 - 48;
      }
      else
      {
        if ( !iswctype(v9, 0x80u) )
        {
          break;
        }
        v8 = v9 + 16 * v8 - (iswctype(v9, 2u) != 0 ? 97 : 65) + 10;
      }
      if ( v7 == 2 )
      {
        goto LABEL_18;
      }
      ++S;
      ++v7;
    }
    if ( *S == 45 || *S == 58 )
    {
      if ( v4 < (int *)((char *)v12 + 1) )
      {
        ++S;
        *(_BYTE *)v4 = v8;
        if ( v7 == 2 )
        {
          v4 = (int *)((char *)v4 + 1);
          continue;
        }
      }
LABEL_18:
      *Terminator = S;
      return STATUS_INVALID_PARAMETER;
    }
    break;
  }
  *Terminator = S;
  if ( v7 == 2 )
  {
    *(_BYTE *)v4 = v8;
    if ( v4 == (int *)((char *)v12 + 1) )
    {
      *(_DWORD *)Addr->Byte = v11;
      *(_WORD *)&Addr->Ei48.Byte[1] = v12[0];
      return 0;
    }
  }
  return STATUS_INVALID_PARAMETER;
}
