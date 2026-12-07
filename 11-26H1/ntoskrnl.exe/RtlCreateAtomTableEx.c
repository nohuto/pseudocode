/*
 * XREFs of RtlCreateAtomTableEx
 * Callers:
 *     RtlCreateAtomTable
 * Callees:
 *     memset_0
 *     RtlpAllocateAtom
 *     RtlpFreeAtom
 *     RtlpInitializeHandleTableForAtomTable
 *     RtlpInitializeLockAtomTable
 */

__int64 __fastcall RtlCreateAtomTableEx(unsigned int a1, int a2, _QWORD *a3)
{
  unsigned int v3; // edi
  int v6; // ebp
  unsigned __int64 v7; // rax
  size_t v8; // rdi
  _QWORD *Atom; // rax
  _DWORD *v10; // rbx

  v3 = 0;
  if ( *a3 )
  {
    return v3;
  }
  v6 = 37;
  if ( a1 > 1 )
  {
    v6 = a1;
  }
  v7 = 48LL * (unsigned int)(v6 - 1);
  if ( is_mul_ok(0x30uLL, (unsigned int)(v6 - 1)) )
  {
    v8 = v7 + 40;
    if ( v7 + 40 >= v7 )
    {
      Atom = RtlpAllocateAtom(v7 + 40, 0x546D7441u);
      v10 = Atom;
      if ( Atom )
      {
        memset_0(Atom, 0, v8);
        v10[7] = v6;
        if ( RtlpInitializeHandleTableForAtomTable((__int64)v10) )
        {
          v3 = 0;
          RtlpInitializeLockAtomTable((__int64)v10);
          *v10 = 1836020801;
          v10[1] = 1;
          v10[6] = a2;
          *a3 = v10;
        }
        else
        {
          v3 = -1073741801;
          RtlpFreeAtom((__int64)v10);
        }
      }
      else
      {
        return (unsigned int)-1073741801;
      }
      return v3;
    }
  }
  return 3221225621LL;
}
