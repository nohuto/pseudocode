/*
 * XREFs of KeBuildLogicalProcessorSystemInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     KeQueryNodeGroupAffinity
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall KeBuildLogicalProcessorSystemInformation(
        unsigned __int16 a1,
        char *a2,
        unsigned int a3,
        char a4,
        unsigned int *a5)
{
  unsigned int v6; // r9d
  unsigned __int16 v8; // dx
  unsigned int v9; // esi
  unsigned int v10; // r14d
  unsigned int i; // r12d
  __int64 v12; // r15
  __int64 v13; // rbx
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rcx
  int v16; // eax
  int v17; // edx
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rcx
  int v20; // eax
  bool v21; // al
  unsigned int j; // ebx
  __int64 v23; // rdx
  unsigned __int16 v24; // ax
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // rcx
  int v27; // eax
  unsigned int k; // ebx
  __int64 NodeGroupAffinity; // rax
  unsigned int v31; // r9d
  _OWORD Source[5]; // [rsp+30h] [rbp-58h] BYREF

  v6 = a3;
  v8 = a1;
  memset(Source, 0, 32);
  v9 = 0;
  v10 = 0;
  for ( i = 0; i < (unsigned int)KeNumberProcessors_0; ++i )
  {
    v12 = KiProcessorBlock[i];
    v13 = *(unsigned __int8 *)(v12 + 208);
    if ( (_WORD)v13 == v8 )
    {
      v14 = *(_QWORD *)(v12 + 8 * v13 + 36056);
      if ( v14 )
      {
        _BitScanReverse64(&v15, v14);
        v16 = *((_DWORD *)qword_140F27D28 + (unsigned int)(((_DWORD)v13 << 6) + v15));
      }
      else
      {
        v16 = -1;
      }
      v17 = *(_DWORD *)(v12 + 36);
      if ( v17 == v16 )
      {
        v10 += 32;
        if ( v10 <= v6 )
        {
          Source[1] = 0LL;
          *(_QWORD *)&Source[0] = v14;
          *((_QWORD *)&Source[0] + 1) = 3LL;
          LOBYTE(Source[1]) = 0;
          if ( a4 )
          {
            RtlCopyToUser(a2, Source, 0x20uLL);
          }
          else
          {
            RtlCopyVolatileMemory(a2, Source, 0x20uLL);
          }
          a2 += 32;
          v17 = *(_DWORD *)(v12 + 36);
          v6 = a3;
        }
        else
        {
          v9 = -1073741820;
        }
      }
      v18 = *(_QWORD *)(v12 + 36640);
      if ( v18 )
      {
        _BitScanReverse64(&v19, v18);
        v20 = *((_DWORD *)qword_140F27D28 + (unsigned int)(((_DWORD)v13 << 6) + v19));
      }
      else
      {
        v20 = -1;
      }
      if ( v17 == v20 )
      {
        v21 = *(_QWORD *)(v12 + 200) != v18;
        v10 += 32;
        if ( v10 > v6 )
        {
          v9 = -1073741820;
        }
        else
        {
          Source[1] = 0LL;
          Source[0] = v18;
          LOBYTE(Source[1]) = v21;
          if ( a4 )
          {
            RtlCopyToUser(a2, Source, 0x20uLL);
          }
          else
          {
            RtlCopyVolatileMemory(a2, Source, 0x20uLL);
          }
          a2 += 32;
        }
      }
      for ( j = 0; j < *(_DWORD *)(v12 + 35924); ++j )
      {
        v23 = v12 + 264LL * j;
        v24 = a1;
        if ( a1 >= *(_WORD *)(v23 + 44800) )
        {
          v25 = 0LL;
        }
        else
        {
          v25 = *(_QWORD *)(v23 + 8LL * a1 + 44808);
          v24 = a1;
        }
        if ( v25 )
        {
          _BitScanReverse64(&v26, v25);
          v27 = *((_DWORD *)qword_140F27D28 + 64 * v24 + (int)v26);
        }
        else
        {
          v27 = -1;
        }
        if ( *(_DWORD *)(v12 + 36) == v27 )
        {
          v10 += 32;
          if ( v10 > a3 )
          {
            v9 = -1073741820;
          }
          else
          {
            memset((char *)Source + 12, 0, 20);
            *(_QWORD *)&Source[0] = v25;
            DWORD2(Source[0]) = 2;
            LODWORD(Source[1]) = *(_DWORD *)(v12 + 12LL * j + 35864);
            *(_QWORD *)((char *)&Source[1] + 4) = *(_QWORD *)(v12 + 12LL * j + 35868);
            if ( a4 )
            {
              RtlCopyToUser(a2, Source, 0x20uLL);
            }
            else
            {
              RtlCopyVolatileMemory(a2, Source, 0x20uLL);
            }
            a2 += 32;
          }
        }
      }
      v8 = a1;
      v6 = a3;
    }
  }
  for ( k = 0; k < (unsigned __int16)KeNumberNodes; ++k )
  {
    NodeGroupAffinity = KeQueryNodeGroupAffinity(KeNodeBlock[k], v8);
    if ( NodeGroupAffinity )
    {
      v10 += 32;
      if ( v10 <= v31 )
      {
        *((_QWORD *)&Source[0] + 1) = 1LL;
        *(_QWORD *)((char *)&Source[1] + 4) = 0LL;
        HIDWORD(Source[1]) = 0;
        *(_QWORD *)&Source[0] = NodeGroupAffinity;
        LOBYTE(Source[1]) = k;
        *(_WORD *)((char *)&Source[1] + 1) = k >> 8;
        BYTE3(Source[1]) = HIBYTE(k);
        if ( a4 )
        {
          RtlCopyToUser(a2, Source, 0x20uLL);
        }
        else
        {
          RtlCopyVolatileMemory(a2, Source, 0x20uLL);
        }
        a2 += 32;
      }
      else
      {
        v9 = -1073741820;
      }
    }
    v8 = a1;
  }
  *a5 = v10;
  return v9;
}
