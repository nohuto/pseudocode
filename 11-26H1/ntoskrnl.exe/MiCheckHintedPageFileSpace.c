/*
 * XREFs of MiCheckHintedPageFileSpace
 * Callers:
 *     MiFindFreePageFileSpace
 * Callees:
 *     RtlLengthCurrentClearRunForward
 */

__int64 __fastcall MiCheckHintedPageFileSpace(__int64 a1, unsigned int a2, unsigned int a3, char a4)
{
  __int64 v4; // rdi
  unsigned int v8; // eax
  int v9; // ebx
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 80);
  if ( _bittest64(*(const signed __int64 **)(v4 + 32), a2) )
  {
    return 0LL;
  }
  if ( _bittest64(*(const signed __int64 **)(v4 + 16), a2) )
  {
    return 0LL;
  }
  v8 = RtlLengthCurrentClearRunForward((int *)(v4 + 24), a2, a3);
  v9 = a4 & 0x40;
  if ( v8 != a3 && !v9 )
  {
    return 0LL;
  }
  result = RtlLengthCurrentClearRunForward((int *)(v4 + 8), a2, v8);
  if ( (_DWORD)result != a3 && !v9 )
  {
    return 0LL;
  }
  return result;
}
