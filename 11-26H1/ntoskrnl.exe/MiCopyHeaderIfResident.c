/*
 * XREFs of MiCopyHeaderIfResident
 * Callers:
 *     MiCreateImageMapHeader
 * Callees:
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiCopyPage
 *     MiIsPageOnBadList
 *     MiLockSectionControlArea
 *     MiStandbyPageContentsIntact
 *     MiTryLockProtoPoolPageAtDpc
 *     MiUnlockProtoPoolPage
 *     MiUpdatePageAttributeStamp
 */

__int64 __fastcall MiCopyHeaderIfResident(struct _FILE_OBJECT *a1, ULONG_PTR a2)
{
  SECTION_OBJECT_POINTERS *SectionObjectPointer; // rcx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rdi
  unsigned __int64 *v7; // rsi
  unsigned __int64 v8; // rbx
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  int v11; // r14d
  unsigned __int64 v12; // rdx
  LONG *v14; // rcx
  KIRQL OldIrql; // [rsp+50h] [rbp+30h] BYREF
  __int64 v16; // [rsp+60h] [rbp+40h] BYREF
  __int64 v17; // [rsp+68h] [rbp+48h] BYREF

  SectionObjectPointer = a1->SectionObjectPointer;
  OldIrql = 0;
  v4 = MiLockSectionControlArea(SectionObjectPointer, 1, &OldIrql);
  v6 = v4;
  if ( !v4 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(v4 + 56) & 3) != 0
    || (v7 = *(unsigned __int64 **)(v4 + 136)) == 0LL
    || (v17 = 0LL, v16 = 0LL, (int)MiTryLockProtoPoolPageAtDpc((ULONG_PTR)v7, v5, &v16, (ULONG_PTR *)&v17) < 0) )
  {
    v14 = (LONG *)(v6 + 72);
    if ( OldIrql == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v14);
    }
    else
    {
      ExReleaseSpinLockExclusive(v14, OldIrql);
    }
    return 0LL;
  }
  v8 = v17;
  if ( (*(_DWORD *)(v17 + 32) & 0xC00000) != 0x400000
    || (*(_DWORD *)(v17 + 32) & 0x40000000) != 0
    || MiIsPageOnBadList(v17)
    || !MiStandbyPageContentsIntact(v9) )
  {
    goto LABEL_15;
  }
  v10 = *v7;
  if ( (*v7 & 1) != 0 )
  {
    v11 = 0;
  }
  else
  {
    if ( qword_140E2DB00 )
    {
      if ( (v10 & 0x10) != 0 )
      {
        v10 &= ~0x10uLL;
      }
      else
      {
        v10 &= qword_140E2DB08;
      }
    }
    v11 = 1;
  }
  v12 = v10 >> 12;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(48 * a2 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
  {
LABEL_15:
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v6 + 72));
    _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiUnlockProtoPoolPage(v16, OldIrql);
    return 0LL;
  }
  MiCopyPage(a2, v12 & 0xFFFFFFFFFFLL, 4);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v6 + 72));
  if ( v11 )
  {
    MiUpdatePageAttributeStamp(v8);
  }
  _InterlockedAnd64((volatile signed __int64 *)(48 * a2 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
  _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  MiUnlockProtoPoolPage(v16, OldIrql);
  return 1LL;
}
