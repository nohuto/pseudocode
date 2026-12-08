/*
 * XREFs of RtlpCopyLegacyContext
 * Callers:
 *     RtlCopyContext
 *     RtlpCopyExtendedContext
 * Callees:
 *     Feature_Servicing_KernelArm64FpLrContextControl__private_IsEnabledNoReportingNoInline
 */

void __fastcall RtlpCopyLegacyContext(char a1, PCONTEXT a2, int a3, PCONTEXT a4)
{
  __int128 *v8; // rbx
  __int64 v9; // rdx
  __int128 *v10; // rdi
  __int128 v11; // xmm0
  $3FA2421010865E42FE9D5B0151063B3C *v12; // rcx
  $3FA2421010865E42FE9D5B0151063B3C *v13; // rax
  __int64 v14; // rdx
  _M128A v15; // xmm0
  unsigned __int64 *p_Dr1; // rcx
  unsigned __int64 *v17; // rax
  __int64 v18; // rdx
  __int128 v19; // xmm0
  int IsEnabledNoReportingNoInline; // edx
  int v21; // r8d
  __int64 v22; // rdx
  _M128A *v23; // rcx
  __int64 v24; // r9
  _M128A *v25; // rax
  _M128A v26; // xmm0
  _M128A *v27; // rax
  _M128A *v28; // rcx
  _M128A v29; // xmm0

  if ( (a3 & 0x10000) != 0 )
  {
    LODWORD(a2->P1Home) = a3 & 0x67FFFFFF;
    if ( (a1 & 1) == 0 )
    {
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
        v8 = (__int128 *)((char *)&a2->R10 + 4);
        v9 = 2LL;
        v10 = (__int128 *)((char *)&a4->R10 + 4);
        do
        {
          v8 += 8;
          v11 = *v10;
          v10 += 8;
          *(v8 - 8) = v11;
          *(v8 - 7) = *(v10 - 7);
          *(v8 - 6) = *(v10 - 6);
          *(v8 - 5) = *(v10 - 5);
          *(v8 - 4) = *(v10 - 4);
          *(v8 - 3) = *(v10 - 3);
          *(v8 - 2) = *(v10 - 2);
          *(v8 - 1) = *(v10 - 1);
          --v9;
        }
        while ( v9 );
        *v8 = *v10;
        v8[1] = v10[1];
      }
    }
  }
  else if ( (a3 & 0x100000) != 0 )
  {
    a2->ContextFlags = a3 & 0x67FFFFFF;
    if ( (a1 & 1) == 0 )
    {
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
        v12 = &a4->256;
        a2->MxCsr = a4->MxCsr;
        v13 = &a2->256;
        v14 = 3LL;
        do
        {
          v13 = ($3FA2421010865E42FE9D5B0151063B3C *)((char *)v13 + 128);
          v15 = *(_M128A *)&v12->FltSave.ControlWord;
          v12 = ($3FA2421010865E42FE9D5B0151063B3C *)((char *)v12 + 128);
          v13[-1].FltSave.XmmRegisters[14] = v15;
          v13[-1].Xmm15 = v12[-1].Xmm15;
          *((_OWORD *)&v13[-1].1 + 26) = *((_OWORD *)&v12[-1].1 + 26);
          *((_OWORD *)&v13[-1].1 + 27) = *((_OWORD *)&v12[-1].1 + 27);
          *((_OWORD *)&v13[-1].1 + 28) = *((_OWORD *)&v12[-1].1 + 28);
          *((_OWORD *)&v13[-1].1 + 29) = *((_OWORD *)&v12[-1].1 + 29);
          *((_OWORD *)&v13[-1].1 + 30) = *((_OWORD *)&v12[-1].1 + 30);
          *((_OWORD *)&v13[-1].1 + 31) = *((_OWORD *)&v12[-1].1 + 31);
          --v14;
        }
        while ( v14 );
        *(_OWORD *)&v13->FltSave.ControlWord = *(_OWORD *)&v12->FltSave.ControlWord;
        v13->Header[1] = v12->Header[1];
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
  }
  else if ( (a3 & 0x200000) != 0 )
  {
    LODWORD(a2->P1Home) = a3 & 0x67FFFFFF;
    if ( (a1 & 1) == 0 )
    {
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
        v17 = &a2->Dr1;
        v18 = 2LL;
        do
        {
          v17 += 16;
          v19 = *(_OWORD *)p_Dr1;
          p_Dr1 += 16;
          *((_OWORD *)v17 - 8) = v19;
          *((_OWORD *)v17 - 7) = *((_OWORD *)p_Dr1 - 7);
          *((_OWORD *)v17 - 6) = *((_OWORD *)p_Dr1 - 6);
          *((_OWORD *)v17 - 5) = *((_OWORD *)p_Dr1 - 5);
          *((_OWORD *)v17 - 4) = *((_OWORD *)p_Dr1 - 4);
          *((_OWORD *)v17 - 3) = *((_OWORD *)p_Dr1 - 3);
          *((_OWORD *)v17 - 2) = *((_OWORD *)p_Dr1 - 2);
          *((_OWORD *)v17 - 1) = *((_OWORD *)p_Dr1 - 1);
          --v18;
        }
        while ( v18 );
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
  }
  else if ( (a3 & 0x400000) != 0 )
  {
    IsEnabledNoReportingNoInline = Feature_Servicing_KernelArm64FpLrContextControl__private_IsEnabledNoReportingNoInline();
    LODWORD(a2->P1Home) = a3 & 0x67FFFFFF;
    if ( (a1 & 1) == 0 )
    {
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
      v21 = a3 | 0x4000C0;
      v22 = 2LL;
      if ( (a3 & 0x400004) != 0x400004 )
      {
        v21 = a3;
      }
      if ( (v21 & 0x400040) == 0x400040 )
      {
        v23 = &a4->Header[1];
        LODWORD(a2->VectorRegister[1].Low) = a4->VectorRegister[1].Low;
        v24 = 2LL;
        HIDWORD(a2->VectorRegister[1].Low) = HIDWORD(a4->VectorRegister[1].Low);
        v25 = &a2->Header[1];
        do
        {
          v25 += 8;
          v26 = *v23;
          v23 += 8;
          v25[-8] = v26;
          v25[-7] = v23[-7];
          v25[-6] = v23[-6];
          v25[-5] = v23[-5];
          v25[-4] = v23[-4];
          v25[-3] = v23[-3];
          v25[-2] = v23[-2];
          v25[-1] = v23[-1];
          --v24;
        }
        while ( v24 );
      }
      if ( (v21 & 0x400080) == 0x400080 )
      {
        v27 = &a2->FltSave.XmmRegisters[7];
        v28 = &a4->FltSave.XmmRegisters[7];
        do
        {
          v27 += 8;
          v29 = *v28;
          v28 += 8;
          v27[-8] = v29;
          v27[-7] = v28[-7];
          v27[-6] = v28[-6];
          v27[-5] = v28[-5];
          v27[-4] = v28[-4];
          v27[-3] = v28[-3];
          v27[-2] = v28[-2];
          v27[-1] = v28[-1];
          --v22;
        }
        while ( v22 );
      }
      if ( (v21 & 0x400008) == 0x400008 )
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
}
