/*
 * XREFs of RtlEthernetStringToAddressA
 * Callers:
 *     <none>
 * Callees:
 *     __isascii
 *     __security_check_cookie
 *     isdigit
 *     islower
 *     isxdigit
 */

NTSTATUS __stdcall RtlEthernetStringToAddressA(PCSTR S, PCSTR *Terminator, DL_EUI48 *Addr)
{
  int *v4; // rsi
  int v7; // ebp
  char v8; // bl
  int v9; // r12d
  char v10; // bl
  bool v11; // zf
  char v12; // al
  int v14; // [rsp+20h] [rbp-48h] BYREF
  _WORD v15[2]; // [rsp+24h] [rbp-44h] BYREF

  v4 = &v14;
  while ( 2 )
  {
    v7 = 0;
    v8 = 0;
    while ( 1 )
    {
      v9 = *S;
      if ( !*S )
      {
        break;
      }
      if ( _isascii(v9) && isdigit(v9) )
      {
        v10 = 16 * v8 - 48;
      }
      else
      {
        if ( !_isascii(v9) || !isxdigit(v9) )
        {
          break;
        }
        if ( !_isascii(v9) || (v11 = islower(v9) == 0, v12 = 97, v11) )
        {
          v12 = 65;
        }
        v10 = 16 * v8 - v12 + 10;
      }
      v8 = v9 + v10;
      if ( v7 == 2 )
      {
        goto LABEL_23;
      }
      ++S;
      ++v7;
    }
    if ( *S == 45 || *S == 58 )
    {
      if ( v4 < (int *)((char *)v15 + 1) )
      {
        ++S;
        *(_BYTE *)v4 = v8;
        if ( v7 == 2 )
        {
          v4 = (int *)((char *)v4 + 1);
          continue;
        }
      }
LABEL_23:
      *Terminator = S;
      return STATUS_INVALID_PARAMETER;
    }
    break;
  }
  *Terminator = S;
  if ( v7 == 2 )
  {
    *(_BYTE *)v4 = v8;
    if ( v4 == (int *)((char *)v15 + 1) )
    {
      *(_DWORD *)Addr->Byte = v14;
      *(_WORD *)&Addr->Ei48.Byte[1] = v15[0];
      return 0;
    }
  }
  return STATUS_INVALID_PARAMETER;
}
