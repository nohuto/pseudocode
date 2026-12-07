/*
 * XREFs of LdrpLoadKnownDll
 * Callers:
 *     LdrpFindOrPrepareLoadingModule
 * Callees:
 *     LdrpCheckKnownDllFullPath
 *     LdrpFindKnownDll
 *     LdrpFindLoadedDllByNameLockHeld
 *     LdrpHashUnicodeString
 *     LdrpLoadContextReplaceModule
 *     LdrpLogDllState
 *     LdrpMapDllWithSectionHandle
 *     NtClose
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall LdrpLoadKnownDll(UNICODE_STRING *p_Source)
{
  int v1; // eax
  __int64 v2; // rbx
  char v3; // al
  __int64 v4; // rdi
  unsigned __int16 *v5; // rsi
  __int64 result; // rax
  unsigned int LoadedDllByNameLockHeld; // edi
  UNICODE_STRING Source; // [rsp+30h] [rbp-28h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp+8h] BYREF
  __int64 v10; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(_DWORD *)&p_Source[2].Length;
  Handle = 0LL;
  v2 = (__int64)p_Source;
  Source = 0LL;
  if ( (v1 & 0x200) != 0 )
  {
    v3 = LdrpCheckKnownDllFullPath((__int64)p_Source, (__int64)&Source);
    p_Source = &Source;
  }
  else
  {
    v3 = (v1 & 0x20) != 0 && (v1 & 8) == 0;
  }
  if ( !v3 )
  {
    return 3221225781LL;
  }
  v4 = *(_QWORD *)(v2 + 56);
  v5 = (unsigned __int16 *)(v4 + 72);
  result = LdrpFindKnownDll(p_Source, (PUNICODE_STRING)(v4 + 88), (PUNICODE_STRING)(v4 + 72), &Handle);
  if ( (int)result >= 0 )
  {
    LdrpLogDllState(*(_QWORD *)(v4 + 48), (unsigned __int16 *)(v4 + 72), 5285);
    v10 = 0LL;
    *(_DWORD *)(v4 + 264) = LdrpHashUnicodeString((unsigned __int16 *)(v4 + 88));
    RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
    LoadedDllByNameLockHeld = LdrpFindLoadedDllByNameLockHeld(
                                (PCUNICODE_STRING)(v4 + 88),
                                (PCUNICODE_STRING)(v4 + 72),
                                *(_DWORD *)(v2 + 32),
                                &v10,
                                *(_DWORD *)(v4 + 264));
    RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
    if ( v10 )
    {
      LdrpLoadContextReplaceModule(v2, v10);
    }
    else
    {
      LdrpLogDllState(0LL, v5, 5290);
      LoadedDllByNameLockHeld = LdrpMapDllWithSectionHandle(v2, Handle);
    }
    NtClose(Handle);
    return LoadedDllByNameLockHeld;
  }
  return result;
}
