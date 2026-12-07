/*
 * XREFs of EtwpApplyTransientFilters
 * Callers:
 *     EtwpIsRegEntryAllowed
 *     EtwpNotifyGuid
 * Callees:
 *     EtwpApplyContainerFilter
 *     EtwpApplyExeFilter
 *     EtwpApplyPackageIdFilter
 */

bool __fastcall EtwpApplyTransientFilters(__int64 a1, __int64 a2)
{
  _DWORD *v5; // rdx
  __int64 v6; // rax
  __int64 i; // rcx

  if ( (*(_BYTE *)(a1 + 98) & 1) != 0 )
  {
    return 1;
  }
  v5 = *(_DWORD **)(a2 + 8);
  if ( v5 )
  {
    v6 = *(_QWORD *)(a1 + 80);
    for ( i = 0LL; (unsigned int)i < *v5; i = (unsigned int)(i + 1) )
    {
      if ( v5[i + 1] == *(_DWORD *)(v6 + 464) )
      {
        goto LABEL_4;
      }
    }
  }
  else
  {
LABEL_4:
    if ( EtwpApplyExeFilter(a1, *(unsigned __int16 **)(a2 + 16))
      && EtwpApplyContainerFilter(a1, *(unsigned __int16 **)(a2 + 40)) )
    {
      return EtwpApplyPackageIdFilter(a1, *(unsigned __int16 **)(a2 + 24), *(unsigned __int16 **)(a2 + 32)) != 0;
    }
  }
  return 0;
}
