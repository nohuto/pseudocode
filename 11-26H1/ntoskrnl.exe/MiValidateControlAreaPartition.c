/*
 * XREFs of MiValidateControlAreaPartition
 * Callers:
 *     MiReferenceExistingControlArea
 *     MiShareExistingControlArea
 * Callees:
 *     <none>
 */

__int64 __fastcall MiValidateControlAreaPartition(__int64 a1, __int64 a2)
{
  ULONG_PTR *v2; // r10
  ULONG_PTR **v3; // rax
  int v5; // eax

  v2 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(a2 + 60) & 0x3FF));
  v3 = *(ULONG_PTR ***)(a1 + 176);
  if ( !v3 )
  {
    if ( (*(_DWORD *)(a2 + 56) & 0x100) != 0 )
    {
      if ( v2 == *((ULONG_PTR **)qword_140E2EF88
                 + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink)) )
      {
        return 0LL;
      }
      if ( (*(_DWORD *)a1 & 1) == 0 )
      {
        v5 = *(_DWORD *)a1 | 0x400000;
LABEL_15:
        *(_DWORD *)a1 = v5;
        return 3221226614LL;
      }
    }
    else if ( v2 == &MiSystemPartition )
    {
      return 0LL;
    }
    if ( (*(_DWORD *)a1 & 0x800000) != 0 )
    {
      return 0LL;
    }
    v5 = *(_DWORD *)a1 | 0x800000;
    goto LABEL_15;
  }
  if ( *v3 == v2 && ((*(_DWORD *)a1 & 0x200000) != 0) == (BYTE1(*(_DWORD *)(a2 + 56)) & 1) )
  {
    return 0LL;
  }
  *(_DWORD *)a1 |= 0x400000u;
  return 3221226614LL;
}
