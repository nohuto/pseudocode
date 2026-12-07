/*
 * XREFs of TcpGetAllSecurityParameters
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpGetAllSecurityParameters(__int64 a1)
{
  int v1; // edx
  __int64 result; // rax
  _OWORD *v3; // rdx
  __int64 v4; // r8

  v1 = *(_DWORD *)(a1 + 32);
  if ( v1 )
  {
    if ( (unsigned int)(v1 - 1) < 2 )
    {
      return 3221225474LL;
    }
    else
    {
      return 3221225485LL;
    }
  }
  else if ( (unsigned int)(*(_DWORD *)(a1 + 48) - 1) <= 0xA || (unsigned int)(*(_DWORD *)(a1 + 64) - 1) <= 0x2E )
  {
    return 3221225507LL;
  }
  else
  {
    v3 = *(_OWORD **)(a1 + 56);
    result = 0LL;
    v4 = *(_QWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 48) = 12;
    *(_DWORD *)(a1 + 64) = 48;
    if ( v3 )
    {
      *v3 = SecurityRod;
      v3[1] = xmmword_140236570;
      v3[2] = xmmword_140236580;
    }
    if ( v4 )
    {
      *(_BYTE *)v4 = 0;
      *(_DWORD *)(v4 + 4) = _InterlockedExchangeAdd(&dword_140235A50, 0) != 0;
      result = 0LL;
      *(_DWORD *)(v4 + 8) = _InterlockedExchangeAdd(&dword_140235A54, 0) != 0;
    }
  }
  return result;
}
