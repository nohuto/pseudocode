/*
 * XREFs of KiUpdateThreadHgsFeedback
 * Callers:
 *     KeUpdateTotalCyclesCurrentThread
 *     KiCaptureTotalCyclesCurrentThread
 *     KiEndIdleCycleAccumulation
 *     KiEndThreadAccountingPeriodEx
 *     KiEndThreadCycleAccumulation
 *     KiStartInterruptCycleAccumulation
 *     KiSwapThread
 *     KiUpdateTotalCyclesCurrentThread
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     EtwTraceWorkloadClassUpdate
 *     HalpDisableInterrupts
 *     HalpInterruptSendIpi
 */

void __fastcall KiUpdateThreadHgsFeedback(struct _KPRCB *a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v7; // rdi
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rax
  unsigned __int8 CpuVendor; // al
  __int64 v12; // rdx
  __int64 v13; // rax
  unsigned __int8 v14; // r15
  unsigned __int64 v15; // r14
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned __int16 v18; // dx
  unsigned __int16 v19; // r8
  unsigned int v20; // eax
  __int16 v21; // r8
  char v22; // dl
  bool v23; // al
  __int64 v24; // r8
  int v25; // edx
  bool v26; // r9
  char v27; // al
  _QWORD v28[3]; // [rsp+30h] [rbp-58h] BYREF
  _DWORD v29[2]; // [rsp+48h] [rbp-40h] BYREF
  __int64 v30; // [rsp+50h] [rbp-38h]

  if ( !KiHgsPlusEnabled || a2 && *(_UNKNOWN **)(a2 + 544) == &unk_140FCAF40 )
  {
    return;
  }
  v7 = *(_QWORD *)(a2 + 1072);
  *(_QWORD *)(v7 + 8) += a3;
  v8 = *(_QWORD *)(v7 + 8);
  v9 = __rdtsc() - *(_QWORD *)v7;
  if ( v9 <= qword_140FC0408 && !a4 )
  {
    return;
  }
  v10 = __rdtsc();
  **(_QWORD **)(a2 + 1072) = ((unsigned __int64)HIDWORD(v10) << 32) | (unsigned int)v10;
  *(_QWORD *)(*(_QWORD *)(a2 + 1072) + 8LL) = 0LL;
  if ( v9 <= qword_140FC0408 || v8 <= qword_140FC0418 )
  {
    return;
  }
  CpuVendor = a1->CpuVendor;
  v12 = 0LL;
  if ( CpuVendor == 2 )
  {
    v13 = __readmsr(0x17D2u);
    v14 = v13;
    v15 = (unsigned __int64)v13 >> 63;
LABEL_9:
    v12 = v13;
    goto LABEL_10;
  }
  v14 = 0;
  LOBYTE(v15) = 0;
  if ( CpuVendor == 1 )
  {
    v13 = __readmsr(0xC0000501);
    v14 = v13 & 7;
    LOBYTE(v15) = v13 < 0;
    goto LABEL_9;
  }
LABEL_10:
  if ( SBYTE4(xmmword_140FC1C10) < 0 )
  {
    v29[0] = *(_DWORD *)(a2 + 1296);
    v30 = v12;
    v28[1] = 16LL;
    v29[1] = KeGetCurrentPrcb()->Number;
    v28[0] = v29;
    EtwTraceKernelEvent((__int64)v28, 1u, 0xA0000080, 3960, 0x202u);
  }
  if ( (_BYTE)v15 && v14 < (unsigned int)KiHgsPlusConfiguration )
  {
    *(_DWORD *)(v7 + 16) = 0;
    v16 = *(unsigned __int8 *)(a2 + 517);
    v17 = *(_QWORD *)(a2 + 1072);
    if ( (_BYTE)v16 == v14 )
    {
      *(_QWORD *)(v17 + 20) = 0LL;
      return;
    }
    v18 = *((_WORD *)&KiHgsPlusConfiguration + v16 + 38);
    v19 = *((_WORD *)&KiHgsPlusConfiguration + v14 + 38);
    if ( v19 >= v18 )
    {
      *(_DWORD *)(v17 + 20) = 0;
      if ( v19 <= v18 )
      {
        v21 = 2;
      }
      else
      {
        if ( ++*(_DWORD *)(v17 + 24) < (unsigned int)dword_140FC0430 )
        {
          return;
        }
        v21 = 4;
      }
      *(_DWORD *)(v17 + 24) = 0;
    }
    else
    {
      v20 = ++*(_DWORD *)(v17 + 20);
      *(_DWORD *)(v17 + 24) = 0;
      if ( v20 < dword_140FC042C )
      {
        return;
      }
      *(_DWORD *)(v17 + 20) = 0;
      v21 = 8;
    }
    *(_BYTE *)(a2 + 517) = v14;
    if ( (WORD2(xmmword_140FC1C10) & 0x100) == 0 )
    {
      goto LABEL_26;
    }
    v22 = v14;
  }
  else
  {
    if ( ++*(_DWORD *)(v7 + 16) < (unsigned int)dword_140FC0420 )
    {
      return;
    }
    if ( dword_140FC0428 )
    {
      v27 = dword_140FC0424;
    }
    else
    {
      v27 = byte_140FC046C;
    }
    *(_BYTE *)(a2 + 517) = v27;
    *(_QWORD *)(v7 + 20) = 0LL;
    *(_DWORD *)(v7 + 16) = 0;
    if ( (WORD2(xmmword_140FC1C10) & 0x100) == 0 )
    {
      goto LABEL_26;
    }
    v22 = *(_BYTE *)(a2 + 517);
    v21 = 16;
  }
  EtwTraceWorkloadClassUpdate(a2, v22, v21);
LABEL_26:
  if ( !a4 )
  {
    a1->QuantumEnd = 1;
    if ( a1->NestingLevel )
    {
      a1->InterruptRequest = 1;
    }
    else
    {
      *(_OWORD *)((char *)v28 + 4) = 0LL;
      if ( (KiTrapFeatures & 0x10) != 0 )
      {
        v23 = HalpDisableInterrupts();
        v25 = *(_DWORD *)(v24 + 168);
        v26 = v23;
        *(_DWORD *)(v24 + 168) = v25 | 4;
        if ( !v25 )
        {
          __writemsr(0xC0010015, __readmsr(0xC0010015) | 0x100000000LL);
        }
        if ( v26 )
        {
          _enable();
        }
      }
      LODWORD(v28[0]) = 5;
      HalpInterruptSendIpi((__int64)v28, 0x2Fu);
    }
  }
}
