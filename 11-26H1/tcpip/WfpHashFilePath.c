/*
 * XREFs of WfpHashFilePath @ 0x1401513E4
 * Callers:
 *     WfpLookupFilePathEntry @ 0x14015133C (WfpLookupFilePathEntry.c)
 *     WfpSetVpnTriggerFilePaths @ 0x140179F1C (WfpSetVpnTriggerFilePaths.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpHashFilePath(__int64 a1)
{
  __int64 v1; // r9
  __int64 result; // rax
  __int64 i; // r8
  __int64 v4; // rdx

  v1 = *(_QWORD *)(a1 + 8);
  result = 0LL;
  if ( v1 )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)a1; result = v4 + 37 * result )
    {
      v4 = *(unsigned __int8 *)(v1 + i);
      i = (unsigned int)(i + 1);
    }
  }
  return result;
}
