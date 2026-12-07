/*
 * XREFs of BiTranslateObjectIdentifier
 * Callers:
 *     BiExportEfiBootManager
 *     BiHandleFirmwareDefaultEntry
 *     BiTranslateDisplayOrder
 * Callees:
 *     BiLogMessage
 */

__int64 __fastcall BiTranslateObjectIdentifier(__int64 **a1, _QWORD *a2, _DWORD *a3)
{
  __int64 *i; // r9
  int v6; // r10d
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 result; // rax

  for ( i = *a1; ; i = (__int64 *)*i )
  {
    if ( i == (__int64 *)a1 )
    {
      return 3221226021LL;
    }
    v6 = *((_DWORD *)i + 12);
    if ( (v6 & 4) != 0 )
    {
      v7 = *a2 - i[2];
      if ( *a2 == i[2] )
      {
        v7 = a2[1] - i[3];
      }
      if ( !v7 )
      {
        break;
      }
    }
  }
  if ( (v6 & 3) == 0 )
  {
    return 3221226021LL;
  }
  v8 = *((unsigned int *)i + 8);
  if ( (v6 & 0x10) != 0 )
  {
    BiLogMessage(3LL, (__int64)L"Translated a DontSync object to ID 0x%x", v8);
    return 3221225508LL;
  }
  else
  {
    result = 0LL;
    *a3 = v8;
  }
  return result;
}
