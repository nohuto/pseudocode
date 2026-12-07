/*
 * XREFs of MiHotAddBootDeferredDescriptorsDiscardable
 * Callers:
 *     MiHotAddBootDeferredDescriptors
 * Callees:
 *     __security_check_cookie
 *     KeQueryPerformanceCounter
 *     KeWaitForSingleObject
 *     memset_0
 *     MiHotAddBootDescriptor
 *     MxExtractUnusedRegions
 */

__int64 MiHotAddBootDeferredDescriptorsDiscardable()
{
  __int64 result; // rax
  unsigned int v1; // edi
  __int64 v2; // r12
  __int64 i; // r15
  LARGE_INTEGER v4; // rbx
  __int64 QuadPart; // rax
  __int64 v6; // r14
  __int64 v7; // rsi
  unsigned __int64 v8; // rax
  _QWORD *v9; // r14
  _QWORD *v10; // rsi
  __int64 v11; // rsi
  _QWORD *v12; // rax
  __int64 v13; // r13
  __int64 v14; // rcx
  __int64 j; // r14
  _QWORD **v16; // r15
  _QWORD *v17; // rsi
  LARGE_INTEGER v18; // rax
  unsigned int v19; // r13d
  __int64 v20; // r8
  LARGE_INTEGER v21; // rcx
  __int64 v22; // r9
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp-D0h] BYREF
  int v24; // [rsp+38h] [rbp-C8h]
  __int64 v25; // [rsp+40h] [rbp-C0h]
  __int64 v26; // [rsp+48h] [rbp-B8h]
  _DWORD v27[100]; // [rsp+50h] [rbp-B0h] BYREF

  KeWaitForSingleObject(&unk_140E3C440, Executive, 0, 0, 0LL);
  result = (unsigned __int16)KeNumberNodes;
  v24 = 64;
  if ( (unsigned __int16)KeNumberNodes > 0x40u || (v24 = (unsigned __int16)KeNumberNodes, KeNumberNodes) )
  {
    v1 = 0;
    while ( 1 )
    {
      v2 = 0LL;
      i = 0LL;
      PerformanceFrequency.QuadPart = 0LL;
      v25 = 0LL;
      v4 = KeQueryPerformanceCounter(&PerformanceFrequency);
      if ( PerformanceFrequency.QuadPart != 10000000 )
      {
        v4.QuadPart = 10000000 * v4.QuadPart / PerformanceFrequency.QuadPart;
      }
      v26 = v1;
      QuadPart = 2000LL * v1;
      PerformanceFrequency.QuadPart = QuadPart;
      v6 = 0x140000000LL + QuadPart + 16783344;
      if ( *(__int64 *)((char *)&qword_1410018B0 + QuadPart) )
      {
        v27[1] = 0;
        memset_0(v27, 0, 0x184uLL);
        MxExtractUnusedRegions((_QWORD *)v6, v27);
        v7 = 0LL;
        v25 = v27[0];
        for ( i = v27[0]; (unsigned int)v7 < v27[0]; v7 = (unsigned int)(v7 + 1) )
        {
          v2 += *(_QWORD *)&v27[12 * v7 + 12];
          MiHotAddBootDescriptor((__int64)&v27[12 * v7 + 2]);
        }
        QuadPart = PerformanceFrequency.QuadPart;
      }
      v8 = *(__int64 *)((char *)&qword_1410017F8 + QuadPart);
      if ( (v8 & 1) == 0 )
      {
        break;
      }
      if ( v8 != 1 )
      {
        v9 = (_QWORD *)(v8 ^ (v6 | 1));
        goto LABEL_14;
      }
LABEL_25:
      v13 = v25;
      v14 = 0x140000000LL + PerformanceFrequency.QuadPart + 16783360;
      PerformanceFrequency.QuadPart = v14;
      for ( j = 0LL; j != 2; ++j )
      {
        v16 = (_QWORD **)(v14 + 32 * j);
        v17 = *v16;
        if ( *v16 != v16 )
        {
          do
          {
            v2 += v17[5];
            MiHotAddBootDescriptor((__int64)v17);
            v17 = (_QWORD *)*v17;
            ++v13;
          }
          while ( v17 != v16 );
          v14 = PerformanceFrequency.QuadPart;
          v25 = v13;
        }
      }
      PerformanceFrequency.QuadPart = 0LL;
      v18 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v19 = v24;
      if ( PerformanceFrequency.QuadPart != 10000000 )
      {
        v18.QuadPart = 10000000 * v18.QuadPart / PerformanceFrequency.QuadPart;
      }
      v20 = *(_QWORD *)(384 * v26 + qword_140E2DA78 + 376);
      v21 = v4;
      if ( v18.QuadPart >= (unsigned __int64)v4.QuadPart )
      {
        v21 = v18;
      }
      result = v25;
      v22 = 2 * v26;
      ++v1;
      *(LARGE_INTEGER *)(v20 + 912) = v4;
      *(_QWORD *)(v20 + 920) = v21.QuadPart - v4.QuadPart;
      *(_QWORD *)(v20 + 928) = result;
      *(_QWORD *)(v20 + 936) = v2;
      *(_OWORD *)(v20 + 880) = MxDescriptorTimings[v22];
      *(_OWORD *)(v20 + 896) = xmmword_140EF98B0[v22];
      if ( v1 >= v19 )
      {
        return result;
      }
    }
    v9 = (_QWORD *)v8;
LABEL_14:
    if ( v9 )
    {
      do
      {
        v10 = (_QWORD *)v9[1];
        if ( v10 )
        {
          while ( *v10 )
          {
            v10 = (_QWORD *)*v10;
          }
        }
        else
        {
          v11 = v9[2];
          v12 = v9;
          while ( 1 )
          {
            v10 = (_QWORD *)(v11 & 0xFFFFFFFFFFFFFFFCuLL);
            if ( !v10 || (_QWORD *)*v10 == v12 )
            {
              break;
            }
            v12 = v10;
            v11 = v10[2];
          }
        }
        v2 += v9[5];
        MiHotAddBootDescriptor((__int64)v9);
        ++i;
        v9 = v10;
      }
      while ( v10 );
      v25 = i;
    }
    goto LABEL_25;
  }
  return result;
}
