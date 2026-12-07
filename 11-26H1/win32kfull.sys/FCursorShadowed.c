/*
 * XREFs of ?FCursorShadowed@@YA_NPEAU_CURSINFO@@@Z
 * Callers:
 *     ?SetPointerInternal@@YAX_NW4CursorImageReason@Cursor@InputTraceLogging@@@Z
 *     zzzUpdateCursorImage
 * Callees:
 *     <none>
 */

char __fastcall FCursorShadowed(struct _CURSINFO *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  char v9; // bl

  v9 = 0;
  if ( !*(_DWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 44400)
    && (*(_DWORD *)(W32GetUserSessionState(v6, v5, v7, v8) + 68148) & 0x80002000) == 0x80002000 )
  {
    return (*(_DWORD *)a1 & 0x200) != 0;
  }
  return v9;
}
