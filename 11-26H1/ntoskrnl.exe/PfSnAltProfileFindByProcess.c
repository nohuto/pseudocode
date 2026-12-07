/*
 * XREFs of PfSnAltProfileFindByProcess
 * Callers:
 *     PfProcessExitNotification
 *     PfSnSetAltPrefetchParam
 * Callees:
 *     PfSnAltProfileTreeCompareByProcess
 */

__int64 __fastcall PfSnAltProfileFindByProcess(__int64 a1)
{
  __int64 Root; // rbx
  int v3; // edi
  int v4; // eax
  __int64 v5; // rax

  Root = (__int64)unk_140E67708.Root;
  if ( (unk_140E67710 & 1) != 0 && unk_140E67708.Root )
  {
    Root = (unsigned __int64)&unk_140E67708 ^ (unsigned __int64)unk_140E67708.Root;
  }
  v3 = unk_140E67710 & 1;
  if ( !Root )
  {
    return 0LL;
  }
  do
  {
    v4 = PfSnAltProfileTreeCompareByProcess(a1, Root);
    if ( v4 < 0 )
    {
      v5 = *(_QWORD *)Root;
    }
    else
    {
      if ( v4 <= 0 )
      {
        return Root & -(__int64)(Root != 0);
      }
      v5 = *(_QWORD *)(Root + 8);
    }
    if ( v3 && v5 )
    {
      Root ^= v5;
    }
    else
    {
      Root = v5;
    }
  }
  while ( Root );
  return Root & -(__int64)(Root != 0);
}
