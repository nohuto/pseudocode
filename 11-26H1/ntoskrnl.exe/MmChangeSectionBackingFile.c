/*
 * XREFs of MmChangeSectionBackingFile
 * Callers:
 *     FsRtlChangeBackingFileObject
 *     MiShareExistingControlArea
 *     PsCanonicalizeSystemDllBackingFile
 * Callees:
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiLockSectionControlArea
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObFastReplaceObject
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall MmChangeSectionBackingFile(__int64 **a1, __int64 **a2, int a3)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  volatile __int64 *v7; // rcx
  __int64 v8; // rdi
  unsigned __int64 v9; // rdi
  __int64 **v10; // rcx
  LONG *v11; // rcx
  KIRQL OldIrql; // [rsp+60h] [rbp+18h] BYREF

  OldIrql = 0;
  if ( (a3 & 0xFFFFFFFC) != 0 || a3 == 3 )
  {
    return 3221225713LL;
  }
  if ( !a1 || a1[5] == a2[5] )
  {
    v5 = MiLockSectionControlArea((PSECTION_OBJECT_POINTERS)a2[5], a3 & 1, &OldIrql);
    v6 = v5;
    if ( !v5 )
    {
      return 0LL;
    }
    if ( (*(_DWORD *)(v5 + 56) & 1) == 0 )
    {
      v7 = (volatile __int64 *)(v5 + 64);
      v8 = *(_QWORD *)(v5 + 64);
      if ( !a1 )
      {
        v9 = v8 & 0xFFFFFFFFFFFFFFF0uLL;
        if ( !v9 )
        {
          goto LABEL_10;
        }
        ObFastReplaceObject(v7, (ULONG_PTR)a2);
        ObfReferenceObjectWithTag(a2, 'CSmM');
        v10 = (__int64 **)v9;
        goto LABEL_9;
      }
      if ( (__int64 **)(v8 & 0xFFFFFFFFFFFFFFF0uLL) == a1 )
      {
        ObFastReplaceObject(v7, (ULONG_PTR)a2);
        ObfReferenceObjectWithTag(a2, 'CSmM');
        v10 = a1;
LABEL_9:
        ObDereferenceObjectDeferDeleteWithTag(v10, 'CSmM');
      }
    }
LABEL_10:
    if ( (*(_DWORD *)(v6 + 56) & 0x200) != 0
      && (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 0x2000000) == 0 )
    {
      *(_DWORD *)(v6 + 56) &= ~0x200u;
    }
    v11 = (LONG *)(v6 + 72);
    if ( OldIrql == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v11);
    }
    else
    {
      ExReleaseSpinLockExclusive(v11, OldIrql);
    }
    return 0LL;
  }
  return 3221225712LL;
}
