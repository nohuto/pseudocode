/*
 * XREFs of MiReferenceCloneProto
 * Callers:
 *     MiReferenceExistingCloneProto
 * Callees:
 *     MiGetCloneCharges
 *     MiLockCloneBlockAtDpc
 */

__int64 __fastcall MiReferenceCloneProto(__int64 a1, __int64 a2, __int64 a3, char a4, _QWORD *a5)
{
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // edx
  __int64 v12; // r14
  unsigned int v13; // edi
  int v14; // esi

  MiLockCloneBlockAtDpc(a3);
  if ( !*(_QWORD *)(a3 + 24) )
  {
    goto LABEL_13;
  }
  v11 = 0;
  v12 = *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a1 + 174));
  if ( v12 != a2 && !*(_QWORD *)(a3 + 8) )
  {
    v11 = 5;
  }
  v13 = 1;
  v14 = a4 & 1;
  if ( v14 && ((*(_QWORD *)(a3 + 16) >> 5) & 0x7FFFFFFFFFFFFFLL) == 0 )
  {
    v11 |= 2u;
  }
  if ( !v11 || (unsigned int)MiGetCloneCharges(a2, v11, v9, v10) )
  {
    if ( v12 != a2 )
    {
      ++*(_QWORD *)(a3 + 8);
    }
    if ( v14 )
    {
      *(_QWORD *)(a3 + 16) = ((*(_QWORD *)(a3 + 16) & 0xFFFFFFFFFFFFFFE0uLL) + 32) ^ (*(_QWORD *)(a3 + 16) ^ ((*(_QWORD *)(a3 + 16) & 0xFFFFFFFFFFFFFFE0uLL) + 32)) & 0xF00000000000001FuLL;
    }
    ++*(_QWORD *)(a3 + 24);
    if ( v14 )
    {
      ++*a5;
    }
  }
  else
  {
LABEL_13:
    v13 = 0;
  }
  _InterlockedAnd64((volatile signed __int64 *)(a3 + 16), 0x7FFFFFFFFFFFFFFFuLL);
  return v13;
}
