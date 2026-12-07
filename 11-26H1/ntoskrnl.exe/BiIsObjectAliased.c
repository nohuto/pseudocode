/*
 * XREFs of BiIsObjectAliased
 * Callers:
 *     BcdOpenObject
 *     BiCreateObject
 * Callees:
 *     <none>
 */

char __fastcall BiIsObjectAliased(_QWORD *a1, _DWORD *a2)
{
  bool v3; // zf
  __int64 v4; // rax
  char result; // al
  __int64 v6; // rcx

  v4 = *a1 - *(_QWORD *)&GUID_CURRENT_BOOT_ENTRY.Data1;
  v3 = *a1 == *(_QWORD *)&GUID_CURRENT_BOOT_ENTRY.Data1;
  *a2 = 0;
  if ( v3 )
  {
    v4 = a1[1] - *(_QWORD *)GUID_CURRENT_BOOT_ENTRY.Data4;
  }
  if ( v4 )
  {
    result = 0;
    v6 = *a1 - *(_QWORD *)&GUID_DEFAULT_BOOT_ENTRY.Data1;
    if ( !v6 )
    {
      v6 = a1[1] - *(_QWORD *)GUID_DEFAULT_BOOT_ENTRY.Data4;
    }
    if ( !v6 )
    {
      *a2 = 2;
      return 1;
    }
  }
  else
  {
    result = 1;
    *a2 = 1;
  }
  return result;
}
