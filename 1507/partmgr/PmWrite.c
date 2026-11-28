/*
 * XREFs of PmWrite @ 0x1C00016C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0004C70 (_guard_dispatch_icall_nop.c)
 *     PmIsOverlap @ 0x1C0007510 (PmIsOverlap.c)
 *     PmRedirectRequest @ 0x1C00079A4 (PmRedirectRequest.c)
 *     PmCalculateIdlePower @ 0x1C0007DA0 (PmCalculateIdlePower.c)
 *     Template_pxxc @ 0x1C00085A0 (Template_pxxc.c)
 */

NTSTATUS __fastcall PmWrite(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdx
  __int64 v6; // r15
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rax
  char v10; // bl
  __int64 v11; // r13
  LARGE_INTEGER v12; // rax
  LARGE_INTEGER v13; // rdx
  LARGE_INTEGER v14; // rdi
  char v15; // r12
  LARGE_INTEGER v16; // rbp
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rbx
  __int64 v19; // rsi
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rbx
  void (__fastcall *v23)(__int64, LARGE_INTEGER); // rax
  __int64 v25; // rcx
  unsigned __int64 v26; // r12
  PEPROCESS RequestorProcess; // rax
  int v28; // edx
  int v29; // r8d
  PEPROCESS v30; // rbp
  PEPROCESS v31; // rdi
  char v32; // al
  unsigned __int64 v33; // [rsp+80h] [rbp+8h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+88h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v4 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v2 + 160) )
  {
    if ( (*(_BYTE *)(v4 + 2) & 0x10) == 0
      && *(_DWORD *)(v2 + 328) == 1
      && (unsigned __int8)PmIsOverlap(*(_QWORD *)(a1 + 64), *(_QWORD *)(v4 + 24), *(unsigned int *)(v4 + 8)) )
    {
      PmRedirectRequest(v2, a2);
      return 259;
    }
    else
    {
      v6 = *(_QWORD *)(a1 + 64);
      v7 = *(_QWORD *)(a2 + 184);
      *(_OWORD *)(v7 - 72) = *(_OWORD *)v7;
      *(_OWORD *)(v7 - 56) = *(_OWORD *)(v7 + 16);
      *(_OWORD *)(v7 - 40) = *(_OWORD *)(v7 + 32);
      *(_QWORD *)(v7 - 24) = *(_QWORD *)(v7 + 48);
      *(_BYTE *)(v7 - 69) = 0;
      v8 = *(_QWORD *)(a2 + 184);
      v9 = *(unsigned int *)(v7 + 16);
      *(_QWORD *)(v8 - 16) = PmIoCompletion;
      *(_QWORD *)(v8 - 8) = v9;
      *(_BYTE *)(v8 - 69) = -32;
      v10 = *(_BYTE *)(v6 + 384);
      v11 = *(_QWORD *)(v6 + 400);
      v12 = KeQueryPerformanceCounter(&PerformanceFrequency);
      *(LARGE_INTEGER *)(v7 + 8) = v12;
      v14 = v12;
      if ( v10 )
      {
        *(_BYTE *)(v7 + 1) = 1;
        if ( IoGetIoPriorityHint((PIRP)a2) > IoPriorityLow )
        {
          *(_BYTE *)(v7 + 1) |= 2u;
          v15 = 1;
        }
        else
        {
          v15 = 0;
        }
        v16 = PerformanceFrequency;
        LODWORD(v33) = 1;
        HIDWORD(v33) = v15 != 0;
        v17 = v33;
        v18 = v17 + _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 64), v33);
        v19 = 0LL;
        v33 = v18;
        if ( (_DWORD)v18 == 1 || v15 && HIDWORD(v18) == 1 )
        {
          v13 = *(LARGE_INTEGER *)(*(_QWORD *)(v11 + 72) + 8LL * KeGetCurrentProcessorNumberEx(0LL));
          if ( v13.QuadPart )
          {
            if ( (_DWORD)v18 == 1 )
            {
              v20 = *(_QWORD *)(v11 + 80);
              if ( v14.QuadPart > v20 )
                *(_QWORD *)(v13.QuadPart + 40) += v14.QuadPart - v20;
            }
            if ( v15 )
            {
              if ( HIDWORD(v33) == 1 )
              {
                v25 = *(_QWORD *)(v11 + 88);
                if ( v14.QuadPart > v25 )
                  *(_QWORD *)(v13.QuadPart + 104) += v14.QuadPart - v25;
              }
            }
          }
          if ( (_DWORD)v18 == 1 )
          {
            v21 = *(_QWORD *)(v11 + 80);
            if ( v14.QuadPart > v21 )
            {
              v19 = v14.QuadPart - v21;
              if ( v16.QuadPart > 0 )
              {
                v13.QuadPart = 10000000 * v19 % v16.QuadPart;
                v19 = 10000000 * v19 / v16.QuadPart;
              }
            }
          }
        }
        if ( v19 )
        {
          v22 = *(_QWORD *)(v6 + 808);
          LODWORD(v33) = 0;
          if ( (unsigned __int8)((__int64 (__fastcall *)(_QWORD, _QWORD))PoEnergyEstimationEnabled)(
                                  0LL,
                                  (LARGE_INTEGER)v13.QuadPart) )
          {
            if ( v22 )
            {
              v26 = PmCalculateIdlePower(v22, v19, &v33);
              RequestorProcess = IoGetRequestorProcess((PIRP)a2);
              v30 = *(PEPROCESS *)(v22 + 208);
              v31 = RequestorProcess;
              v32 = v33;
              *(_DWORD *)(v22 + 232) = v33;
              if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
                Template_pxxc(Microsoft_Windows_PartitionEnableBits, v28, v29, (_DWORD)v30, v26, v19, v32);
              PsUpdateComponentPower(v30, 1LL, v26 / 0x2710);
              if ( v31 != v30 )
              {
                if ( v31 && !(unsigned __int8)ObReferenceObjectSafe(v31) )
                  v31 = 0LL;
                if ( v30 )
                  ObDereferenceObjectDeferDelete(v30);
              }
              *(_QWORD *)(v22 + 208) = v31;
            }
          }
        }
      }
      else
      {
        *(_BYTE *)(v7 + 1) = 0;
      }
      v23 = *(void (__fastcall **)(__int64, LARGE_INTEGER))(*(_QWORD *)(v6 + 392) + 8LL);
      if ( v23 )
        ((void (__fastcall *)(_QWORD, _QWORD))v23)(a2, (LARGE_INTEGER)v13.QuadPart);
      return IofCallDriver(*(PDEVICE_OBJECT *)(v6 + 24), (PIRP)a2);
    }
  }
  else
  {
    *(_DWORD *)(a2 + 48) = -1073741662;
    *(_QWORD *)(a2 + 56) = 0LL;
    IofCompleteRequest((PIRP)a2, 0);
    return -1073741662;
  }
}
