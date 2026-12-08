/*
 * XREFs of RtlpCopyLegacyContext
 * Callers:
 *     RtlCopyContext
 *     RtlpCopyExtendedContext
 * Callees:
 *     Feature_Servicing_KernelArm64FpLrContextControl__private_IsEnabledNoReportingNoInline
 */

void __fastcall RtlpCopyLegacyContext(__int64 a1, PCONTEXT a2, int a3, PCONTEXT a4)
{
  __int128 *v7; // rbx
  __int64 v8; // rdx
  __int128 *v9; // rdi
  __int128 v10; // xmm0
  struct _CONTEXT::$D2ECA93702C646ACAFACD524BE9E8FEB::$897D11C01F73F7E79A06B0B9ED9B9414 *Header; // rcx
  struct _CONTEXT::$D2ECA93702C646ACAFACD524BE9E8FEB::$897D11C01F73F7E79A06B0B9ED9B9414 *v12; // rax
  __int64 v13; // rdx
  M128A v14; // xmm0
  DWORD64 *p_Dr1; // rcx
  DWORD64 *v16; // rax
  __int64 v17; // rdx
  __int128 v18; // xmm0
  int IsEnabledNoReportingNoInline; // r8d
  int v20; // r8d
  __int64 v21; // rdx
  M128A *v22; // rcx
  __int64 v23; // r9
  M128A *v24; // rax
  M128A v25; // xmm0
  M128A *v26; // rax
  M128A *v27; // rcx
  M128A v28; // xmm0

  if ( (a3 & 0x10000) != 0 )
  {
    LODWORD(a2->P1Home) = a3 & 0x67FFFFFF;
    if ( (a3 & 0x40000000) != 0 )
    {
      LODWORD(a2->P1Home) = LODWORD(a4->P1Home) ^ (a3 ^ LODWORD(a4->P1Home)) & 0x67FFFFFF;
    }
    if ( (a3 & 0x10001) == 0x10001 )
    {
      HIDWORD(a2->Rdi) = HIDWORD(a4->Rdi);
      a2->R8 = a4->R8;
      a2->R9 = a4->R9;
      LODWORD(a2->R10) = a4->R10;
    }
    if ( (a3 & 0x10002) == 0x10002 )
    {
      HIDWORD(a2->Rsp) = HIDWORD(a4->Rsp);
      a2->Rbp = a4->Rbp;
      a2->Rsi = a4->Rsi;
      LODWORD(a2->Rdi) = a4->Rdi;
    }
    if ( (a3 & 0x10004) == 0x10004 )
    {
      HIDWORD(a2->Rdx) = HIDWORD(a4->Rdx);
      a2->Rbx = a4->Rbx;
      LODWORD(a2->Rsp) = a4->Rsp;
    }
    if ( (a3 & 0x10008) == 0x10008 )
    {
      *(_OWORD *)((char *)&a2->P4Home + 4) = *(_OWORD *)((char *)&a4->P4Home + 4);
      *(_OWORD *)((char *)&a2->P6Home + 4) = *(_OWORD *)((char *)&a4->P6Home + 4);
      *(_OWORD *)&a2->SegEs = *(_OWORD *)&a4->SegEs;
      *(_OWORD *)((char *)&a2->Dr0 + 4) = *(_OWORD *)((char *)&a4->Dr0 + 4);
      *(_OWORD *)((char *)&a2->Dr2 + 4) = *(_OWORD *)((char *)&a4->Dr2 + 4);
      *(_OWORD *)((char *)&a2->Dr6 + 4) = *(_OWORD *)((char *)&a4->Dr6 + 4);
      *(_OWORD *)((char *)&a2->Rax + 4) = *(_OWORD *)((char *)&a4->Rax + 4);
    }
    if ( (a3 & 0x10010) == 0x10010 )
    {
      HIDWORD(a2->P1Home) = HIDWORD(a4->P1Home);
      a2->P2Home = a4->P2Home;
      a2->P3Home = a4->P3Home;
      LODWORD(a2->P4Home) = a4->P4Home;
    }
    if ( (a3 & 0x10020) == 0x10020 )
    {
      v7 = (__int128 *)((char *)&a2->R10 + 4);
      v8 = 2LL;
      v9 = (__int128 *)((char *)&a4->R10 + 4);
      do
      {
        v7 += 8;
        v10 = *v9;
        v9 += 8;
        *(v7 - 8) = v10;
        *(v7 - 7) = *(v9 - 7);
        *(v7 - 6) = *(v9 - 6);
        *(v7 - 5) = *(v9 - 5);
        *(v7 - 4) = *(v9 - 4);
        *(v7 - 3) = *(v9 - 3);
        *(v7 - 2) = *(v9 - 2);
        *(v7 - 1) = *(v9 - 1);
        --v8;
      }
      while ( v8 );
      *v7 = *v9;
      v7[1] = v9[1];
    }
  }
  else if ( (a3 & 0x100000) != 0 )
  {
    a2->ContextFlags = a3 & 0x67FFFFFF;
    if ( (a3 & 0x40000000) != 0 )
    {
      a2->ContextFlags = a4->ContextFlags ^ (a3 ^ a4->ContextFlags) & 0x67FFFFFF;
    }
    if ( (a3 & 0x100001) == 0x100001 )
    {
      a2->Rip = a4->Rip;
      a2->SegCs = a4->SegCs;
      a2->SegSs = a4->SegSs;
      a2->Rsp = a4->Rsp;
      a2->EFlags = a4->EFlags;
    }
    if ( (a3 & 0x100002) == 0x100002 )
    {
      *(_OWORD *)&a2->Rax = *(_OWORD *)&a4->Rax;
      *(_OWORD *)&a2->Rdx = *(_OWORD *)&a4->Rdx;
      *(_OWORD *)&a2->Rbp = *(_OWORD *)&a4->Rbp;
      *(_OWORD *)&a2->Rdi = *(_OWORD *)&a4->Rdi;
      *(_OWORD *)&a2->R9 = *(_OWORD *)&a4->R9;
      *(_OWORD *)&a2->R11 = *(_OWORD *)&a4->R11;
      *(_OWORD *)&a2->R13 = *(_OWORD *)&a4->R13;
      a2->R15 = a4->R15;
    }
    if ( (a3 & 0x100004) == 0x100004 )
    {
      a2->SegGs = a4->SegGs;
      a2->SegFs = a4->SegFs;
      a2->SegEs = a4->SegEs;
      a2->SegDs = a4->SegDs;
    }
    if ( (a3 & 0x100008) == 0x100008 )
    {
      Header = (struct _CONTEXT::$D2ECA93702C646ACAFACD524BE9E8FEB::$897D11C01F73F7E79A06B0B9ED9B9414 *)a4->Header;
      a2->MxCsr = a4->MxCsr;
      v12 = (struct _CONTEXT::$D2ECA93702C646ACAFACD524BE9E8FEB::$897D11C01F73F7E79A06B0B9ED9B9414 *)a2->Header;
      v13 = 3LL;
      do
      {
        v12 = (struct _CONTEXT::$D2ECA93702C646ACAFACD524BE9E8FEB::$897D11C01F73F7E79A06B0B9ED9B9414 *)((char *)v12 + 128);
        v14 = Header->Header[0];
        Header = (struct _CONTEXT::$D2ECA93702C646ACAFACD524BE9E8FEB::$897D11C01F73F7E79A06B0B9ED9B9414 *)((char *)Header + 128);
        v12[-1].Xmm8 = v14;
        v12[-1].Xmm9 = Header[-1].Xmm9;
        v12[-1].Xmm10 = Header[-1].Xmm10;
        v12[-1].Xmm11 = Header[-1].Xmm11;
        v12[-1].Xmm12 = Header[-1].Xmm12;
        v12[-1].Xmm13 = Header[-1].Xmm13;
        v12[-1].Xmm14 = Header[-1].Xmm14;
        v12[-1].Xmm15 = Header[-1].Xmm15;
        --v13;
      }
      while ( v13 );
      v12->Header[0] = Header->Header[0];
      v12->Header[1] = Header->Header[1];
    }
    if ( (a3 & 0x100010) == 0x100010 )
    {
      *(_OWORD *)&a2->Dr0 = *(_OWORD *)&a4->Dr0;
      *(_OWORD *)&a2->Dr2 = *(_OWORD *)&a4->Dr2;
      *(_OWORD *)&a2->Dr6 = *(_OWORD *)&a4->Dr6;
      *(_OWORD *)&a2->LastBranchToRip = *(_OWORD *)&a4->LastBranchToRip;
      *(_OWORD *)&a2->LastExceptionToRip = *(_OWORD *)&a4->LastExceptionToRip;
    }
  }
  else if ( (a3 & 0x200000) != 0 )
  {
    LODWORD(a2->P1Home) = a3 & 0x67FFFFFF;
    if ( (a3 & 0x40000000) != 0 )
    {
      LODWORD(a2->P1Home) = LODWORD(a4->P1Home) ^ (a3 ^ LODWORD(a4->P1Home)) & 0x67FFFFFF;
    }
    if ( (a3 & 0x200001) == 0x200001 )
    {
      *(_DWORD *)&a2->SegGs = *(_DWORD *)&a4->SegGs;
      *(_DWORD *)&a2->SegCs = *(_DWORD *)&a4->SegCs;
      *(_DWORD *)&a2->SegEs = *(_DWORD *)&a4->SegEs;
      a2->EFlags = a4->EFlags;
    }
    if ( (a3 & 0x200002) == 0x200002 )
    {
      *(_OWORD *)((char *)&a2->P1Home + 4) = *(_OWORD *)((char *)&a4->P1Home + 4);
      *(_OWORD *)((char *)&a2->P3Home + 4) = *(_OWORD *)((char *)&a4->P3Home + 4);
      *(_OWORD *)((char *)&a2->P5Home + 4) = *(_OWORD *)((char *)&a4->P5Home + 4);
      a2->MxCsr = a4->MxCsr;
    }
    if ( (a3 & 0x200004) == 0x200004 )
    {
      p_Dr1 = &a4->Dr1;
      LODWORD(a2->Dr0) = a4->Dr0;
      v16 = &a2->Dr1;
      v17 = 2LL;
      do
      {
        v16 += 16;
        v18 = *(_OWORD *)p_Dr1;
        p_Dr1 += 16;
        *((_OWORD *)v16 - 8) = v18;
        *((_OWORD *)v16 - 7) = *((_OWORD *)p_Dr1 - 7);
        *((_OWORD *)v16 - 6) = *((_OWORD *)p_Dr1 - 6);
        *((_OWORD *)v16 - 5) = *((_OWORD *)p_Dr1 - 5);
        *((_OWORD *)v16 - 4) = *((_OWORD *)p_Dr1 - 4);
        *((_OWORD *)v16 - 3) = *((_OWORD *)p_Dr1 - 3);
        *((_OWORD *)v16 - 2) = *((_OWORD *)p_Dr1 - 2);
        *((_OWORD *)v16 - 1) = *((_OWORD *)p_Dr1 - 1);
        --v17;
      }
      while ( v17 );
    }
    if ( (a3 & 0x200008) == 0x200008 )
    {
      a2->Legacy[3] = a4->Legacy[3];
      a2->Legacy[4] = a4->Legacy[4];
      a2->Legacy[5] = a4->Legacy[5];
      a2->Legacy[6] = a4->Legacy[6];
      a2->FltSave.FloatRegisters[7].Low = a4->FltSave.FloatRegisters[7].Low;
    }
  }
  else if ( (a3 & 0x400000) != 0 )
  {
    IsEnabledNoReportingNoInline = Feature_Servicing_KernelArm64FpLrContextControl__private_IsEnabledNoReportingNoInline();
    LODWORD(a2->P1Home) = a3 & 0x67FFFFFF;
    if ( (a3 & 0x40000000) != 0 )
    {
      LODWORD(a2->P1Home) = LODWORD(a4->P1Home) ^ (a3 ^ LODWORD(a4->P1Home)) & 0x67FFFFFF;
    }
    if ( (a3 & 0x400001) == 0x400001 )
    {
      a2->Header[0].High = a4->Header[0].High;
      a2->Header[0].Low = a4->Header[0].Low;
      HIDWORD(a2->P1Home) = HIDWORD(a4->P1Home);
      if ( IsEnabledNoReportingNoInline )
      {
        a2->R15 = a4->R15;
        a2->Rip = a4->Rip;
      }
    }
    if ( (a3 & 0x400002) == 0x400002 )
    {
      *(_OWORD *)&a2->P2Home = *(_OWORD *)&a4->P2Home;
      *(_OWORD *)&a2->P4Home = *(_OWORD *)&a4->P4Home;
      *(_OWORD *)&a2->P6Home = *(_OWORD *)&a4->P6Home;
      *(_OWORD *)&a2->SegCs = *(_OWORD *)&a4->SegCs;
      *(_OWORD *)&a2->Dr0 = *(_OWORD *)&a4->Dr0;
      *(_OWORD *)&a2->Dr2 = *(_OWORD *)&a4->Dr2;
      *(_OWORD *)&a2->Dr6 = *(_OWORD *)&a4->Dr6;
      *(_OWORD *)&a2->Rax = *(_OWORD *)&a4->Rax;
      *(_OWORD *)&a2->Rdx = *(_OWORD *)&a4->Rdx;
      *(_OWORD *)&a2->Rbp = *(_OWORD *)&a4->Rbp;
      *(_OWORD *)&a2->Rdi = *(_OWORD *)&a4->Rdi;
      *(_OWORD *)&a2->R9 = *(_OWORD *)&a4->R9;
      *(_OWORD *)&a2->R11 = *(_OWORD *)&a4->R11;
      *(_OWORD *)&a2->R13 = *(_OWORD *)&a4->R13;
      if ( !IsEnabledNoReportingNoInline )
      {
        a2->R15 = a4->R15;
        a2->Rip = a4->Rip;
      }
    }
    if ( (a3 & 0x400010) == 0x400010 )
    {
      a2->Rsp = a4->Rsp;
    }
    v20 = a3 | 0x4000C0;
    v21 = 2LL;
    if ( (a3 & 0x400004) != 0x400004 )
    {
      v20 = a3;
    }
    if ( (v20 & 0x400040) == 0x400040 )
    {
      v22 = &a4->Header[1];
      LODWORD(a2->VectorRegister[1].Low) = a4->VectorRegister[1].Low;
      v23 = 2LL;
      HIDWORD(a2->VectorRegister[1].Low) = HIDWORD(a4->VectorRegister[1].Low);
      v24 = &a2->Header[1];
      do
      {
        v24 += 8;
        v25 = *v22;
        v22 += 8;
        v24[-8] = v25;
        v24[-7] = v22[-7];
        v24[-6] = v22[-6];
        v24[-5] = v22[-5];
        v24[-4] = v22[-4];
        v24[-3] = v22[-3];
        v24[-2] = v22[-2];
        v24[-1] = v22[-1];
        --v23;
      }
      while ( v23 );
    }
    if ( (v20 & 0x400080) == 0x400080 )
    {
      v26 = &a2->FltSave.XmmRegisters[7];
      v27 = &a4->FltSave.XmmRegisters[7];
      do
      {
        v26 += 8;
        v28 = *v27;
        v27 += 8;
        v26[-8] = v28;
        v26[-7] = v27[-7];
        v26[-6] = v27[-6];
        v26[-5] = v27[-5];
        v26[-4] = v27[-4];
        v26[-3] = v27[-3];
        v26[-2] = v27[-2];
        v26[-1] = v27[-1];
        --v21;
      }
      while ( v21 );
    }
    if ( (v20 & 0x400008) == 0x400008 )
    {
      *(_OWORD *)&a2->VectorRegister[3].High = *(_OWORD *)&a4->VectorRegister[3].High;
      *(_OWORD *)&a2->VectorRegister[4].High = *(_OWORD *)&a4->VectorRegister[4].High;
      *(_OWORD *)&a2->VectorRegister[5].High = *(_OWORD *)&a4->VectorRegister[5].High;
      *(_OWORD *)&a2->VectorRegister[6].High = *(_OWORD *)&a4->VectorRegister[6].High;
      *(_OWORD *)&a2->VectorRegister[1].High = *(_OWORD *)&a4->VectorRegister[1].High;
      *(_OWORD *)&a2->VectorRegister[2].High = *(_OWORD *)&a4->VectorRegister[2].High;
      a2->VectorRegister[8] = a4->VectorRegister[8];
      a2->VectorRegister[7].High = a4->VectorRegister[7].High;
    }
  }
}
