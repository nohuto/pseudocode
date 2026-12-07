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
  ULONG ActiveProcessorCount; // eax
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned int v20; // r10d
  _QWORD **v21; // rbx
  __int64 v22; // rdx
  unsigned int i; // r14d
  __int64 v24; // rcx
  unsigned __int64 v25; // rcx
  unsigned int LowestClassProcessorInMask; // eax
  unsigned int v27; // ecx
  __int64 v28; // rcx
  _QWORD *v29; // rax
  __int64 v31; // rdx
  _QWORD *v32; // rcx
  unsigned int v33; // ecx
  _QWORD **v34; // rbx
  _QWORD *v35; // rax
  unsigned int v36; // ecx
  char v37; // al
  unsigned int v38; // edx
  int v39; // ecx
  _QWORD *v40; // [rsp+20h] [rbp-50h] BYREF
  _QWORD ***v41; // [rsp+28h] [rbp-48h]
  __int64 v42; // [rsp+30h] [rbp-40h]
  __int64 v43; // [rsp+38h] [rbp-38h]
  __int64 v44; // [rsp+40h] [rbp-30h]
  __int64 v45; // [rsp+48h] [rbp-28h]
  __int64 v46; // [rsp+50h] [rbp-20h]
  __int64 v47; // [rsp+58h] [rbp-18h]
  _QWORD v48[2]; // [rsp+60h] [rbp-10h] BYREF

  v4 = *a2 | *a3 | *a4;
  v6 = KiIntTrackRootList;
  v41 = (_QWORD ***)&v40;
  v40 = &v40;
  if ( (__int64 *)KiIntTrackRootList != &KiIntTrackRootList )
  {
    do
    {
      if ( *(_BYTE *)(v6 + 132) && (!*(_QWORD *)(v6 + 136) || (int)KiIntSteerComputeCpuSet(v6) < 0) )
      {
        if ( *(_QWORD *)(v6 + 192) )
        {
          v32 = v41;
          if ( *v41 != &v40 )
          {
LABEL_38:
            __fastfail(3u);
          }
          *(_QWORD *)(v6 + 216) = v41;
          *(_QWORD *)(v6 + 208) = &v40;
          *v32 = v6 + 208;
          v41 = (_QWORD ***)(v6 + 208);
        }
        else
        {
          v31 = *(_QWORD *)(v6 + 160);
          if ( (v4 & v31) != v31 )
          {
            v33 = *((_DWORD *)KiGlobalState + (unsigned int)KiIntPartGetLowestClassProcessorInMask(v6 + 64));
            *(_DWORD *)(v6 + 186) = 0;
            *(_WORD *)(v6 + 190) = 0;
            *(_WORD *)(v6 + 184) = v33 >> 6;
            v31 = 1LL << v33;
          }
          *(_QWORD *)(v6 + 176) = v31;
        }
      }
      v6 = *(_QWORD *)v6;
    }
    while ( (__int64 *)v6 != &KiIntTrackRootList );
    if ( v40 != &v40 )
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
      v43 = v11;
      v42 = v14;
      v45 = v10;
      v44 = v12;
      v47 = v13;
      v46 = v16;
      if ( !a1 )
      {
        a1 = (unsigned int *)KiIntSteerDistributionContext;
        memset_0((char *)KiIntSteerDistributionContext + 260, 0, 0x100uLL);
      }
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0);
      v19 = ActiveProcessorCount;
      if ( ActiveProcessorCount )
      {
        v20 = *a1;
        v18 = 0LL;
        do
        {
          if ( v20 <= a1[v18 + 1] )
          {
            v37 = *((_DWORD *)KiGlobalState + v18) & 0x3F;
            v38 = *((_DWORD *)KiGlobalState + v18) & 0x3F;
            v14 &= ~(1LL << v37);
            v12 &= ~(1LL << v37);
            v42 = v14;
            _bittestandreset64(&v16, v38);
            v44 = v12;
            v46 = v16;
          }
          v18 = (unsigned int)(v18 + 1);
        }
        while ( (unsigned int)v18 < (unsigned int)v19 );
      }
      v21 = (_QWORD **)v40;
      if ( v40 != &v40 )
      {
        do
        {
          v22 = 0xFFFFFFFFLL;
          for ( i = 0; i < 3; ++i )
          {
            v24 = *(&v42 + 2 * i);
            if ( v24 )
            {
              v25 = (unsigned __int64)*(v21 - 18) & v24;
              v48[1] = *((unsigned __int16 *)&v43 + 8 * i);
              v48[0] = v25;
              if ( v25 )
              {
                LowestClassProcessorInMask = KiIntPartGetLowestClassProcessorInMask((__int64)v48, v22, v18, v19);
                v22 = LowestClassProcessorInMask;
                if ( LowestClassProcessorInMask != -1 )
                {
                  goto LABEL_23;
                }
              }
              else
              {
                v22 = 0xFFFFFFFFLL;
              }
            }
          }
          if ( (_DWORD)v22 != -1 )
          {
LABEL_23:
            v18 = (unsigned int)v22;
            a1[(unsigned int)v22 + 65] += 10000
                                        * (__int64)*(v21 - 2)
                                        / (KiIntSteerPreviousPerfSnapDelta
                                         * (unsigned __int64)*(unsigned int *)(KiProcessorBlock[(unsigned int)v22] + 68));
            if ( *a1 <= a1[v18 + 1] + a1[v18 + 65] )
            {
              v39 = *((_DWORD *)KiGlobalState + (unsigned int)v22) & 0x3F;
              v14 &= ~(1LL << (*((_BYTE *)KiGlobalState + 4 * (unsigned int)v22) & 0x3F));
              v12 &= ~(1LL << (*((_BYTE *)KiGlobalState + 4 * (unsigned int)v22) & 0x3F));
              v42 = v14;
              v16 &= ~(1LL << v39);
              v44 = v12;
              v46 = v16;
            }
            v27 = *((_DWORD *)KiGlobalState + (unsigned int)v22);
            *(_DWORD *)((char *)v21 - 22) = 0;
            *((_WORD *)v21 - 9) = 0;
            *((_WORD *)v21 - 12) = v27 >> 6;
            *(v21 - 4) = (_QWORD *)(1LL << v27);
            v28 = (__int64)*v21;
            if ( (_QWORD **)(*v21)[1] != v21 )
            {
              goto LABEL_38;
            }
            v29 = v21[1];
            if ( (_QWORD **)*v29 != v21 )
            {
              goto LABEL_38;
            }
            *v29 = v28;
            *(_QWORD *)(v28 + 8) = v29;
          }
          v21 = (_QWORD **)*v21;
        }
        while ( v21 != &v40 );
        v21 = (_QWORD **)v40;
      }
      if ( v21 != &v40 )
      {
        KiIntSteerCalculateUniformDistribution(&v40, a4);
        v34 = (_QWORD **)v40;
        if ( v40 != &v40 )
        {
          while ( v34 != &v40 )
          {
            if ( v34[1] != &v40 )
            {
              goto LABEL_38;
            }
            v35 = *v34;
            if ( (_QWORD **)(*v34)[1] != v34 )
            {
              goto LABEL_38;
            }
            v40 = *v34;
            v35[1] = &v40;
            v36 = *((_DWORD *)KiGlobalState + (unsigned int)KiIntPartGetLowestClassProcessorInMask((__int64)(v34 - 18)));
            *(_DWORD *)((char *)v34 - 22) = 0;
            *((_WORD *)v34 - 9) = 0;
            *((_WORD *)v34 - 12) = v36 >> 6;
            *(v34 - 4) = (_QWORD *)(1LL << v36);
            v34 = (_QWORD **)v40;
          }
        }
      }
    }
  }
  return 0LL;
}
