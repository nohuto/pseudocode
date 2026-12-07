/*
 * XREFs of IidValidateDeviceId
 * Callers:
 *     PipIommuRetrieveDeviceId
 * Callees:
 *     IdpValidateAcpiName
 */

__int64 __fastcall IidValidateDeviceId(__int64 a1, __int64 a2)
{
  unsigned __int64 v5; // rdx
  __int64 v6; // rcx

  if ( (unsigned int)(*(_DWORD *)a1 - 1) > 4 )
  {
    return 3221225485LL;
  }
  if ( *(_DWORD *)a1 == 1 )
  {
    v5 = *(_QWORD *)(a1 + 16);
    if ( v5 && (v6 = *(unsigned __int16 *)(a1 + 14), (_WORD)v6) )
    {
      if ( v5 >= a1 + 24 )
      {
        return a1 + a2 < v5 + v6 ? 0x80000005 : 0;
      }
      else
      {
        return 3221225793LL;
      }
    }
    else
    {
      return 3221225990LL;
    }
  }
  else if ( *(_DWORD *)a1 == 2 )
  {
    return IdpValidateAcpiName(a1, a2);
  }
  else
  {
    return 0LL;
  }
}
