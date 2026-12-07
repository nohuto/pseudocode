/*
 * XREFs of MiSectionDelete
 * Callers:
 *     <none>
 * Callees:
 *     MiDereferenceControlAreaBySection
 *     MiDereferencePerSessionProtos
 *     MiLogSectionObjectEvent
 *     MiRemoveBasedSection
 *     MiSectionControlArea
 *     ObfDereferenceObjectWithTag
 */

void __fastcall MiSectionDelete(__int64 a1)
{
  unsigned int v2; // esi
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int64 v5; // rbx
  __int64 v6; // r8
  struct _KLOCK_ENTRIES *v7; // r9
  __int64 v8; // rcx
  unsigned int v9; // edx

  v2 = HIWORD(*(_DWORD *)(a1 + 56)) & 1;
  v5 = MiSectionControlArea(a1);
  if ( *(_QWORD *)(v4 + 24) )
  {
    MiRemoveBasedSection(v4, v3, v6, v7);
  }
  v8 = *(_QWORD *)(a1 + 40);
  if ( (v8 & 3) != 0 )
  {
    ObfDereferenceObjectWithTag((PVOID)(v8 & 0xFFFFFFFFFFFFFFFCuLL), 'CSmM');
  }
  if ( (*(_DWORD *)(a1 + 56) & 0x40000000) != 0 && (*(_DWORD *)(v5 + 56) & 0x20) == 0 && *(_QWORD *)(v5 + 64) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 92));
  }
  if ( (*(_DWORD *)(v5 + 56) & 8) != 0 && (*(_DWORD *)(v5 + 56) & 0x20) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 60) & 0x7FFFF000) == 0x7FFFF000 )
    {
      v9 = -1;
    }
    else
    {
      v9 = (*(_DWORD *)(a1 + 60) >> 12) & 0x7FFFF;
    }
    MiDereferencePerSessionProtos((__int64 *)v5, v9);
  }
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x400001) != 0 && !*(_QWORD *)(v5 + 64) )
  {
    MiLogSectionObjectEvent(a1, 0LL);
  }
  MiDereferenceControlAreaBySection(v5, v2);
}
