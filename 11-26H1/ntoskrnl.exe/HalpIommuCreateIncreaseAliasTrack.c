/*
 * XREFs of HalpIommuCreateIncreaseAliasTrack
 * Callers:
 *     HalpIommuUnblockDevice
 * Callees:
 *     HalpIommuCloneDeviceId
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     IidAreIdsStrictlyEqual
 */

__int64 __fastcall HalpIommuCreateIncreaseAliasTrack(_DWORD *Src, _QWORD *a2)
{
  __int64 i; // r10
  __int64 v5; // r10
  __int64 v7; // rax
  _QWORD *v8; // rbx
  __int64 v9; // rcx
  int v10; // esi
  _QWORD *v11; // rcx
  __int64 v12; // rdx

  for ( i = HalpRidAliasList; (__int64 *)i != &HalpRidAliasList; i = *(_QWORD *)v5 )
  {
    if ( IidAreIdsStrictlyEqual(*(int **)(i + 16), (__int64)Src) )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v5 + 24)) <= 1 )
      {
        __fastfail(0xEu);
      }
      *a2 = v5;
      return 0LL;
    }
  }
  v7 = HalpMmAllocCtxAlloc((__int64)Src, 32LL);
  v8 = (_QWORD *)v7;
  if ( !v7 )
  {
    return 3221225626LL;
  }
  *(_OWORD *)v7 = 0LL;
  *(_OWORD *)(v7 + 16) = 0LL;
  v10 = HalpIommuCloneDeviceId(Src, (__int64 *)(v7 + 16));
  if ( v10 < 0 )
  {
    v12 = v8[2];
    if ( v12 )
    {
      HalpMmAllocCtxFree(v9, v12);
    }
    HalpMmAllocCtxFree(v9, (__int64)v8);
  }
  else
  {
    v8[3] = 1LL;
    v11 = (_QWORD *)qword_140FBBF98;
    if ( *(__int64 **)qword_140FBBF98 != &HalpRidAliasList )
    {
      __fastfail(3u);
    }
    *v8 = &HalpRidAliasList;
    v8[1] = v11;
    *v11 = v8;
    qword_140FBBF98 = (__int64)v8;
    *a2 = v8;
  }
  return (unsigned int)v10;
}
