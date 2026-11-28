/*
 * XREFs of WfpAlepSecureSocketAddAsync @ 0x1401769E8
 * Callers:
 *     WfpAlepPolicyUpdateWorkQueueRoutine @ 0x1401769B0 (WfpAlepPolicyUpdateWorkQueueRoutine.c)
 * Callees:
 *     WfpAleReferenceEndpoint @ 0x1400028D0 (WfpAleReferenceEndpoint.c)
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IsRemoteAddressSet @ 0x1401761C8 (IsRemoteAddressSet.c)
 *     WfpAlepSecureSocketAddComplete @ 0x140176C50 (WfpAlepSecureSocketAddComplete.c)
 *     WfpAleRetrieveEngineHandle @ 0x14017E4D0 (WfpAleRetrieveEngineHandle.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpAlepSecureSocketAddAsync(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  __int64 v4; // r14
  __int64 v5; // r15
  UUID *v6; // r15
  __int64 result; // rax
  __int64 v8; // rcx
  const char *v9; // rdx
  UUID v10; // xmm0
  __int16 v11; // ax
  int v12; // ecx
  __int64 v13; // rax
  unsigned int v14; // eax
  unsigned int *v15; // rdi
  int v16; // ecx
  __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rdi
  __int64 v21; // [rsp+30h] [rbp-79h] BYREF
  _OWORD v22[7]; // [rsp+40h] [rbp-69h] BYREF

  memset(v22, 0, 0x68uLL);
  v2 = *(_QWORD *)(a1 + 24);
  v21 = 0LL;
  WfpAleReferenceEndpoint(v2, 9);
  v3 = v2;
  v4 = *(_QWORD *)(v2 + 160);
  if ( (*(_DWORD *)(v2 + 48) & 1) == 0 )
    v3 = *(_QWORD *)(v2 + 496);
  v5 = 12LL;
  if ( *(_WORD *)(a1 + 32) != 2 )
    v5 = 28LL;
  v6 = (UUID *)(v4 + v5);
  LODWORD(result) = ExUuidCreate(v6);
  if ( (_DWORD)result != 1073872982 && (_DWORD)result )
  {
    v9 = "ExUuidCreate";
    goto LABEL_32;
  }
  *((_QWORD *)&v22[1] + 1) = L"Secure Socket Filters";
  *(_QWORD *)&v22[1] = L"Secure Socket";
  v10 = *v6;
  *(_QWORD *)&v22[5] = v4 + 44;
  *(_QWORD *)&v22[6] = v4 + 60;
  *((_QWORD *)&v22[5] + 1) = v4 + 76;
  v22[0] = v10;
  v11 = *(_WORD *)(v3 + 62);
  v12 = v22[2];
  if ( v11 )
  {
    v12 = LODWORD(v22[2]) | 8;
    WORD6(v22[4]) = __ROR2__(v11, 8);
    LODWORD(v22[2]) |= 8u;
  }
  if ( *(_WORD *)(v2 + 64) )
  {
    v12 |= 0x10u;
    LODWORD(v22[2]) = v12;
    HIWORD(v22[4]) = __ROR2__(*(_WORD *)(v2 + 64), 8);
  }
  BYTE8(v22[2]) = *(_BYTE *)(v2 + 40);
  LODWORD(v22[2]) = v12 | 1;
  if ( *(_WORD *)(a1 + 32) == 2 )
  {
    DWORD1(v22[2]) = 0;
    v13 = *(_QWORD *)(v3 + 472);
    if ( v13 )
    {
      v14 = ***(_DWORD ***)(v13 + 16);
      LODWORD(v22[2]) |= 2u;
      HIDWORD(v22[2]) = _byteswap_ulong(v14);
    }
    v15 = (unsigned int *)(a1 + 56);
    if ( !IsRemoteAddressSet((const void *)(a1 + 56)) )
      v15 = *(unsigned int **)(v2 + 32);
    if ( v15 )
    {
      HIDWORD(v22[3]) = _byteswap_ulong(*v15);
LABEL_19:
      v16 = LODWORD(v22[2]) | 4;
      LODWORD(v22[2]) |= 4u;
      goto LABEL_27;
    }
  }
  else
  {
    DWORD1(v22[2]) = 1;
    v17 = *(_QWORD *)(v3 + 472);
    if ( v17 )
    {
      v18 = **(_QWORD **)(v17 + 16);
      HIDWORD(v22[2]) = *(_DWORD *)v18;
      *(_QWORD *)&v22[3] = *(_QWORD *)(v18 + 4);
      v19 = *(_DWORD *)(v18 + 12);
      LODWORD(v22[2]) |= 2u;
      DWORD2(v22[3]) = v19;
    }
    v20 = a1 + 56;
    if ( !IsRemoteAddressSet((const void *)(a1 + 56)) )
      v20 = *(_QWORD *)(v2 + 32);
    if ( v20 )
    {
      HIDWORD(v22[3]) = *(_DWORD *)v20;
      *(_QWORD *)&v22[4] = *(_QWORD *)(v20 + 4);
      DWORD2(v22[4]) = *(_DWORD *)(v20 + 12);
      goto LABEL_19;
    }
  }
  v16 = v22[2];
LABEL_27:
  if ( (*(_DWORD *)(v4 + 128) & 2) != 0 )
    LODWORD(v22[2]) = v16 | 0x10000;
  result = WfpAleRetrieveEngineHandle(&v21);
  if ( !result )
  {
    result = FwpmSecureSocketAddAsync0(v21, v22, 0LL, WfpAlepSecureSocketAddComplete, a1);
    if ( !(_DWORD)result )
      return result;
    v9 = "FwpmSecureSocketAddAsync0";
LABEL_32:
    result = WfpReportSysErrorAsNtStatus(v8, (int)v9, result);
    if ( !result )
      return result;
  }
  return WfpAlepSecureSocketAddComplete(a1, (unsigned int)result, 0LL);
}
