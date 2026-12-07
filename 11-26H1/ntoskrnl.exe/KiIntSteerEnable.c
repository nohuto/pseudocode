/*
 * XREFs of KiIntSteerEnable
 * Callers:
 *     KeConnectInterrupt
 * Callees:
 *     <none>
 */

__int64 __fastcall KiIntSteerEnable(__int64 *a1, unsigned int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rcx
  int v7; // eax
  __int64 result; // rax
  __int64 v9; // rax
  __int64 i; // rdx

  v4 = *a1;
  v5 = *(_QWORD *)(*a1 + 168);
  if ( !v5 )
  {
    return 3221225659LL;
  }
  if ( !*(_BYTE *)(v5 + 56) )
  {
    return 0LL;
  }
  v6 = *(_QWORD *)(v5 + 16);
  v7 = *(_DWORD *)(v6 + 128);
  if ( v7 == 2 )
  {
    if ( !a2 || (v9 = *(_QWORD *)(v4 + 272)) == 0 )
    {
      __fastfail(5u);
    }
    *(_BYTE *)(v9 + 16) = 1;
  }
  else if ( v7 != 1 )
  {
    return 3221225659LL;
  }
  *(_BYTE *)(v6 + 132) = 1;
  _InterlockedExchange(&KiIntTrackRootEnabled, 1);
  result = 0LL;
  for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
  {
    _InterlockedOr((volatile signed __int32 *)(a1[i] + 104), 4u);
  }
  return result;
}
