/*
 * XREFs of SepGetTokenElevation
 * Callers:
 *     NtQueryInformationToken
 *     SepCopyTokenLoggingInformation
 *     SeQueryInformationToken
 * Callees:
 *     RtlIsElevatedRid
 */

__int64 __fastcall SepGetTokenElevation(__int64 a1)
{
  unsigned int v1; // esi
  __int64 result; // rax
  unsigned int i; // ebx

  v1 = *(_DWORD *)(a1 + 124);
  LOBYTE(result) = (*(_QWORD *)(a1 + 64) & 0x1120160684LL) != 0;
  if ( !v1 )
  {
    return (unsigned __int8)result;
  }
  for ( i = 0; i < v1; ++i )
  {
    if ( (_BYTE)result )
    {
      break;
    }
    LOBYTE(result) = RtlIsElevatedRid((PSID_AND_ATTRIBUTES)(*(_QWORD *)(a1 + 152) + 16LL * i));
  }
  return (unsigned __int8)result;
}
