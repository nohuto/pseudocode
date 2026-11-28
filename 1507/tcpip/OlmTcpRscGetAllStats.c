/*
 * XREFs of OlmTcpRscGetAllStats @ 0x1C007A5D0
 * Callers:
 *     TcpGetAllRscStatsParameters @ 0x1C007A570 (TcpGetAllRscStatsParameters.c)
 * Callees:
 *     InetQueryInterfacePropertyAf @ 0x1C009AED4 (InetQueryInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall OlmTcpRscGetAllStats(void *Source2, bool *a2)
{
  unsigned int v4; // r14d
  int InterfacePropertyAf; // r15d
  ULONG MaximumProcessorCount; // edi
  volatile signed __int32 *v7; // rsi
  signed __int32 v8; // r9d
  volatile signed __int32 *v9; // r8
  signed __int32 v10; // r9d
  signed __int32 v11; // r10d
  volatile unsigned __int32 v12; // ecx
  unsigned __int32 v13; // r10d
  unsigned int i; // r11d
  __int64 v15; // rax
  ULONG v16; // r9d
  _QWORD *v17; // rdx
  signed __int64 v18; // r10
  __int64 v19; // rax
  int v20; // eax
  signed __int32 v21; // r8d
  volatile signed __int32 *v22; // r9
  signed __int32 v23; // r8d
  signed __int32 v24; // r10d
  volatile unsigned __int32 v25; // ecx
  unsigned __int32 v26; // r10d
  __int64 v27; // rax
  signed __int32 v29; // r10d
  __int64 v30; // rdx
  __int64 v31; // rcx
  signed __int32 v32; // r10d
  int v33; // [rsp+40h] [rbp-78h] BYREF
  _QWORD v34[5]; // [rsp+48h] [rbp-70h] BYREF

  memset(v34, 0, sizeof(v34));
  v4 = 0;
  v33 = 40;
  InterfacePropertyAf = 0;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  ExAcquireFastMutex(&InterfaceListMutex);
  v7 = (volatile signed __int32 *)InterfaceList;
  if ( InterfaceList == &InterfaceList )
  {
LABEL_4:
    v7 = 0LL;
  }
  else
  {
    while ( RtlCompareMemory((const void *)(v7 + 6), Source2, 8uLL) != 8 )
    {
      v7 = *(volatile signed __int32 **)v7;
      if ( v7 == (volatile signed __int32 *)&InterfaceList )
        goto LABEL_4;
    }
    v8 = _InterlockedExchangeAdd(v7 + 85, 1u);
    v9 = (volatile signed __int32 *)OlmInterfaceHistory;
    v10 = v8 + 1;
    if ( OlmInterfaceHistory )
    {
      v11 = _InterlockedExchangeAdd((volatile signed __int32 *)OlmInterfaceHistory + 1, 1u);
      v12 = *v9;
      v13 = v11 + 1;
      for ( i = 0; i < *v9; ++i )
      {
        if ( !v9[8 * (v13 % v12) + 3] )
          break;
        v29 = _InterlockedExchangeAdd(v9 + 1, 1u);
        v12 = *v9;
        v13 = v29 + 1;
      }
      if ( i < *v9 )
      {
        v15 = 8LL * (v13 % *v9);
        v9[v15 + 2] = v10;
        v9[v15 + 4] = 3521;
        *(_QWORD *)&v9[v15 + 6] = "minio\\netio\\transport\\tcp\\olm.c";
        *(_QWORD *)&v9[v15 + 8] = v7;
      }
    }
  }
  ExReleaseFastMutex(&InterfaceListMutex);
  memset(a2, 0, 0x40uLL);
  if ( !v7 )
    return 3221226021LL;
  *a2 = *((_BYTE *)v7 + 312) != 0;
  a2[1] = *((_BYTE *)v7 + 313) != 0;
  a2[2] = (v7[82] & 0x40000) != 0;
  a2[3] = (v7[82] & 0x80000) != 0;
  v16 = 0;
  *((_DWORD *)a2 + 6) = *((_DWORD *)v7 + 57);
  *((_DWORD *)a2 + 7) = *((_DWORD *)v7 + 58);
  *((_DWORD *)a2 + 1) = *((_DWORD *)v7 + 54);
  if ( MaximumProcessorCount )
  {
    v17 = TotalScuSize;
    v18 = (_BYTE *)TotalScus - (_BYTE *)TotalScuSize;
    do
    {
      *((_QWORD *)a2 + 1) += *v17;
      ++v16;
      v19 = *(_QWORD *)((char *)v17++ + v18);
      *((_QWORD *)a2 + 2) += v19;
    }
    while ( v16 < MaximumProcessorCount );
  }
  v20 = *((_DWORD *)v7 + 82);
  if ( (v20 & 1) != 0 && *((_BYTE *)v7 + 312) && (v20 & 0x40000) != 0 )
  {
    v30 = *((_QWORD *)v7 + 6);
    v31 = *((_QWORD *)v7 + 5);
    goto LABEL_34;
  }
  if ( (v20 & 2) != 0 && *((_BYTE *)v7 + 313) && (v20 & 0x80000) != 0 )
  {
    v30 = *((_QWORD *)v7 + 13);
    v31 = *((_QWORD *)v7 + 12);
LABEL_34:
    InterfacePropertyAf = InetQueryInterfacePropertyAf(v31, v30, 0, 7, 131613, (__int64)v34, (__int64)&v33);
    if ( InterfacePropertyAf < 0 )
      goto LABEL_19;
  }
  *((_QWORD *)a2 + 4) = v34[1];
  *((_QWORD *)a2 + 5) = v34[2];
  *((_QWORD *)a2 + 6) = v34[3];
  *((_QWORD *)a2 + 7) = v34[4];
LABEL_19:
  v21 = _InterlockedExchangeAdd(v7 + 85, 0xFFFFFFFF);
  v22 = (volatile signed __int32 *)OlmInterfaceHistory;
  v23 = v21 - 1;
  if ( OlmInterfaceHistory )
  {
    v24 = _InterlockedExchangeAdd((volatile signed __int32 *)OlmInterfaceHistory + 1, 1u);
    v25 = *v22;
    v26 = v24 + 1;
    if ( *v22 )
    {
      do
      {
        if ( !v22[8 * (v26 % v25) + 3] )
          break;
        v32 = _InterlockedExchangeAdd(v22 + 1, 1u);
        v25 = *v22;
        v26 = v32 + 1;
        ++v4;
      }
      while ( v4 < *v22 );
    }
    if ( v4 < *v22 )
    {
      v27 = 8LL * (v26 % *v22);
      v22[v27 + 2] = v23;
      v22[v27 + 4] = 3627;
      *(_QWORD *)&v22[v27 + 6] = "minio\\netio\\transport\\tcp\\olm.c";
      *(_QWORD *)&v22[v27 + 8] = v7;
    }
  }
  if ( !v23 )
    ExFreePoolWithTag((PVOID)v7, 0);
  return (unsigned int)InterfacePropertyAf;
}
