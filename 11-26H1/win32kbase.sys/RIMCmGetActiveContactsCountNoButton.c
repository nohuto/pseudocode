/*
 * XREFs of RIMCmGetActiveContactsCountNoButton
 * Callers:
 *     rimDoProcessAnyPointerDeviceInput
 *     rimFindOrCreateActiveContact
 * Callees:
 *     <none>
 */

__int64 __fastcall RIMCmGetActiveContactsCountNoButton(__int64 a1)
{
  unsigned int v1; // edx
  int v2; // ecx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 1024);
  if ( *(_DWORD *)(a1 + 24) == 7 )
  {
    v2 = -__CFSHR__(*(_DWORD *)(*(_QWORD *)(a1 + 984) + 32LL), 2);
  }
  else
  {
    v2 = 0;
  }
  result = v1 - 1;
  if ( !v2 )
  {
    return v1;
  }
  return result;
}
