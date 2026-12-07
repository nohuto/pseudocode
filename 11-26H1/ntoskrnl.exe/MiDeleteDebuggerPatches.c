/*
 * XREFs of MiDeleteDebuggerPatches
 * Callers:
 *     MiCheckControlArea
 *     MiDestroySection
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memmove
 *     MiDbgCompactPatchTable
 *     MiDbgFindFirstPatch
 */

void __fastcall MiDeleteDebuggerPatches(unsigned __int64 a1)
{
  bool v1; // zf
  unsigned __int8 CurrentIrql; // r14
  __int64 v4; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rdx
  unsigned int v7; // r8d
  unsigned int v8; // edi
  __int64 v9; // rax
  __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  unsigned int v12; // [rsp+50h] [rbp+8h] BYREF

  v1 = (*(_BYTE *)(a1 + 96) & 1) == 0;
  v12 = 0;
  if ( !v1 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E34B58);
    MiDbgCompactPatchTable(1);
    if ( (unsigned int)MiDbgFindFirstPatch(a1, 0, 0, &v12) )
    {
      v4 = v12;
      if ( v12 >= dword_140E34B60 )
      {
        goto LABEL_18;
      }
      v5 = v12;
      do
      {
        v7 = v5;
        if ( **((_QWORD **)&MiState + v5 + 3651) != a1 )
        {
          break;
        }
        v7 = ++v5;
      }
      while ( v5 < dword_140E34B60 );
      if ( v12 >= v7 )
      {
LABEL_18:
        v8 = v12;
      }
      else
      {
        v8 = v12;
        do
        {
          v9 = v8++;
          v10 = *((_QWORD *)&MiState + v9 + 3651);
          *(_DWORD *)(v10 + 8) |= 1u;
          *(_DWORD *)(v10 + 8) = (4 * dword_140E34B5C) | *(_DWORD *)(v10 + 8) & 3;
          v11 = (__int64)((unsigned __int128)((v10 - (__int64)&unk_140E30B58) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 2;
          dword_140E34B5C = (v11 >> 63) + v11;
        }
        while ( v8 < v7 );
      }
      if ( v8 == dword_140E34B60 )
      {
        dword_140E34B60 = v4;
      }
      else
      {
        memmove(&MiState + 2 * v4 + 7302, &MiState + 2 * v8 + 7302, 8LL * (dword_140E34B60 - v8));
        dword_140E34B60 += v4 - v8;
      }
    }
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 96), 0xFFFFFFFFFFFFFFFEuLL);
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E34B58);
    if ( KiIrqlFlags )
    {
      LOBYTE(v6) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
    }
    __writecr8(CurrentIrql);
  }
}
