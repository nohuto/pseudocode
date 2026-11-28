/*
 * XREFs of OlmTcpRscGetAllStats @ 0x1400A72A0
 * Callers:
 *     TcpGetAllRscStatsParameters @ 0x1400A7240 (TcpGetAllRscStatsParameters.c)
 * Callees:
 *     InetQueryInterfacePropertyAf @ 0x140004F78 (InetQueryInterfacePropertyAf.c)
 *     IppFindInterfaceByRequest @ 0x140006310 (IppFindInterfaceByRequest.c)
 *     IppQueryInterfaceProperty @ 0x140006378 (IppQueryInterfaceProperty.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     RhAppendHistory @ 0x140064310 (RhAppendHistory.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     OlmFindAndReferenceInterfaceByLuid @ 0x1400A7640 (OlmFindAndReferenceInterfaceByLuid.c)
 *     InetFindAndReferenceAf @ 0x1400A7710 (InetFindAndReferenceAf.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall OlmTcpRscGetAllStats(void *Source2, bool *a2)
{
  ULONG MaximumProcessorCount; // esi
  __int64 v5; // r15
  _QWORD *v7; // r14
  _QWORD *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r10
  int v13; // eax
  int InterfaceProperty; // edi
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 (__fastcall *v18)(__int64, __int64); // rax
  KSPIN_LOCK *InterfaceByRequest; // rax
  KSPIN_LOCK *v20; // rsi
  int v21; // eax
  __int64 v22; // r8
  int v23; // [rsp+40h] [rbp-49h] BYREF
  int v24; // [rsp+48h] [rbp-41h] BYREF
  int v25; // [rsp+4Ch] [rbp-3Dh]
  int *v26; // [rsp+50h] [rbp-39h]
  __int64 v27; // [rsp+58h] [rbp-31h] BYREF
  __int64 v28; // [rsp+60h] [rbp-29h] BYREF
  __int128 v29; // [rsp+68h] [rbp-21h]
  __int64 v30; // [rsp+78h] [rbp-11h]
  __int64 v31; // [rsp+80h] [rbp-9h]
  __int128 v32; // [rsp+88h] [rbp-1h] BYREF
  __int128 v33; // [rsp+98h] [rbp+Fh]
  __int64 v34; // [rsp+A8h] [rbp+1Fh]

  v23 = 40;
  v34 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v5 = OlmFindAndReferenceInterfaceByLuid(Source2);
  if ( !v5 )
    return 3221226021LL;
  memset(a2, 0, 0x40uLL);
  *a2 = *(_BYTE *)(v5 + 172) != 0;
  a2[1] = *(_BYTE *)(v5 + 173) != 0;
  a2[2] = (*(_DWORD *)(v5 + 176) & 0x40) != 0;
  a2[3] = (*(_DWORD *)(v5 + 176) & 0x80u) != 0;
  *((_DWORD *)a2 + 6) = *(_DWORD *)(v5 + 112);
  *((_DWORD *)a2 + 7) = *(_DWORD *)(v5 + 116);
  *((_DWORD *)a2 + 1) = *(_DWORD *)(v5 + 108);
  v7 = (_QWORD *)InetFindAndReferenceAf(&TcpInetTransport);
  v8 = (_QWORD *)InetFindAndReferenceAf(&TcpInetTransport);
  if ( !MaximumProcessorCount )
  {
    if ( !v7 )
      goto LABEL_12;
    goto LABEL_11;
  }
  if ( v7 )
  {
    v9 = 0LL;
    do
    {
      v10 = 192 * v9;
      v11 = *((_QWORD *)a2 + 1) + *(_QWORD *)(v7[16] + 192 * v9 + 24);
      *((_QWORD *)a2 + 1) = v11;
      v12 = *((_QWORD *)a2 + 2) + *(_QWORD *)(v7[16] + 192 * v9 + 32);
      *((_QWORD *)a2 + 2) = v12;
      if ( v8 )
      {
        *((_QWORD *)a2 + 1) = v11 + *(_QWORD *)(v8[16] + v10 + 24);
        *((_QWORD *)a2 + 2) = v12 + *(_QWORD *)(v8[16] + v10 + 32);
      }
      ++v9;
      --MaximumProcessorCount;
    }
    while ( MaximumProcessorCount );
LABEL_11:
    InetDereferenceAf(v7);
    goto LABEL_12;
  }
  v22 = 0LL;
  do
  {
    if ( v8 )
    {
      *((_QWORD *)a2 + 1) += *(_QWORD *)(192 * v22 + v8[16] + 24);
      *((_QWORD *)a2 + 2) += *(_QWORD *)(192 * v22 + v8[16] + 32);
    }
    v22 = (unsigned int)(v22 + 1);
  }
  while ( (unsigned int)v22 < MaximumProcessorCount );
LABEL_12:
  if ( v8 )
    InetDereferenceAf(v8);
  v13 = *(_DWORD *)(v5 + 176);
  if ( (v13 & 1) != 0 && *(_BYTE *)(v5 + 172) && (v13 & 0x40) != 0 )
  {
    v30 = *(_QWORD *)(v5 + 40);
    v26 = (int *)&v32;
    v16 = *(_QWORD *)(v5 + 32);
    v27 = 40LL;
    v28 = 0LL;
    v29 = 0LL;
    v17 = *(_QWORD *)(v16 + 48);
    v31 = 0LL;
    v24 = 7;
    v25 = 131613;
    v18 = *(__int64 (__fastcall **)(__int64, __int64))(v17 + 184);
    if ( v18 == IpNlpQueryInterfaceProperty )
    {
      InterfaceByRequest = (KSPIN_LOCK *)IppFindInterfaceByRequest((__int64)&v28);
      v20 = InterfaceByRequest;
      if ( InterfaceByRequest )
      {
        InterfaceProperty = IppQueryInterfaceProperty(InterfaceByRequest, SHIDWORD(v31), v24, v25, v26, (int *)&v27);
        IppDereferenceInterface(v20);
      }
      else
      {
        InterfaceProperty = -1073741275;
      }
LABEL_29:
      if ( InterfaceProperty < 0 )
        goto LABEL_19;
      goto LABEL_18;
    }
    v21 = v18((__int64)&v28, (__int64)&v24);
LABEL_34:
    InterfaceProperty = v21;
    goto LABEL_29;
  }
  InterfaceProperty = 0;
  if ( (v13 & 2) != 0 && *(_BYTE *)(v5 + 173) && (v13 & 0x80u) != 0 )
  {
    v21 = InetQueryInterfacePropertyAf(*(_QWORD *)(v5 + 56), *(_QWORD *)(v5 + 64), 0, 7, 131613, (__int64)&v32, &v23);
    goto LABEL_34;
  }
LABEL_18:
  *((_QWORD *)a2 + 4) = *((_QWORD *)&v32 + 1);
  *(_OWORD *)(a2 + 40) = v33;
  *((_QWORD *)a2 + 7) = v34;
LABEL_19:
  v15 = _InterlockedDecrement64((volatile signed __int64 *)(v5 + 184));
  if ( v15 < 0 )
    KeBugCheck(0x1Cu);
  if ( OlmInterfaceHistory )
    RhAppendHistory((int *)OlmInterfaceHistory, v15, v5);
  if ( !v15 )
    ExFreePoolWithTag((PVOID)v5, 0);
  return (unsigned int)InterfaceProperty;
}
