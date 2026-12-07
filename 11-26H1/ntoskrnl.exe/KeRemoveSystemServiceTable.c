/*
 * XREFs of KeRemoveSystemServiceTable
 * Callers:
 *     <none>
 * Callees:
 *     PsGetSessionIdEx
 */

char __fastcall KeRemoveSystemServiceTable(int a1)
{
  __int64 v3; // rcx

  if ( (unsigned int)PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process) )
  {
    return 1;
  }
  if ( (unsigned int)(a1 - 1) <= 1 && ((_QWORD)xmmword_1412018E0 || AddressWithinSection || (_QWORD)xmmword_140FC24E0) )
  {
    if ( a1 == 1 )
    {
      AddressWithinSection = 0LL;
      dword_140FC23B0 = 0;
      *(__int64 *)((char *)&qword_140FC23B4 + 4) = 0LL;
    }
    else
    {
      v3 = 4LL * (unsigned int)(a1 - 1);
      KeServiceDescriptorTableFilter[v3] = 0LL;
      LODWORD(KeServiceDescriptorTableFilter[v3 + 2]) = 0;
      KeServiceDescriptorTableFilter[v3 + 3] = 0LL;
    }
    return 1;
  }
  return 0;
}
