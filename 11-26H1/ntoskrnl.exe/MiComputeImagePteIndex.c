/*
 * XREFs of MiComputeImagePteIndex
 * Callers:
 *     MiIssueHardFault
 *     MiReferenceInPageFile
 * Callees:
 *     MiGetSharedProtos
 *     MiGetSubsectionFromPte
 */

__int64 __fastcall MiComputeImagePteIndex(__int64 a1)
{
  __int64 v1; // rbx
  __int64 SubsectionFromPte; // rax
  unsigned int v3; // edx
  __int64 v4; // rsi
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 SharedProtos; // rax

  v1 = *(_QWORD *)(a1 + 8);
  SubsectionFromPte = MiGetSubsectionFromPte(*(_QWORD *)(a1 + 16));
  v4 = SubsectionFromPte;
  v5 = *(_QWORD *)SubsectionFromPte;
  if ( (*(_DWORD *)(SubsectionFromPte + 32) & 0x20000) != 0
    && (*(_DWORD *)(v5 + 56) & 8) != 0
    && (*(_DWORD *)(v5 + 56) & 0x20) != 0 )
  {
    SharedProtos = MiGetSharedProtos(*(_QWORD *)SubsectionFromPte, v3, SubsectionFromPte);
    v7 = (__int64)(*(_QWORD *)(v4 + 8) - *(_QWORD *)(v5 + 136)) >> 3;
    v6 = *(_QWORD *)(SharedProtos + 72);
  }
  else
  {
    v6 = *(_QWORD *)(v5 + 136);
    LODWORD(v7) = 0;
  }
  return (unsigned int)v7 + (unsigned int)((v1 - v6) >> 3);
}
