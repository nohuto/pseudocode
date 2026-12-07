/*
 * XREFs of RtlpAllocateAtomTableEntry
 * Callers:
 *     RtlAddAtomToAtomTableEx
 * Callees:
 *     RtlpAllocateAtom
 *     RtlpFreeAtom
 *     RtlpQueryLowBoxId
 */

__int64 __fastcall RtlpAllocateAtomTableEntry(unsigned int a1, _QWORD *a2, char a3)
{
  _QWORD *Atom; // rax
  __int64 v6; // rbx
  bool v7; // cf
  _QWORD *v8; // rdi
  int LowBoxId; // esi
  _QWORD *v10; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rax

  Atom = RtlpAllocateAtom(a1 + 44LL, 0x416D7441u);
  v6 = (__int64)Atom;
  if ( Atom )
  {
    *Atom = 0LL;
    v7 = (a3 & 2) != 0;
    *((_WORD *)Atom + 18) = 1;
    v8 = Atom + 2;
    *((_WORD *)Atom + 19) = v7 ? 2 : 0;
    *((_DWORD *)Atom + 8) = 0;
    Atom[3] = Atom + 2;
    Atom[2] = Atom + 2;
    LowBoxId = RtlpQueryLowBoxId();
    if ( !LowBoxId )
    {
      v10 = (_QWORD *)(v6 + 16);
LABEL_4:
      *a2 = v10;
      return v6;
    }
    v12 = RtlpAllocateAtom(0x18uLL, 0x4C6D7441u);
    v10 = v12;
    if ( v12 )
    {
      *((_DWORD *)v12 + 5) = 1;
      *((_DWORD *)v12 + 4) = LowBoxId;
      v13 = *v8;
      if ( *(_QWORD **)(*v8 + 8LL) != v8 )
      {
        __fastfail(3u);
      }
      *v10 = v13;
      v10[1] = v8;
      *(_QWORD *)(v13 + 8) = v10;
      *v8 = v10;
      goto LABEL_4;
    }
    RtlpFreeAtom(v6);
  }
  return 0LL;
}
