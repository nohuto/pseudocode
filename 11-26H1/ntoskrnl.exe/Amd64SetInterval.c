/*
 * XREFs of Amd64SetInterval
 * Callers:
 *     <none>
 * Callees:
 *     HalpAcquireHighLevelLock
 *     HalpGetProfileDescriptor
 *     HalpReleaseHighLevelLock
 *     HalpTimerSetProfilingTarget
 */

__int64 __fastcall Amd64SetInterval(int a1, unsigned int *a2)
{
  __int64 v4; // rdx
  int ProfileDescriptor; // edi
  unsigned __int8 v6; // r9
  __int64 v8; // r8
  __int64 v9; // rdx
  unsigned int v10; // ecx
  unsigned int v11; // eax
  __int64 v12; // rax
  __int64 v13; // r10
  __int128 v14; // rax
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // [rsp+40h] [rbp+18h] BYREF

  v17 = 0LL;
  HalpAcquireHighLevelLock(&HalpProfileSourceDescriptorListLock);
  ProfileDescriptor = HalpGetProfileDescriptor(a1, v4, &v17);
  if ( ProfileDescriptor >= 0 )
  {
    v8 = v17;
    v9 = *(unsigned __int8 *)(v17 + 28);
    v10 = dword_14002DF44[2 * v9];
    if ( *a2 >= v10 )
    {
      v10 = *a2;
    }
    else
    {
      *a2 = v10;
    }
    v11 = Amd64ProfileIntervalLimits[2 * v9];
    if ( v10 <= v11 )
    {
      v11 = v10;
    }
    else
    {
      *a2 = v11;
    }
    *(_DWORD *)(v8 + 24) = v11;
    HalpReleaseHighLevelLock(&HalpProfileSourceDescriptorListLock, v6);
    if ( !a1 )
    {
      HalpTimerSetProfilingTarget(*a2, *a2 * (unsigned __int64)KeGetCurrentPrcb()->MHz / 0xA);
    }
    LODWORD(v12) = KeGetPcr()->Prcb.Number;
    v13 = *a2;
    v14 = (unsigned __int64)KiProcessorBlock[v12];
    v15 = *(_QWORD *)(v14 + 88);
    v16 = *(_QWORD *)(v15 + 16);
    if ( *(_DWORD *)(v15 + 4) )
    {
      do
      {
        if ( *(_DWORD *)(v16 + 48LL * *((_QWORD *)&v14 + 1) + 36) == a1
          && !*(_DWORD *)(v16 + 48LL * *((_QWORD *)&v14 + 1) + 24) )
        {
          *(_QWORD *)(v16 + 48LL * *((_QWORD *)&v14 + 1)) = v13;
        }
        *((_QWORD *)&v14 + 1) = (unsigned int)(DWORD2(v14) + 1);
      }
      while ( DWORD2(v14) < *(_DWORD *)(v15 + 4) );
    }
    return 0LL;
  }
  else
  {
    HalpReleaseHighLevelLock(&HalpProfileSourceDescriptorListLock, v6);
    return (unsigned int)ProfileDescriptor;
  }
}
