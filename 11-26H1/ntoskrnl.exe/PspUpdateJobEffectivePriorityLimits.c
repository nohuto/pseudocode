/*
 * XREFs of PspUpdateJobEffectivePriorityLimits
 * Callers:
 *     PspEstablishJobHierarchy
 *     PspSetJobBackgroundCountCallback
 *     PspSetJobIoPriorityLimitPreCallback
 *     PspSetJobPagePriorityLimitPreCallback
 * Callees:
 *     MmGetMinWsPagePriority
 */

void __fastcall PspUpdateJobEffectivePriorityLimits(__int64 a1, char a2)
{
  __int64 v2; // r9
  _DWORD *v3; // r8
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  unsigned int v6; // eax
  unsigned int v7; // eax

  v2 = *(_QWORD *)(a1 + 1304);
  v3 = (_DWORD *)a1;
  if ( (a2 & 1) != 0 )
  {
    v5 = *(_DWORD *)(a1 + 1088);
    if ( v2 && v5 >= *(_DWORD *)(v2 + 1084) )
    {
      v5 = *(_DWORD *)(v2 + 1084);
    }
    v6 = 0;
    if ( !v3[268] )
    {
      v6 = v5;
    }
    v3[271] = v6;
  }
  if ( (a2 & 2) != 0 )
  {
    v4 = v3[274];
    if ( v2 && v4 >= *(_DWORD *)(v2 + 1092) )
    {
      v4 = *(_DWORD *)(v2 + 1092);
    }
    if ( v3[268] )
    {
      v7 = MmGetMinWsPagePriority() + 1;
      if ( v4 >= v7 )
      {
        v4 = v7;
      }
    }
    v3[273] = v4;
  }
}
