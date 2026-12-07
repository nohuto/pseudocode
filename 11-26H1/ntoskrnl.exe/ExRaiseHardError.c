/*
 * XREFs of ExRaiseHardError
 * Callers:
 *     CmpDiskFullWarningWorker
 *     CmpLoadHiveThread
 *     CmpMountPreloadedHives
 *     CmpQuotaWarningWorker
 *     ExpExpirationThread
 *     IopHardErrorThread
 *     IopRaiseHardError
 *     IopRaiseInformationalHardError
 *     NtRaiseHardError
 * Callees:
 *     __security_check_cookie
 *     ExpRaiseHardError
 *     memmove
 *     memset_0
 *     RtlCopyToUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 *     ZwAllocateVirtualMemory
 *     ZwFreeVirtualMemory
 */

__int64 __fastcall ExRaiseHardError(unsigned int a1, unsigned int a2, int a3, const void *a4, int a5, int *a6)
{
  __int64 v8; // rsi
  int *v9; // r13
  int v10; // r14d
  ULONG_PTR v11; // rdi
  int v12; // ebx
  __int64 i; // rdx
  char *v14; // r13
  char *v15; // r14
  __int64 j; // rbx
  unsigned __int64 v17; // rdi
  __int64 v18; // rcx
  int v21; // [rsp+48h] [rbp-180h] BYREF
  ULONG_PTR RegionSize; // [rsp+50h] [rbp-178h] BYREF
  PVOID BaseAddress[2]; // [rsp+58h] [rbp-170h] BYREF
  unsigned int v24; // [rsp+68h] [rbp-160h]
  unsigned int v25; // [rsp+70h] [rbp-158h]
  int v26; // [rsp+78h] [rbp-150h]
  char *v27; // [rsp+80h] [rbp-148h]
  int *v28; // [rsp+88h] [rbp-140h]
  __m128i v29; // [rsp+90h] [rbp-138h]
  char *v30; // [rsp+A0h] [rbp-128h]
  PVOID v31; // [rsp+A8h] [rbp-120h]
  unsigned __int64 v32; // [rsp+B0h] [rbp-118h]
  const void *v33; // [rsp+B8h] [rbp-110h]
  __int64 v34; // [rsp+C0h] [rbp-108h]
  _OWORD *v35; // [rsp+C8h] [rbp-100h]
  __m128i v36; // [rsp+D0h] [rbp-F8h]
  _OWORD v37[2]; // [rsp+E0h] [rbp-E8h] BYREF
  __int64 v38; // [rsp+100h] [rbp-C8h]
  _OWORD v39[2]; // [rsp+108h] [rbp-C0h] BYREF
  __int64 v40; // [rsp+128h] [rbp-A0h]
  _BYTE v41[8]; // [rsp+130h] [rbp-98h] BYREF
  volatile void *Source[9]; // [rsp+138h] [rbp-90h]

  v8 = a2;
  v24 = a1;
  v25 = a2;
  v26 = a3;
  v33 = a4;
  v9 = a6;
  v28 = a6;
  RegionSize = 0LL;
  v10 = 0;
  v21 = 0;
  BaseAddress[0] = 0LL;
  memset(v39, 0, sizeof(v39));
  v40 = 0LL;
  memset(v37, 0, sizeof(v37));
  v38 = 0LL;
  v11 = 80LL;
  memset_0(v41, 0, 0x50uLL);
  if ( ExpTooLateForErrors )
  {
    v12 = 0;
    v10 = 1;
    goto LABEL_19;
  }
  if ( (unsigned int)v8 > 5 )
  {
    v12 = -1073741584;
    goto LABEL_19;
  }
  if ( !a4 )
  {
    goto LABEL_18;
  }
  memmove(v39, a4, 8 * v8);
  memmove(v37, a4, 8 * v8);
  if ( !a3 )
  {
    goto LABEL_18;
  }
  RegionSize = 80LL;
  for ( i = 0LL; (unsigned int)i < (unsigned int)v8; i = (unsigned int)(i + 1) )
  {
    if ( _bittest(&a3, i) )
    {
      v11 += *(unsigned __int16 *)(*((_QWORD *)a4 + i) + 2LL);
      RegionSize = v11;
    }
  }
  v12 = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress, 0LL, &RegionSize, 0x1000u, 4u);
  if ( v12 >= 0 )
  {
    v14 = (char *)BaseAddress[0];
    v31 = BaseAddress[0];
    v30 = (char *)BaseAddress[0];
    v15 = (char *)BaseAddress[0] + 80;
    v27 = (char *)BaseAddress[0] + 80;
    for ( j = 0LL; (unsigned int)j < (unsigned int)v8; j = (unsigned int)(j + 1) )
    {
      if ( _bittest(&a3, j) )
      {
        v34 = 8 * j;
        v17 = 16LL * (unsigned int)j;
        v32 = v17;
        v35 = &v41[v17];
        *v35 = *(_OWORD *)*((_QWORD *)a4 + j);
        v29.m128i_i64[0] = 0LL;
        v29.m128i_i64[1] = (__int64)v15;
        v29.m128i_i16[1] = *(_WORD *)&v41[v17 + 2];
        v29.m128i_i16[0] = *(_WORD *)&v41[v17];
        v36 = v29;
        RtlWriteULongToUser(&v14[v17], _mm_cvtsi128_si32(v29));
        RtlWriteULong64ToUser(&v30[v17 | 8], (__int64)v15);
        RtlCopyToUser(v15, Source[v17 / 8], *(unsigned __int16 *)&v41[v17 + 2]);
        Source[v17 / 8] = v15;
        v15 += *(unsigned __int16 *)&v41[v17 + 2];
        v27 = v15;
        v18 = v34;
        *(_QWORD *)((char *)v39 + v34) = &v14[v17];
        *(_QWORD *)((char *)v37 + v18) = v35;
      }
    }
    v9 = v28;
LABEL_18:
    v12 = ExpRaiseHardError(a1, v8, a3, v39, (char *)v37, a5, &v21);
    v10 = v21;
  }
LABEL_19:
  *v9 = v10;
  if ( BaseAddress[0] )
  {
    RegionSize = 0LL;
    ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress, &RegionSize, 0x8000u);
  }
  return (unsigned int)v12;
}
