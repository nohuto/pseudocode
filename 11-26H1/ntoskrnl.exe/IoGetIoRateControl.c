/*
 * XREFs of IoGetIoRateControl
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     IoDiskIoAttributionDereference
 *     IoDiskIoAttributionQuery
 *     IopFindDiskIoAttribution
 *     PspIoRateEntryIoControlReference
 *     PspJobIoRateVolumeEntryReference
 */

__int64 __fastcall IoGetIoRateControl(
        unsigned __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        unsigned __int64 *a4,
        __int64 *a5,
        __int64 a6,
        unsigned __int64 *a7,
        _DWORD *a8)
{
  unsigned int v8; // r14d
  _EX_RUNDOWN_REF *DiskIoAttribution; // rax
  _EX_RUNDOWN_REF *v11; // rbx
  __int64 Count; // rdi
  __int64 v13; // rsi
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  __int64 i; // rsi
  _EX_RUNDOWN_REF *j; // rax
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int128 v24; // xmm1
  signed __int64 v25; // rax
  __int128 v26; // [rsp+20h] [rbp-50h]
  __int128 v27; // [rsp+30h] [rbp-40h] BYREF
  __int128 v28; // [rsp+40h] [rbp-30h]
  __int128 v29; // [rsp+50h] [rbp-20h] BYREF
  __int128 v30; // [rsp+60h] [rbp-10h]

  v8 = 0;
  v26 = 0LL;
  *a7 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  DiskIoAttribution = (_EX_RUNDOWN_REF *)IopFindDiskIoAttribution(a1);
  v11 = DiskIoAttribution;
  if ( DiskIoAttribution )
  {
    if ( !ExAcquireRundownProtection_0(DiskIoAttribution + 21) )
    {
LABEL_17:
      IoDiskIoAttributionDereference((__int64)v11);
      return v8;
    }
    Count = v11[20].Count;
    v13 = Count + 1632;
    v14 = PspIoRateEntryIoControlReference((_EX_RUNDOWN_REF *)(Count + 1632));
    *a4 = v14;
    if ( v14 )
    {
      *(_QWORD *)&v26 = *(_QWORD *)(Count + 1584);
    }
    else
    {
      v13 = 0LL;
    }
    v15 = Count + 1696;
    *a5 = v13;
    a4[1] = 0LL;
    a5[1] = 0LL;
    if ( (*(_BYTE *)(Count + 1704) & 1) != 0 )
    {
      if ( !*(_QWORD *)v15 )
      {
LABEL_8:
        for ( i = 0LL; i != 2; ++i )
        {
          if ( a4[i] )
          {
            IoDiskIoAttributionQuery(*((_QWORD *)&v26 + i), &v29, &v27);
            v22 = *((_QWORD *)&v28 + 1);
            v23 = 32 * i;
            v24 = v30;
            *(_OWORD *)(v23 + a6) = v29;
            *(_OWORD *)(v23 + a6 + 16) = v24;
            *(_QWORD *)(v23 + a6 + 24) += v22;
            *(_QWORD *)(v23 + a6 + 16) += v28;
            *(_QWORD *)(v23 + a6) += v27;
            *(_QWORD *)(v23 + a6 + 8) += *((_QWORD *)&v27 + 1);
            ++v8;
          }
        }
        for ( j = v11; j[22].Count; j = (_EX_RUNDOWN_REF *)j[22].Count )
        {
          ;
        }
        *a7 = j[3].Count;
        if ( a8 )
        {
          *a8 = 0;
          v19 = *(_QWORD *)(a3 + 544);
          if ( *(_QWORD *)(v19 + 672) )
          {
            v20 = *(_QWORD *)(*(_QWORD *)(v19 + 672) + 1800LL);
            if ( v20 )
            {
              if ( v20 == Count || *(_QWORD *)(v20 + 1584) == Count )
              {
                *a8 |= 1u;
              }
            }
          }
        }
        ExReleaseRundownProtection_0(v11 + 21);
        goto LABEL_17;
      }
      v16 = *(_QWORD *)v15 ^ v15;
    }
    else
    {
      v16 = *(_QWORD *)v15;
    }
    if ( v16 )
    {
      if ( a2 )
      {
        v25 = PspJobIoRateVolumeEntryReference(Count, a2);
        if ( v25 )
        {
          a4[1] = *(_QWORD *)(v25 + 40);
          *((_QWORD *)&v26 + 1) = *(_QWORD *)(v25 + 48);
          a5[1] = v25;
        }
      }
    }
    goto LABEL_8;
  }
  return v8;
}
