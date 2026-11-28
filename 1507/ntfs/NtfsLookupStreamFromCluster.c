/*
 * XREFs of NtfsLookupStreamFromCluster @ 0x1C017E35C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIterateMft @ 0x1C008D698 (NtfsIterateMft.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsLookupStreamFromCluster(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r13
  int v5; // edi
  unsigned int *v6; // r14
  unsigned __int32 v7; // ebx
  int v8; // r8d
  unsigned __int64 v9; // rdx
  unsigned int *v10; // rbx
  unsigned int v11; // ecx
  __int64 v12; // r12
  unsigned int i; // ecx
  __int64 v14; // rdx
  int v15; // eax
  PVOID *j; // r12
  unsigned int v17; // ecx
  __int64 v18; // rax
  _QWORD *v19; // rbx
  PVOID v20; // r14
  void *v21; // rcx
  __int64 v22; // rcx
  _QWORD *v23; // rax
  NTSTATUS v25; // [rsp+40h] [rbp-78h]
  __int64 v26; // [rsp+50h] [rbp-68h] BYREF
  PVOID v27[12]; // [rsp+58h] [rbp-60h] BYREF
  __int64 v28; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v29; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v30; // [rsp+D8h] [rbp+20h] BYREF

  v4 = a2[23];
  v5 = 0;
  v6 = 0LL;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v29,
                       &v26,
                       (__int64)&v30,
                       (__int64)&v28,
                       1) == 4 )
  {
    if ( v28 && (*(_WORD *)(v28 + 104) & 0x200) != 0 )
    {
      v9 = *(unsigned int *)(v4 + 16);
      if ( (unsigned int)v9 >= 0x10 )
      {
        if ( *(_DWORD *)(v4 + 8) >= 0xCu )
        {
          v10 = (unsigned int *)a2[3];
          if ( *v10 )
          {
            v7 = -1073741811;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1209374);
            NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, 1u, 0);
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              v8 = 1209375;
              goto LABEL_75;
            }
          }
          else
          {
            v11 = v10[1];
            if ( v11 - 1 > 0x1FFFFFFB || v9 < 8 * (unsigned __int64)(v11 - 1) + 16 )
            {
              v7 = -1073741811;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1209392);
              NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, 1u, 0);
              if ( (_BYTE)NtfsStatusDebugFlags )
              {
                v8 = 1209393;
                goto LABEL_75;
              }
            }
            else
            {
              v12 = v29;
              NtfsAcquireSharedVcb(a1, v29, 1);
              for ( i = 0; ; ++i )
              {
                if ( i >= v10[1] )
                {
                  ExReleaseResourceLite((PERESOURCE)(v12 + 2176));
                  memset(v27, 0, 0x20uLL);
                  v27[3] = v10;
                  v27[2] = &v27[1];
                  v27[1] = &v27[1];
                  v15 = NtfsIterateMft(a1, v12, v27);
                  if ( v15 == -1073741807 )
                    v15 = 0;
                  v25 = v15;
                  if ( v15 >= 0 )
                  {
                    if ( v27[1] == &v27[1] )
                    {
                      if ( (_BYTE)NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, -1073741809, 1209452);
                      v25 = -1073741809;
                    }
                    else
                    {
                      memset(v10, 0, *(unsigned int *)(v4 + 8));
                      *(_QWORD *)v10 = 16LL;
                      v10[2] = 16;
                      a2[7] = 16LL;
                      for ( j = (PVOID *)v27[1]; j != &v27[1]; j = (PVOID *)*j )
                      {
                        v17 = (*((unsigned __int16 *)j + 16) + 39) & 0xFFFFFFF8;
                        ++v10[1];
                        v10[2] += v17;
                        if ( v10[2] <= *(_DWORD *)(v4 + 8) )
                        {
                          if ( v6 )
                            v6 = (unsigned int *)((char *)v6 + *v6);
                          else
                            v6 = (unsigned int *)((char *)v10 + *v10);
                          *v6 = v17;
                          v6[1] = *((_DWORD *)j + 6);
                          *((_QWORD *)v6 + 1) = 0LL;
                          *((_QWORD *)v6 + 2) = j[2];
                          memmove(v6 + 6, j[5], *((unsigned __int16 *)j + 16));
                          *((_WORD *)v6 + ((unsigned __int64)*((unsigned __int16 *)j + 16) >> 1) + 12) = 0;
                        }
                      }
                      if ( v6 )
                        *v6 = 0;
                      v18 = v10[2];
                      if ( (unsigned int)v18 > *(_DWORD *)(v4 + 8) )
                      {
                        if ( (_BYTE)NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, -2147483643, 1209526);
                        v25 = -2147483643;
                        v18 = *(unsigned int *)(v4 + 8);
                      }
                      a2[7] = v18;
                    }
                  }
                  while ( 1 )
                  {
                    v19 = v27[1];
                    v20 = v27[1];
                    if ( v27[1] == &v27[1] )
                      break;
                    v21 = (void *)*((_QWORD *)v27[1] + 5);
                    if ( v21 )
                      ExFreePoolWithTag(v21, 0);
                    v22 = *v19;
                    v23 = (_QWORD *)v19[1];
                    if ( *(_QWORD **)(*v19 + 8LL) != v19 || (_QWORD *)*v23 != v19 )
                      __fastfail(3u);
                    *v23 = v22;
                    *(_QWORD *)(v22 + 8) = v23;
                    ExFreePoolWithTag(v20, 0);
                  }
                  if ( (_BYTE)NtfsStatusDebugFlags && v25 )
                    NtfsStatusTraceAndDebugInternal(a1, v25, 1209558);
                  v7 = v25;
                  LOBYTE(v5) = v25 >= 0;
                  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v25, 1u, v5);
                  return v7;
                }
                v14 = *(_QWORD *)&v10[2 * i + 2];
                if ( v14 < 0 || v14 >= *(_QWORD *)(v12 + 280) )
                  break;
              }
              ExReleaseResourceLite((PERESOURCE)(v12 + 2176));
              v7 = -1073741811;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1209407);
              NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, 1u, 0);
              if ( (_BYTE)NtfsStatusDebugFlags )
              {
                v8 = 1209408;
                goto LABEL_75;
              }
            }
          }
        }
        else
        {
          v7 = -1073741811;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1209361);
          NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, 1u, 0);
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v8 = 1209362;
            goto LABEL_75;
          }
        }
      }
      else
      {
        v7 = -1073741811;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1209355);
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, 1u, 0);
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v8 = 1209356;
          goto LABEL_75;
        }
      }
    }
    else
    {
      v7 = -1073741790;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1209343);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, 1u, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v8 = 1209344;
        goto LABEL_75;
      }
    }
  }
  else
  {
    v7 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1209333);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v8 = 1209334;
LABEL_75:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    }
  }
  return v7;
}
