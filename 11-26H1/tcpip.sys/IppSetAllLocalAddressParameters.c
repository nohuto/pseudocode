/*
 * XREFs of IppSetAllLocalAddressParameters
 * Callers:
 *     IppConfigureIscsiAddress
 *     IpSetAllLocalAnycastAddressParameters
 *     IpSetAllLocalUnicastAddressParameters
 *     Ipv4pAddressInterface
 *     Ipv6pAddressInterface
 * Callees:
 *     IppCommitSetAllLocalAddressParameters
 *     IppDereferenceLocalAddress
 *     IppValidateSetAllLocalAddressParameters
 */

__int64 __fastcall IppSetAllLocalAddressParameters(__int64 a1, int a2, unsigned int **a3)
{
  int v3; // esi
  int v5; // ecx
  int v6; // edi
  int v9; // ecx
  int v10; // ecx

  v3 = a2;
  if ( *(_DWORD *)(a1 + 48) != 4 )
  {
    v5 = *(_DWORD *)(a1 + 52);
    if ( v5 )
    {
      v9 = v5 - 1;
      if ( !v9 )
      {
        return (unsigned int)IppValidateSetAllLocalAddressParameters(a1, a2, a3);
      }
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 == 1 )
        {
          v6 = 0;
          IppDereferenceLocalAddress(*(_QWORD *)(a1 + 56));
        }
        else
        {
          return (unsigned int)-1073741811;
        }
        return (unsigned int)v6;
      }
    }
    else
    {
      v6 = IppValidateSetAllLocalAddressParameters(a1, a2, a3);
      if ( v6 < 0 )
      {
        return (unsigned int)v6;
      }
      a2 = v3;
    }
    return (unsigned int)IppCommitSetAllLocalAddressParameters(a1, a2);
  }
  return 3221225474LL;
}
