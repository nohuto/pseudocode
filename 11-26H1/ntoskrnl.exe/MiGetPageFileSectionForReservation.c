/*
 * XREFs of MiGetPageFileSectionForReservation
 * Callers:
 *     MiReservePageFileSpace
 * Callees:
 *     MiLockProtoPoolPage
 *     MiReferencePfBackedSection
 *     MiReleasePageFileSectionInfo
 */

__int64 __fastcall MiGetPageFileSectionForReservation(ULONG_PTR BugCheckParameter4, __int64 a2, int a3)
{
  unsigned __int64 v6; // rax
  ULONG_PTR v8; // r9
  ULONG_PTR v9; // rdx
  ULONG_PTR v10; // r8
  __int64 v11; // rax

  v6 = MiReferencePfBackedSection(BugCheckParameter4);
  if ( !v6 )
  {
    return 0LL;
  }
  *(_QWORD *)a2 = *(_QWORD *)v6;
  *(_QWORD *)(a2 + 16) = BugCheckParameter4 & 0xFFFFFFFFFFFFF000uLL;
  v8 = BugCheckParameter4 & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
  *(_QWORD *)(a2 + 24) = v8;
  v9 = *(_QWORD *)(v6 + 8);
  if ( (BugCheckParameter4 & 0xFFFFFFFFFFFFF000uLL) < v9 )
  {
    *(_QWORD *)(a2 + 16) = v9;
  }
  v10 = v9 + 8LL * (unsigned int)(*(_DWORD *)(v6 + 44) - 1);
  if ( v8 > v10 )
  {
    *(_QWORD *)(a2 + 24) = v10;
  }
  if ( a3 )
  {
    v11 = MiLockProtoPoolPage(BugCheckParameter4, (_BYTE *)(a2 + 32));
    *(_QWORD *)(a2 + 8) = v11;
    if ( !v11 )
    {
      MiReleasePageFileSectionInfo(a2);
      return 0LL;
    }
  }
  else
  {
    *(_QWORD *)(a2 + 8) = 0LL;
  }
  return 1LL;
}
