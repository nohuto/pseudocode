/*
 * XREFs of PfSnAltProfileFindByScenarioId
 * Callers:
 *     PfSnBeginAppLaunch
 *     PfSnSetAltPrefetchParam
 * Callees:
 *     PfSnAltProfileTreeCompareByScenarioId
 */

__int64 __fastcall PfSnAltProfileFindByScenarioId(wchar_t *Str2)
{
  __int64 Root; // rbx
  int v3; // edi
  int v4; // eax
  __int64 v5; // rax

  Root = (__int64)unk_140E67718.Root;
  if ( (unk_140E67720 & 1) != 0 && unk_140E67718.Root )
  {
    Root = (unsigned __int64)&unk_140E67718 ^ (unsigned __int64)unk_140E67718.Root;
  }
  v3 = unk_140E67720 & 1;
  if ( !Root )
  {
    return 0LL;
  }
  do
  {
    v4 = PfSnAltProfileTreeCompareByScenarioId(Str2, Root);
    if ( v4 < 0 )
    {
      v5 = *(_QWORD *)Root;
    }
    else
    {
      if ( v4 <= 0 )
      {
        return (Root - 24) & -(__int64)(Root != 0);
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
  return (Root - 24) & -(__int64)(Root != 0);
}
