/*
 * XREFs of ?IsFmtBlocked@@YAHI@Z
 * Callers:
 *     ?CountNumClipFormatForIL@@YAKUtagUIPI_INFO@@PEBUtagWINDOWSTATION@@@Z
 *     ?FindClipFormat@@YAPEAUtagCLIP@@PEAUtagWINDOWSTATION@@IK@Z
 *     ?IsClipFormatVisibleToConsumer@@YA_NIAEBUtagUIPI_INFO@@0@Z
 *     ?IsMessageAlwaysAllowedAcrossIL@@YAHI@Z
 *     _GetPriorityClipboardFormat
 *     NtUserGetUpdatedClipboardFormats
 * Callees:
 *     <none>
 */

__int64 __fastcall IsFmtBlocked(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  __int64 i; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9

  v4 = a1;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 23032); i = (unsigned int)(i + 1) )
  {
    if ( v4 == *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v7, v6, v8, v9) + 23024) + 4 * i) )
    {
      return 0LL;
    }
  }
  return 1LL;
}
