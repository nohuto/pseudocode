/*
 * XREFs of IppCleanSourceListOfMulticastGroup @ 0x140020460
 * Callers:
 *     IppModifyMulticastGroupUnderLock @ 0x14002003C (IppModifyMulticastGroupUnderLock.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall IppCleanSourceListOfMulticastGroup(__int64 a1)
{
  __int64 v1; // rdi
  __int64 *result; // rax
  __int64 v3; // rbx
  __int64 **v4; // rcx

  v1 = a1 + 104;
  result = *(__int64 **)(a1 + 104);
  if ( result != (__int64 *)(a1 + 104) )
  {
    do
    {
      v3 = *result;
      if ( !*((_DWORD *)result + 4) && !*((_DWORD *)result + 5) && !*((_DWORD *)result + 6) && !*((_BYTE *)result + 28) )
      {
        if ( *(__int64 **)(v3 + 8) != result || (v4 = (__int64 **)result[1], *v4 != result) )
          __fastfail(3u);
        *v4 = (__int64 *)v3;
        *(_QWORD *)(v3 + 8) = v4;
        ExFreePoolWithTag(result, 0);
      }
      result = (__int64 *)v3;
    }
    while ( v3 != v1 );
  }
  return result;
}
