/*
 * XREFs of ExCreatePool
 * Callers:
 *     <none>
 * Callees:
 *     ExpLogSecurePoolCreate
 *     ExpSecurePoolCreate
 */

NTSTATUS ExCreatePool(ULONG Flags, ULONG_PTR Tag, POOL_CREATE_EXTENDED_PARAMS *Params, HANDLE *PoolHandle)
{
  __int64 v4; // rdi
  __int64 v8; // r10
  PPOOL_CREATE_EXTENDED_PARAMETER Parameters; // r9
  __int64 v10; // rdx
  NTSTATUS result; // eax
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v4 = 0LL;
  if ( Params )
  {
    v8 = 0LL;
    while ( (unsigned int)v8 < Params->ParameterCount )
    {
      Parameters = Params->Parameters;
      v10 = 3 * v8;
      if ( Parameters[v8].Type != PoolCreateExtendedParameterName || v4 )
      {
        return STATUS_INVALID_PARAMETER_3;
      }
      v8 = (unsigned int)(v8 + 1);
      v4 = (__int64)&Parameters->PoolName + 8 * v10;
    }
  }
  if ( (Flags & 0xD) == 1 )
  {
    ExpLogSecurePoolCreate(retaddr);
    if ( v4 )
    {
      return STATUS_INVALID_PARAMETER_3;
    }
    else
    {
      result = ExpSecurePoolCreate(Flags & 0xFFFFFFFE, Tag);
      if ( result >= 0 )
      {
        *PoolHandle = (HANDLE)(qword_140E6C368 ^ (unsigned __int64)&dword_140E6C320);
      }
    }
  }
  else if ( (Flags & 0xD) == 4 || (Flags & 0xD) == 8 )
  {
    return STATUS_NOT_SUPPORTED;
  }
  else
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  return result;
}
