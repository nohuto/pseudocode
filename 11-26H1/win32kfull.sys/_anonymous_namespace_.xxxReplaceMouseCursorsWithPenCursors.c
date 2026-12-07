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

__int64 __fastcall anonymous_namespace_::xxxReplaceMouseCursorsWithPenCursors(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int *v4; // rbx
  __int64 v5; // rbp
  unsigned __int64 v6; // rsi
  __int64 v7; // rdx
  struct tagCURSOR **Image; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 result; // rax
  UNICODE_STRING v14; // [rsp+40h] [rbp-18h] BYREF

  v4 = (unsigned int *)&unk_14036E6B0;
  v14 = 0LL;
  v5 = 4LL;
  v6 = -(__int64)(*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 21040) + 2056LL) != 0) & 0xFFFFFFFFFFFFFFFCuLL;
  do
  {
    RtlInitUnicodeStringOrId(&v14, (WCHAR *)*(unsigned __int16 *)((char *)v4 + v6 + 8));
    Image = (struct tagCURSOR **)xxxClientLoadImage((char **)&v14, v7, 2u, 0, 0, 64);
    if ( (unsigned int)Feature_1895540025__private_IsEnabledDeviceUsageNoInline() )
    {
      Image = DestroyCursorIfNotRoot(Image, v9, v11, v12);
    }
    if ( Image )
    {
      zzzInternalSetSystemCursor((__int64)Image, *v4, &v14, 5LL);
    }
    v4 += 3;
    --v5;
  }
  while ( v5 );
  result = W32GetUserSessionState(v10, v9, v11, v12);
  *(_DWORD *)(*(_QWORD *)(result + 37488) + 88LL) = 1;
  return result;
}
