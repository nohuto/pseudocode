/*
 * XREFs of CmpUnlockTwoKcbs
 * Callers:
 *     CmEnumerateValueKeyFromMergedView
 *     CmQueryKey
 *     CmQueryMultipleValueKey
 *     CmSaveMergedKeys
 *     NtNotifyChangeMultipleKeys
 * Callees:
 *     CmpUnlockKcb
 */

void __fastcall CmpUnlockTwoKcbs(char *Entry, char *a2)
{
  unsigned __int16 v2; // ax
  char *v3; // rbx
  int v4; // r8d
  __int16 v5; // ax

  if ( !Entry )
  {
    if ( !a2 )
    {
      return;
    }
    Entry = a2;
    goto LABEL_4;
  }
  if ( !a2 || Entry == a2 )
  {
LABEL_4:
    CmpUnlockKcb(Entry);
    return;
  }
  v2 = *((_WORD *)a2 + 6);
  if ( *((_WORD *)Entry + 6) > v2
    || *((_WORD *)Entry + 6) >= v2
    && ((v4 = *((_DWORD *)Entry + 46), (v4 & 0x40000) != 0) && (*((_DWORD *)a2 + 46) & 0x20000) != 0
     || ((v4 & 0x20000) == 0 || (*((_DWORD *)a2 + 46) & 0x40000) == 0)
     && ((v5 = *((_WORD *)a2 + 33), *((__int16 *)Entry + 33) > v5) || *((__int16 *)Entry + 33) >= v5 && Entry > a2)) )
  {
    v3 = a2;
  }
  else
  {
    v3 = Entry;
    Entry = a2;
  }
  CmpUnlockKcb(Entry);
  CmpUnlockKcb(v3);
}
