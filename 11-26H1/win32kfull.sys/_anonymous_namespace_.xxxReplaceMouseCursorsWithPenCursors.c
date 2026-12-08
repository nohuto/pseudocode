/*
 * XREFs of _anonymous_namespace_::xxxReplaceMouseCursorsWithPenCursors
 * Callers:
 *     _anonymous_namespace_::xxxSwitchCursors
 * Callees:
 *     ?DestroyCursorIfNotRoot@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     ?zzzInternalSetSystemCursor@@YAXPEAUtagCURSOR@@IPEAU_UNICODE_STRING@@W4InputTracing_SetSystemCursorReason@@@Z
 *     Feature_1895540025__private_IsEnabledDeviceUsageNoInline
 *     RtlInitUnicodeStringOrId
 *     xxxClientLoadImage
 */

__int64 __fastcall anonymous_namespace_::xxxReplaceMouseCursorsWithPenCursors(__int64 a1, __int64 a2)
{
  unsigned int *v2; // rbx
  __int64 v3; // rbp
  unsigned __int64 v4; // rsi
  __int64 v5; // rdx
  struct tagCURSOR **Image; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 result; // rax
  UNICODE_STRING v10; // [rsp+40h] [rbp-18h] BYREF

  v2 = (unsigned int *)&unk_14036E6B0;
  v10 = 0LL;
  v3 = 4LL;
  v4 = -(__int64)(*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 21040) + 2056LL) != 0) & 0xFFFFFFFFFFFFFFFCuLL;
  do
  {
    RtlInitUnicodeStringOrId(&v10, (WCHAR *)*(unsigned __int16 *)((char *)v2 + v4 + 8));
    Image = (struct tagCURSOR **)xxxClientLoadImage((char **)&v10, v5, 2u, 0, 0, 64);
    if ( (unsigned int)Feature_1895540025__private_IsEnabledDeviceUsageNoInline() )
    {
      Image = DestroyCursorIfNotRoot(Image);
    }
    if ( Image )
    {
      zzzInternalSetSystemCursor((__int64)Image, *v2, &v10, 5);
    }
    v2 += 3;
    --v3;
  }
  while ( v3 );
  result = W32GetUserSessionState(v8, v7);
  *(_DWORD *)(*(_QWORD *)(result + 37488) + 88LL) = 1;
  return result;
}
