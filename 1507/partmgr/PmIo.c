/*
 * XREFs of PmIo @ 0x1C00014A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0004C70 (_guard_dispatch_icall_nop.c)
 *     PmCalculateIdlePower @ 0x1C0007DA0 (PmCalculateIdlePower.c)
 *     Template_pxxc @ 0x1C00085A0 (Template_pxxc.c)
 */

NTSTATUS __fastcall PmIo(__int64 a1, _IRP *a2)
{
  __int64 v2; // r14
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rax
  char v7; // si
  __int64 v8; // r13
  LARGE_INTEGER v9; // rax
  LARGE_INTEGER v10; // rdi
  char v11; // r12
  LARGE_INTEGER v12; // rbp
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rbx
  __int64 v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  void (__fastcall *v19)(_IRP *); // rax
  __int64 v21; // rbx
  __int64 v22; // rcx
  unsigned __int64 v23; // r12
  PEPROCESS RequestorProcess; // rax
  int v25; // edx
  int v26; // r8d
  PEPROCESS v27; // rbp
  PEPROCESS v28; // rdi
  char v29; // al
  unsigned __int64 v30; // [rsp+80h] [rbp+8h] BYREF
  LARGE_INTEGER v31; // [rsp+88h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v4 = *((_QWORD *)a2 + 23);
  *(_OWORD *)(v4 - 72) = *(_OWORD *)v4;
  *(_OWORD *)(v4 - 56) = *(_OWORD *)(v4 + 16);
  *(_OWORD *)(v4 - 40) = *(_OWORD *)(v4 + 32);
  *(_QWORD *)(v4 - 24) = *(_QWORD *)(v4 + 48);
  *(_BYTE *)(v4 - 69) = 0;
  v5 = *((_QWORD *)a2 + 23);
  v6 = *(unsigned int *)(v4 + 16);
  *(_QWORD *)(v5 - 16) = PmIoCompletion;
  *(_QWORD *)(v5 - 8) = v6;
  *(_BYTE *)(v5 - 69) = -32;
  v7 = *(_BYTE *)(v2 + 384);
  v8 = *(_QWORD *)(v2 + 400);
  v9 = KeQueryPerformanceCounter(&v31);
  *(LARGE_INTEGER *)(v4 + 8) = v9;
  v10 = v9;
  if ( v7 )
  {
    *(_BYTE *)(v4 + 1) = 1;
    if ( IoGetIoPriorityHint(a2) <= IoPriorityLow )
    {
      v11 = 0;
    }
    else
    {
      *(_BYTE *)(v4 + 1) |= 2u;
      v11 = 1;
    }
    v12 = v31;
    LODWORD(v30) = 1;
    HIDWORD(v30) = v11 != 0;
    v13 = v30;
    v14 = v13 + _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 64), v30);
    v15 = 0LL;
    v30 = v14;
    if ( (_DWORD)v14 == 1 || v11 && HIDWORD(v14) == 1 )
    {
      v16 = *(_QWORD *)(*(_QWORD *)(v8 + 72) + 8LL * KeGetCurrentProcessorNumberEx(0LL));
      if ( v16 )
      {
        if ( (_DWORD)v14 == 1 )
        {
          v17 = *(_QWORD *)(v8 + 80);
          if ( v10.QuadPart > v17 )
            *(_QWORD *)(v16 + 40) += v10.QuadPart - v17;
        }
        if ( v11 )
        {
          if ( HIDWORD(v30) == 1 )
          {
            v22 = *(_QWORD *)(v8 + 88);
            if ( v10.QuadPart > v22 )
              *(_QWORD *)(v16 + 104) += v10.QuadPart - v22;
          }
        }
      }
      if ( (_DWORD)v14 == 1 )
      {
        v18 = *(_QWORD *)(v8 + 80);
        if ( v10.QuadPart > v18 )
        {
          v15 = v10.QuadPart - v18;
          if ( v12.QuadPart > 0 )
            v15 = 10000000 * v15 / v12.QuadPart;
        }
      }
    }
    if ( v15 )
    {
      v21 = *(_QWORD *)(v2 + 808);
      LODWORD(v30) = 0;
      if ( (unsigned __int8)PoEnergyEstimationEnabled() )
      {
        if ( v21 )
        {
          v23 = PmCalculateIdlePower(v21, v15, &v30);
          RequestorProcess = IoGetRequestorProcess(a2);
          v27 = *(PEPROCESS *)(v21 + 208);
          v28 = RequestorProcess;
          v29 = v30;
          *(_DWORD *)(v21 + 232) = v30;
          if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
            Template_pxxc(Microsoft_Windows_PartitionEnableBits, v25, v26, (_DWORD)v27, v23, v15, v29);
          PsUpdateComponentPower(v27, 1LL, v23 / 0x2710);
          if ( v28 != v27 )
          {
            if ( v28 && !(unsigned __int8)ObReferenceObjectSafe(v28) )
              v28 = 0LL;
            if ( v27 )
              ObDereferenceObjectDeferDelete(v27);
          }
          *(_QWORD *)(v21 + 208) = v28;
        }
      }
    }
  }
  else
  {
    *(_BYTE *)(v4 + 1) = 0;
  }
  v19 = *(void (__fastcall **)(_IRP *))(*(_QWORD *)(v2 + 392) + 8LL);
  if ( v19 )
    v19(a2);
  return IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 24), a2);
}
