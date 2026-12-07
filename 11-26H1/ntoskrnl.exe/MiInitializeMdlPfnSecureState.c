/*
 * XREFs of MiInitializeMdlPfnSecureState
 * Callers:
 *     MiFreePagesFromMdl
 *     MiInitializeMdlPfn
 * Callees:
 *     MiAbortCombineScan
 *     MiSetPfnIdentity
 *     MiUpdatePageFileHighInPte
 */

unsigned __int64 __fastcall MiInitializeMdlPfnSecureState(__int64 a1, int a2)
{
  unsigned int v4; // edx
  __int64 v5; // rcx
  unsigned __int64 result; // rax

  if ( (a2 & 0x200) != 0 )
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    MiAbortCombineScan(a1);
    MiSetPfnIdentity(a1, 3u);
    if ( (a2 & 0x40000) != 0 )
    {
      v4 = 1;
      if ( (a2 & 0x20000) == 0 )
      {
        _InterlockedIncrement64(&qword_140E2DB68);
      }
    }
    else
    {
      v4 = 17;
      _InterlockedIncrement64(&qword_140E2DB70);
    }
    v5 = *(_QWORD *)(a1 + 16);
  }
  else
  {
    *(_QWORD *)(a1 + 8) = 0xFFFFF68000000000uLL;
    v4 = 0;
    v5 = *(_QWORD *)(a1 + 16);
  }
  result = MiUpdatePageFileHighInPte(v5, v4);
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
