/*
 * XREFs of NtfsLookupEasOnFile
 * Callers:
 *     NtfsCommonQueryEa
 *     NtfsQueryInformationForCreate
 *     NtfsQueryLxMetadataEa
 * Callees:
 *     Feature_3430404410__private_IsEnabledDeviceUsageNoInline
 *     NtfsLookupInFileRecord
 *     NtfsMapExistingEas
 */

char __fastcall NtfsLookupEasOnFile(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5, PVOID *a6)
{
  __int64 v10; // rdx
  PVOID v11; // rax
  bool v12; // zf
  char result; // al
  unsigned int v14; // [rsp+68h] [rbp+10h] BYREF

  v14 = 0;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 208LL, 0LL, 0LL, 0, 0LL, 0, a3) )
  {
    return 0;
  }
  v10 = *(_QWORD *)a3 + *(unsigned __int16 *)(*(_QWORD *)a3 + 20LL);
  *(_QWORD *)a4 = v10;
  if ( !*(_DWORD *)(v10 + 4) )
  {
    return 0;
  }
  v11 = NtfsMapExistingEas(a1, a2, a6, &v14);
  *a5 = v11;
  v12 = (unsigned int)Feature_3430404410__private_IsEnabledDeviceUsageNoInline() == 0;
  result = 1;
  if ( !v12 && *(_DWORD *)(*(_QWORD *)a4 + 4LL) > v14 )
  {
    *(_DWORD *)(*(_QWORD *)a4 + 4LL) = v14;
  }
  return result;
}
