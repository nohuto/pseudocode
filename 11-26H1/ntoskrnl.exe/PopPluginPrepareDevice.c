/*
 * XREFs of PopPluginPrepareDevice
 * Callers:
 *     PoFxPrepareDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopFxBugCheck
 */

char __fastcall PopPluginPrepareDevice(ULONG_PTR BugCheckParameter3, __int64 a2)
{
  __int64 v2; // r8
  char result; // al
  char *v5; // rsi
  __int64 v6; // rax
  ULONG_PTR v7; // rdi
  char v8; // al
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF
  __int128 v11; // [rsp+40h] [rbp-18h]

  v2 = *(_QWORD *)(BugCheckParameter3 + 96);
  result = 0;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  if ( v2 )
  {
    if ( (*(_DWORD *)(BugCheckParameter3 + 24) & 0x8000000) != 0 )
    {
      v5 = (char *)&v10 + 8;
      *(_QWORD *)&v11 = *(_QWORD *)(a2 + 32);
      v6 = *(_QWORD *)(a2 + 16);
      *(_QWORD *)&v10 = a2 + 128;
      *((_QWORD *)&v11 + 1) = *(_QWORD *)(v6 + 32);
      v7 = 144LL;
      v8 = guard_dispatch_icall_no_overrides(144LL, &v10);
    }
    else
    {
      v7 = 1LL;
      *(_QWORD *)&v9 = a2 + 128;
      v5 = (char *)&v9 + 8;
      v8 = guard_dispatch_icall_no_overrides(1LL, &v9);
    }
    if ( !v8 )
    {
      PopFxBugCheck(0x605uLL, v7, BugCheckParameter3, 0LL);
    }
    return *v5;
  }
  return result;
}
