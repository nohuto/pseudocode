/*
 * XREFs of MiTransferPageFileOwnership
 * Callers:
 *     MiCombineInitialFinish
 *     MiHandleForkTransitionPte
 *     MiHandleForkValidPrivatePte
 * Callees:
 *     MiUpdatePageFileBlockOwner
 */

void __fastcall MiTransferPageFileOwnership(__int64 a1, __int64 a2)
{
  __int64 v4; // r10
  __int64 v5; // rcx
  __int64 v6; // rdx

  if ( (*(_BYTE *)(a1 + 34) & 0x10) == 0 && (*(_DWORD *)(a1 + 16) & 8LL) != 0 )
  {
    v4 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
    v5 = *(_QWORD *)(a1 + 16);
    if ( !qword_140E2DB00 || (v5 & 0x10) != 0 )
    {
      v6 = *(_QWORD *)(a1 + 16);
    }
    else
    {
      HIDWORD(v6) = HIDWORD(v5) & HIDWORD(qword_140E2DB08);
    }
    MiUpdatePageFileBlockOwner(
      *(_QWORD *)(v4 + 8LL * ((unsigned __int16)v5 >> 12) + 22304),
      HIDWORD(v6),
      *(_QWORD *)(a1 + 8),
      a2,
      (*(_BYTE *)(a1 + 34) & 8) != 0);
  }
}
