/*
 * XREFs of DbgkpLkmdFireCallbacks
 * Callers:
 *     DbgkCaptureLiveDump
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExDereferenceCallBackBlock
 *     ExReferenceCallBackBlock
 *     PsGetSessionIdEx
 */

void *__fastcall DbgkpLkmdFireCallbacks(__int64 a1, int a2, __int64 a3)
{
  char v3; // si
  int SessionId; // ebx
  __int64 i; // rdi
  _EX_RUNDOWN_REF *v9; // r14
  int v10; // eax
  void *result; // rax

  v3 = 1;
  if ( (a2 & 1) != 0 )
  {
    SessionId = PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
    if ( SessionId != (unsigned int)PsGetSessionIdEx(a3) || SessionId == -1 )
    {
      v3 = 0;
    }
  }
  for ( i = 0LL; i != 8; ++i )
  {
    v9 = ExReferenceCallBackBlock((signed __int64 *)&unk_140E3EF60 + 2 * i);
    if ( v9 )
    {
      v10 = *((_DWORD *)&unk_140E3EF60 + 4 * i + 2);
      if ( (v10 & a2) != 0 && ((v10 & 4) == 0 || v3) )
      {
        guard_dispatch_icall_no_overrides(a1 + 0x4000);
        if ( (int)guard_dispatch_icall_no_overrides(
                    (__int64)DbgkpLkmdSnapData,
                    DbgkpLkmdIsMemoryBlockPresentFromCallback,
                    a1,
                    v9[2].Count,
                    a3) < 0 )
        {
          guard_dispatch_icall_no_overrides(a1 + 0x4000);
        }
      }
      ExDereferenceCallBackBlock((signed __int64 *)&unk_140E3EF60 + 2 * i, v9);
    }
    result = &unk_140E3EF60;
  }
  return result;
}
