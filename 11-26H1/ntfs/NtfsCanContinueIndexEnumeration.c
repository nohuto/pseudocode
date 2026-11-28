/*
 * XREFs of NtfsCanContinueIndexEnumeration @ 0x1401B1E98
 * Callers:
 *     NtfsQueryDirectoryGetEaSize @ 0x1401B1F50 (NtfsQueryDirectoryGetEaSize.c)
 * Callees:
 *     NtfsInvalidateLookupStackBoundsTarget @ 0x14004A634 (NtfsInvalidateLookupStackBoundsTarget.c)
 */

char __fastcall NtfsCanContinueIndexEnumeration(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  char v4; // si
  unsigned __int64 i; // rbx
  unsigned __int64 v6; // rdx
  void *v8; // rcx

  v3 = *(_QWORD *)(a2 + 136);
  v4 = 1;
  if ( *(_DWORD *)(v3 + 312) != *(_DWORD *)(a3 + 676) )
    return 0;
  for ( i = *(_QWORD *)(v3 + 96); ; i += 64LL )
  {
    v6 = *(_QWORD *)(v3 + 304);
    if ( i > v6 )
      break;
    if ( i == *(_QWORD *)(v3 + 96) )
    {
      if ( *(_QWORD *)(v3 + 16) && *(_QWORD *)(i + 40) != *(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL) )
        return 0;
    }
    else if ( *(_QWORD *)i && *(_QWORD *)(i + 40) != *(_QWORD *)(*(_QWORD *)(i + 8) + 8LL) )
    {
      if ( i == v6 )
        return 0;
      v8 = *(void **)i;
      if ( *(_QWORD *)i )
      {
        CcUnpinData(v8);
        *(_QWORD *)i = 0LL;
      }
      NtfsInvalidateLookupStackBoundsTarget((__int64)v8, v3, i);
    }
  }
  return v4;
}
