/*
 * XREFs of IidGetDeviceIdBufferSize
 * Callers:
 *     HalpIommuCloneDeviceId
 * Callees:
 *     <none>
 */

__int64 __fastcall IidGetDeviceIdBufferSize(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx

  *a2 = 0LL;
  if ( !a1 || (unsigned int)(*(_DWORD *)a1 - 1) > 4 )
  {
    return 3221225485LL;
  }
  *a2 = 24LL;
  if ( *(_DWORD *)a1 == 1 )
  {
    if ( *(_QWORD *)(a1 + 16) )
    {
      *a2 = 2LL * *(unsigned __int16 *)(a1 + 14) + 24;
    }
    return 0LL;
  }
  if ( *(_DWORD *)a1 != 2 )
  {
    if ( (unsigned int)(*(_DWORD *)a1 - 4) >= 2 )
    {
      *a2 = 0LL;
      return 3221225659LL;
    }
    return 0LL;
  }
  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( *(_BYTE *)(v3 + v4) );
    result = 0LL;
    v5 = v4 + 25;
  }
  else
  {
    result = 3221225485LL;
    v5 = 0LL;
  }
  *a2 = v5;
  return result;
}
