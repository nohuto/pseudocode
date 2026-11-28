/*
 * XREFs of PmUpdateIoPower @ 0x1C0008368
 * Callers:
 *     PmIoCompletion @ 0x1C0001210 (PmIoCompletion.c)
 * Callees:
 *     Template_pxxxqcc @ 0x1C000863C (Template_pxxxqcc.c)
 *     Template_xxx @ 0x1C0008708 (Template_xxx.c)
 */

__int64 __fastcall PmUpdateIoPower(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v4; // r14
  __int64 v5; // rbx
  __int64 v7; // r15
  __int64 result; // rax
  __int64 v9; // rsi
  __int64 v10; // rbp
  __int64 v11; // r12
  unsigned __int64 v12; // r9
  signed __int32 v13; // ecx
  signed __int32 v14; // eax
  signed __int32 v15; // r13d
  unsigned __int64 v16; // rdi
  __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  char v19; // si
  __int64 v20; // rax
  unsigned __int64 v21; // r15
  PEPROCESS RequestorProcess; // rax
  int v23; // edx
  int v24; // r8d
  PEPROCESS v25; // rbx
  LARGE_INTEGER PerformanceFrequency; // [rsp+50h] [rbp-38h] BYREF
  __int64 v27; // [rsp+58h] [rbp-30h]

  v4 = *(_QWORD *)(a2 + 184);
  v5 = a1;
  v7 = 0LL;
  LOBYTE(a1) = *(_BYTE *)v4;
  result = (unsigned int)(a1 - 3);
  if ( (unsigned __int8)(*(_BYTE *)v4 - 3) <= 1u )
  {
    v9 = *(_QWORD *)(v4 + 24);
    v10 = *(unsigned int *)(a2 + 56);
    v11 = v9 + v10;
  }
  else
  {
    if ( (_BYTE)a1 != 9 )
      return result;
    v9 = 0LL;
    LODWORD(v10) = 0;
    v11 = 0LL;
  }
  v12 = *(_QWORD *)(v5 + 216);
  v13 = *(_DWORD *)(v5 + 232);
  v27 = *(_QWORD *)(v5 + 224);
  if ( v12 < a3 && v12 == _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 216), a3, v12) )
  {
    v14 = _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 232), 0, v13);
    *(_QWORD *)(v5 + 224) = v11;
    v15 = v14;
    if ( a3 - a4 >= v12 )
      v16 = a4;
    else
      v16 = a3 - v12;
    KeQueryPerformanceCounter(&PerformanceFrequency);
    if ( PerformanceFrequency.QuadPart > 0 )
      v16 = (__int64)(10000000 * v16) / PerformanceFrequency.QuadPart;
    if ( v15 )
    {
      v17 = 32LL * (unsigned int)(v15 - 1);
      v18 = *(_QWORD *)(v17 + v5 + 8);
      v7 = *(_QWORD *)(v17 + v5 + 16);
      if ( v16 < v18 )
        v18 = v16;
      v16 -= v18;
    }
    else if ( *(_BYTE *)v4 != 9 )
    {
      v19 = v9 != v27;
      goto LABEL_19;
    }
    v19 = 1;
LABEL_19:
    if ( *(_BYTE *)v4 == 3 )
    {
      if ( (unsigned int)v10 >= 0x10000 )
      {
        if ( v19 )
          v20 = *(unsigned int *)(v5 + 184);
        else
          v20 = *(unsigned int *)(v5 + 192);
      }
      else if ( v19 )
      {
        v20 = *(unsigned int *)(v5 + 168);
      }
      else
      {
        v20 = *(unsigned int *)(v5 + 176);
      }
    }
    else if ( *(_BYTE *)v4 == 4 )
    {
      if ( (unsigned int)v10 >= 0x10000 )
      {
        if ( v19 )
          v20 = *(unsigned int *)(v5 + 188);
        else
          v20 = *(unsigned int *)(v5 + 196);
      }
      else if ( v19 )
      {
        v20 = *(unsigned int *)(v5 + 172);
      }
      else
      {
        v20 = *(unsigned int *)(v5 + 180);
      }
    }
    else
    {
      v20 = *(unsigned int *)(v5 + 200);
    }
    v21 = v16 * v20 + v7;
    RequestorProcess = IoGetRequestorProcess((PIRP)a2);
    v25 = RequestorProcess;
    if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
      Template_pxxxqcc(
        Microsoft_Windows_PartitionEnableBits,
        v23,
        v24,
        (_DWORD)RequestorProcess,
        v21,
        v16,
        v11,
        v10,
        v15,
        v19);
    return PsUpdateComponentPower(v25, 1LL, v21 / 0x2710);
  }
  result = (unsigned int)Microsoft_Windows_PartitionEnableBits;
  if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
    return Template_xxx(v13, a2, 0, v12, *(_QWORD *)(v5 + 216), a3);
  return result;
}
