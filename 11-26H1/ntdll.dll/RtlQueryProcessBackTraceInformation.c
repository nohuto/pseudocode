/*
 * XREFs of RtlQueryProcessBackTraceInformation
 * Callers:
 *     RtlQueryProcessDebugInformation
 * Callees:
 *     memmove
 *     ZwAllocateVirtualMemory
 */

__int64 __fastcall RtlQueryProcessBackTraceInformation(_QWORD *a1)
{
  PRTL_SRWLOCK v2; // rdi
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // rcx
  __int64 v5; // r15
  char *v6; // r15
  int Ptr_high; // eax
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  char *v10; // r14
  int v11; // r12d
  __int64 v12; // rcx
  int v13; // esi
  _QWORD *Value; // r13
  _WORD *v16; // rdx
  PVOID v18; // [rsp+38h] [rbp-60h] BYREF
  _QWORD *v19; // [rsp+40h] [rbp-58h]
  char *v20; // [rsp+48h] [rbp-50h]
  PRTL_SRWLOCK v21; // [rsp+50h] [rbp-48h]
  ULONG_PTR RegionSize; // [rsp+A8h] [rbp+10h] BYREF
  ULONG_PTR v23; // [rsp+B0h] [rbp+18h] BYREF
  PVOID BaseAddress; // [rsp+B8h] [rbp+20h] BYREF

  v2 = RtlpStackTraceDatabase;
  v21 = RtlpStackTraceDatabase;
  if ( !RtlpStackTraceDatabase )
  {
    return 0LL;
  }
  v3 = a1[9] + 24LL;
  v4 = a1[10];
  if ( v3 > v4 )
  {
    if ( v3 > a1[11] )
    {
      return 3221225495LL;
    }
    v18 = (char *)a1 + v4;
    v23 = v3 - v4;
    if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v18, 0LL, &v23, 0x1000u, 4u) < 0 )
    {
      return 3221225495LL;
    }
    a1[10] += v23;
  }
  v5 = a1[9];
  a1[9] = v3;
  v6 = (char *)a1 + v5;
  if ( !v6 )
  {
    return 3221225495LL;
  }
  *((_BYTE *)&v2[16].0 + 1) = 1;
  *(_QWORD *)v6 = v2[19].Value - v2[17].Value;
  *((_QWORD *)v6 + 1) = v2[23].Value - v2[17].Value;
  *((_DWORD *)v6 + 4) = v2[22].0;
  Ptr_high = HIDWORD(v2[22].Ptr);
  *((_DWORD *)v6 + 5) = Ptr_high;
  BaseAddress = 0LL;
  RegionSize = 0LL;
  v8 = a1[9] + (unsigned int)(272 * Ptr_high);
  v9 = a1[10];
  if ( v8 > v9 )
  {
    if ( v8 > a1[11] )
    {
      v10 = 0LL;
      goto LABEL_9;
    }
    BaseAddress = (char *)a1 + v9;
    RegionSize = v8 - v9;
    if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u) < 0 )
    {
      v10 = 0LL;
      goto LABEL_9;
    }
    a1[10] += RegionSize;
  }
  v10 = (char *)a1 + a1[9];
  a1[9] = v8;
LABEL_9:
  v20 = v10;
  if ( v10 )
  {
    v11 = 0;
    v13 = HIDWORD(v2[22].Ptr);
    Value = (_QWORD *)v2[23].Value;
    v19 = Value;
    while ( v13-- )
    {
      v19 = --Value;
      v16 = (_WORD *)*Value;
      *(_QWORD *)v10 = 0LL;
      *((_DWORD *)v10 + 2) = v16[4] & 0x7FF;
      *((_WORD *)v10 + 6) = v16[6];
      *((_WORD *)v10 + 7) = v16[7];
      memmove(v10 + 16, v16 + 8, 8LL * (unsigned __int16)v16[7]);
      v10 += 272;
      v20 = v10;
    }
  }
  else
  {
    v11 = -1073741801;
    v12 = a1[9];
    if ( v6 == (char *)a1 + v12 - 24 )
    {
      a1[9] = v12 - 24;
    }
  }
  *((_BYTE *)&v2[16].0 + 1) = 0;
  if ( v11 >= 0 )
  {
    a1[13] = v6;
  }
  return (unsigned int)v11;
}
