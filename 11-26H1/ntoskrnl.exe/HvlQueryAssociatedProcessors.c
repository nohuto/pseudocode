/*
 * XREFs of HvlQueryAssociatedProcessors
 * Callers:
 *     <none>
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlQueryAssociatedProcessors(int a1, _DWORD *a2, __int64 a3)
{
  _QWORD *v7; // rbx
  _QWORD *v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  _QWORD *v11; // r14
  __int64 v12; // rdx
  unsigned int v13; // ebx
  unsigned __int64 v14; // r9
  unsigned int v15; // ebx
  unsigned int i; // r11d
  unsigned __int64 v17; // r8
  bool v18; // zf
  __int64 v19; // rcx
  int v20; // r10d
  __int64 v21; // rax
  __int64 v22; // r10
  bool v23; // cf
  __int64 v24; // rdx
  __m256i v25; // [rsp+20h] [rbp-40h] BYREF
  __m256i v26; // [rsp+40h] [rbp-20h] BYREF

  memset(&v26, 0, 28);
  memset(&v25, 0, 28);
  if ( (HvlpFlags & 2) == 0 )
  {
    return 3221225506LL;
  }
  if ( !a2 )
  {
    return 3221225485LL;
  }
  v7 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v26, 1, 0LL, 8LL, *(_OWORD *)v25.m256i_i8, v25.m256i_i64[2]);
  v8 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v25, 2, 0LL, 272LL);
  v9 = v25.m256i_i64[3];
  v10 = v26.m256i_i64[3];
  v11 = v8;
  *(_DWORD *)v7 = a1;
  if ( (unsigned __int16)HvcallInitiateHypercall(260LL, v10, v9) )
  {
    v13 = -1073741823;
  }
  else
  {
    v14 = v11[1];
    v12 = 0LL;
    v15 = 0;
    for ( i = 0; ; ++i )
    {
      v18 = !_BitScanForward64((unsigned __int64 *)&v22, v14);
      if ( v18 )
      {
        break;
      }
      v14 ^= 1LL << v22;
      v17 = v11[i + 2];
      v18 = !_BitScanForward64((unsigned __int64 *)&v19, v17);
      if ( !v18 )
      {
        v20 = (_DWORD)v22 << 6;
        do
        {
          v12 = (unsigned int)(v12 + 1);
          v17 ^= 1LL << v19;
          if ( *a2 >= (unsigned int)v12 )
          {
            v21 = v15++;
            *(_DWORD *)(a3 + 4 * v21) = v20 + v19;
          }
          v18 = !_BitScanForward64((unsigned __int64 *)&v19, v17);
        }
        while ( !v18 );
      }
    }
    v23 = *a2 < (unsigned int)v12;
    *a2 = v12;
    v13 = v23 ? 0xC0000023 : 0;
  }
  HvlpReleaseHypercallPage((unsigned int *)&v25, v12);
  HvlpReleaseHypercallPage((unsigned int *)&v26, v24);
  return v13;
}
