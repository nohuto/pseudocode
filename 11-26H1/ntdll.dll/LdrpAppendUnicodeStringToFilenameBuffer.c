/*
 * XREFs of LdrpAppendUnicodeStringToFilenameBuffer
 * Callers:
 *     LdrpInitializeKernel32Functions
 *     LdrpLoadDll
 *     LdrpPreprocessDllName
 * Callees:
 *     memmove
 *     NtdllpReallocateStringRoutine
 *     RtlpAllocateAtom
 */

__int64 __fastcall LdrpAppendUnicodeStringToFilenameBuffer(unsigned __int16 *a1, unsigned __int16 *a2)
{
  int v2; // eax
  int v5; // edx
  __int64 result; // rax
  int v7; // ebp
  unsigned __int16 *v8; // rdx
  unsigned int v9; // ebp
  PVOID Atom; // rdi

  v2 = *a2;
  if ( !(_WORD)v2 )
  {
    return 0LL;
  }
  v5 = v2 + *a1;
  if ( v5 + 2 > (unsigned int)a1[1] )
  {
    if ( (unsigned int)(v5 + 2) > 0xFFFE )
    {
      return 3221225734LL;
    }
    v7 = v5 + 65;
    v8 = (unsigned __int16 *)*((_QWORD *)a1 + 1);
    v9 = v7 & 0xFFFFFFC0;
    if ( v9 > 0xFFFE )
    {
      v9 = 65534;
    }
    if ( v8 == a1 + 8 )
    {
      Atom = RtlpAllocateAtom(v9);
      if ( !Atom )
      {
        return 3221225495LL;
      }
      if ( *a1 )
      {
        memmove(Atom, *((const void **)a1 + 1), *a1);
      }
    }
    else
    {
      Atom = NtdllpReallocateStringRoutine(v9, v8);
      if ( !Atom )
      {
        return 3221225495LL;
      }
    }
    *((_QWORD *)a1 + 1) = Atom;
    a1[1] = v9;
  }
  memmove((void *)(*((_QWORD *)a1 + 1) + *a1), *((const void **)a2 + 1), *a2);
  *a1 += *a2;
  result = 0LL;
  *(_WORD *)(*((_QWORD *)a1 + 1) + 2 * ((unsigned __int64)*a1 >> 1)) = 0;
  return result;
}
