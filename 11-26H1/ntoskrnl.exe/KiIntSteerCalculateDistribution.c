/*
 * XREFs of KiIntSteerCalculateDistribution
 * Callers:
 *     KeIntSteerPeriodic
 * Callees:
 *     KeQueryActiveProcessorCountEx
 *     KiIntPartGetLowestClassProcessorInMask
 *     KiIntSteerCalculateUniformDistribution
 *     KiIntSteerComputeCpuSet
 *     memset_0
 */

__int64 __fastcall KiIntSteerCalculateDistribution(unsigned int *a1, __int64 *a2, __int64 *a3, __int64 *a4)
{
  __int64 v4; // rdi
  __int64 v6; // rbx
  unsigned __int16 v10; // cx
  unsigned __int16 v11; // dx
  __int64 v12; // rsi
  unsigned __int16 v13; // r8
  __int64 v14; // r15
  __int64 v15; // rax
  __int64 v16; // rdi
  ULONG ActiveProcessorCount; // r9d
  unsigned int v18; // r10d
  __int64 v19; // r8
  _QWORD **v20; // rbx
  unsigned int v21; // r14d
  __int64 v22; // rcx
  unsigned __int64 v23; // rcx
  unsigned int LowestClassProcessorInMask; // edx
  unsigned int v25; // ecx
  __int64 v26; // rcx
  _QWORD *v27; // rax
  __int64 v29; // rdx
  _QWORD *v30; // rcx
  unsigned int v31; // ecx
  _QWORD **v32; // rbx
  _QWORD *v33; // rax
  unsigned int v34; // ecx
  char v35; // al
  unsigned int v36; // edx
  int v37; // ecx
  _QWORD *v38; // [rsp+20h] [rbp-50h] BYREF
  _QWORD ***v39; // [rsp+28h] [rbp-48h]
  __int64 v40; // [rsp+30h] [rbp-40h]
  __int64 v41; // [rsp+38h] [rbp-38h]
  __int64 v42; // [rsp+40h] [rbp-30h]
  __int64 v43; // [rsp+48h] [rbp-28h]
  __int64 v44; // [rsp+50h] [rbp-20h]
  __int64 v45; // [rsp+58h] [rbp-18h]
  _QWORD v46[2]; // [rsp+60h] [rbp-10h] BYREF

  v4 = *a2 | *a3 | *a4;
  v6 = KiIntTrackRootList;
  v39 = (_QWORD ***)&v38;
  v38 = &v38;
  if ( (__int64 *)KiIntTrackRootList != &KiIntTrackRootList )
  {
    do
    {
      if ( *(_BYTE *)(v6 + 132) && (!*(_QWORD *)(v6 + 136) || (int)KiIntSteerComputeCpuSet(v6) < 0) )
      {
        if ( *(_QWORD *)(v6 + 192) )
        {
          v30 = v39;
          if ( *v39 != &v38 )
          {
LABEL_38:
            __fastfail(3u);
          }
          *(_QWORD *)(v6 + 216) = v39;
          *(_QWORD *)(v6 + 208) = &v38;
          *v30 = v6 + 208;
          v39 = (_QWORD ***)(v6 + 208);
        }
        else
        {
          v29 = *(_QWORD *)(v6 + 160);
          if ( (v4 & v29) != v29 )
          {
            v31 = *((_DWORD *)KiGlobalState + (unsigned int)KiIntPartGetLowestClassProcessorInMask(v6 + 64));
            *(_DWORD *)(v6 + 186) = 0;
            *(_WORD *)(v6 + 190) = 0;
            *(_WORD *)(v6 + 184) = v31 >> 6;
            v29 = 1LL << v31;
          }
          *(_QWORD *)(v6 + 176) = v29;
        }
      }
      v6 = *(_QWORD *)v6;
    }
    while ( (__int64 *)v6 != &KiIntTrackRootList );
    if ( v38 != &v38 )
    {
      v10 = *((_WORD *)a3 + 4);
      v11 = *((_WORD *)a2 + 4);
      if ( v10 == v11 )
      {
        v12 = *a3 & ~*a2;
      }
      else
      {
        v12 = *a3;
      }
      v13 = *((_WORD *)a4 + 4);
      v14 = *a2;
      if ( v13 == v11 )
      {
        v15 = *a4 & ~v14;
      }
      else
      {
        v15 = *a4;
      }
      if ( v13 == v10 )
      {
        v16 = v15 & ~*a3;
      }
      else
      {
        v16 = v15;
      }
      v41 = v11;
      v40 = v14;
      v43 = v10;
      v42 = v12;
      v45 = v13;
      v44 = v16;
      if ( !a1 )
      {
        a1 = (unsigned int *)KiIntSteerDistributionContext;
        memset_0((char *)KiIntSteerDistributionContext + 260, 0, 0x100uLL);
      }
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0);
      if ( ActiveProcessorCount )
      {
        v18 = *a1;
        v19 = 0LL;
        do
        {
          if ( v18 <= a1[v19 + 1] )
          {
            v35 = *((_DWORD *)KiGlobalState + v19) & 0x3F;
            v36 = *((_DWORD *)KiGlobalState + v19) & 0x3F;
            v14 &= ~(1LL << v35);
            v12 &= ~(1LL << v35);
            v40 = v14;
            _bittestandreset64(&v16, v36);
            v42 = v12;
            v44 = v16;
          }
          v19 = (unsigned int)(v19 + 1);
        }
        while ( (unsigned int)v19 < ActiveProcessorCount );
      }
      v20 = (_QWORD **)v38;
      if ( v38 != &v38 )
      {
        do
        {
          v21 = 0;
          while ( 1 )
          {
            v22 = *(&v40 + 2 * v21);
            if ( v22 )
            {
              v23 = (unsigned __int64)*(v20 - 18) & v22;
              v46[1] = *((unsigned __int16 *)&v41 + 8 * v21);
              v46[0] = v23;
              if ( v23 )
              {
                LowestClassProcessorInMask = KiIntPartGetLowestClassProcessorInMask((__int64)v46);
                if ( LowestClassProcessorInMask != -1 )
                {
                  break;
                }
              }
            }
            if ( ++v21 >= 3 )
            {
              goto LABEL_28;
            }
          }
          a1[LowestClassProcessorInMask + 65] += 10000
                                               * (__int64)*(v20 - 2)
                                               / (KiIntSteerPreviousPerfSnapDelta
                                                * (unsigned __int64)*(unsigned int *)(KiProcessorBlock[LowestClassProcessorInMask]
                                                                                    + 68));
          if ( *a1 <= a1[LowestClassProcessorInMask + 1] + a1[LowestClassProcessorInMask + 65] )
          {
            v37 = *((_DWORD *)KiGlobalState + LowestClassProcessorInMask) & 0x3F;
            v14 &= ~(1LL << (*((_BYTE *)KiGlobalState + 4 * LowestClassProcessorInMask) & 0x3F));
            v12 &= ~(1LL << (*((_BYTE *)KiGlobalState + 4 * LowestClassProcessorInMask) & 0x3F));
            v40 = v14;
            v16 &= ~(1LL << v37);
            v42 = v12;
            v44 = v16;
          }
          v25 = *((_DWORD *)KiGlobalState + LowestClassProcessorInMask);
          *(_DWORD *)((char *)v20 - 22) = 0;
          *((_WORD *)v20 - 9) = 0;
          *((_WORD *)v20 - 12) = v25 >> 6;
          *(v20 - 4) = (_QWORD *)(1LL << v25);
          v26 = (__int64)*v20;
          if ( (_QWORD **)(*v20)[1] != v20 )
          {
            goto LABEL_38;
          }
          v27 = v20[1];
          if ( (_QWORD **)*v27 != v20 )
          {
            goto LABEL_38;
          }
          *v27 = v26;
          *(_QWORD *)(v26 + 8) = v27;
LABEL_28:
          v20 = (_QWORD **)*v20;
        }
        while ( v20 != &v38 );
        v20 = (_QWORD **)v38;
      }
      if ( v20 != &v38 )
      {
        KiIntSteerCalculateUniformDistribution(&v38, a4);
        v32 = (_QWORD **)v38;
        if ( v38 != &v38 )
        {
          while ( v32 != &v38 )
          {
            if ( v32[1] != &v38 )
            {
              goto LABEL_38;
            }
            v33 = *v32;
            if ( (_QWORD **)(*v32)[1] != v32 )
            {
              goto LABEL_38;
            }
            v38 = *v32;
            v33[1] = &v38;
            v34 = *((_DWORD *)KiGlobalState + (unsigned int)KiIntPartGetLowestClassProcessorInMask((__int64)(v32 - 18)));
            *(_DWORD *)((char *)v32 - 22) = 0;
            *((_WORD *)v32 - 9) = 0;
            *((_WORD *)v32 - 12) = v34 >> 6;
            *(v32 - 4) = (_QWORD *)(1LL << v34);
            v32 = (_QWORD **)v38;
          }
        }
      }
    }
  }
  return 0LL;
}
