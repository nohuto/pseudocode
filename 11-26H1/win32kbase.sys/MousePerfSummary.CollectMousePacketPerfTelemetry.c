/*
 * XREFs of ?CollectMousePacketPerfTelemetry@MousePerfSummary@@QEAAXAEBU_MousePacketPerf@@@Z
 * Callers:
 *     ?ProcessMouseInputData@CMouseProcessor@@AEAAXPEAVMouseInputDataEx@1@PEAUMouseInputProcessingState@@AEAU_MousePacketPerf@@PEBU_MOUSE_INPUT_DATA@@PEBUtagUIPI_INFO_INT@@@Z
 * Callees:
 *     ?LogMousePacketLatencyData@MousePerfSummary@@AEAAXAEBU_MousePacketPerf@@@Z
 *     rand
 */

void __fastcall MousePerfSummary::CollectMousePacketPerfTelemetry(
        LARGE_INTEGER *this,
        const struct _MousePacketPerf *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  unsigned __int64 v8; // r8
  _QWORD *v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // rax
  __int64 v12; // rax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax
  ULONG LowPart; // eax
  unsigned __int64 QuadPart; // rax
  LARGE_INTEGER v17; // rcx
  LARGE_INTEGER v18; // rax
  LARGE_INTEGER v19; // rax
  ULONG v20; // ecx
  bool v21; // zf
  unsigned __int64 v22; // rcx
  LARGE_INTEGER v23; // rcx
  LARGE_INTEGER v24; // rax
  LARGE_INTEGER v25; // rax
  LARGE_INTEGER v26; // rax
  ULONG v27; // ecx
  unsigned __int64 v28; // rcx
  LARGE_INTEGER v29; // rcx
  LARGE_INTEGER v30; // rax
  LARGE_INTEGER v31; // rax
  LARGE_INTEGER v32; // rax
  ULONG v33; // ecx
  unsigned __int64 v34; // rcx
  LARGE_INTEGER v35; // rcx
  LARGE_INTEGER v36; // rax
  LARGE_INTEGER v37; // rax
  LARGE_INTEGER v38; // rax
  ULONG v39; // ecx
  unsigned __int64 v40; // rcx
  unsigned __int64 v41; // rax
  LARGE_INTEGER v42; // rdi

  this[61].LowPart = *((_DWORD *)a2 + 12);
  this[60].LowPart = *((_DWORD *)a2 + 13);
  v6 = *((_QWORD *)a2 + 5);
  if ( v6 && (v7 = *((_QWORD *)a2 + 4)) != 0 )
  {
    v8 = (unsigned __int64)(1000000 * (v6 - v7)) / gliQpcFreq.QuadPart;
  }
  else
  {
    v8 = 0LL;
  }
  this[53].QuadPart = v8;
  v9 = (_QWORD *)((char *)a2 + 16);
  v10 = *((_QWORD *)a2 + 3);
  if ( v10 && *v9 )
  {
    v11 = (unsigned __int64)(1000000 * (v10 - *v9)) / gliQpcFreq.QuadPart;
  }
  else
  {
    v11 = 0LL;
  }
  this[54].QuadPart = v11;
  v12 = *((_QWORD *)a2 + 1);
  if ( v12 && *(_QWORD *)a2 )
  {
    v13 = (unsigned __int64)(1000000 * (v12 - *(_QWORD *)a2)) / gliQpcFreq.QuadPart;
  }
  else
  {
    v13 = 0LL;
  }
  this[55].QuadPart = v13;
  if ( *v9 && *(_QWORD *)a2 )
  {
    v14 = (unsigned __int64)(1000000LL * (*v9 - *(_QWORD *)a2)) / gliQpcFreq.QuadPart;
  }
  else
  {
    v14 = 0LL;
  }
  this[56].QuadPart = v14;
  LowPart = this[61].LowPart;
  if ( LowPart != 2 && LowPart != 3 )
  {
    if ( v8 )
    {
      QuadPart = this[30].QuadPart;
      v17.QuadPart = v8;
      if ( QuadPart <= v8 )
      {
        QuadPart = v8;
      }
      this[30].QuadPart = QuadPart;
      if ( this[31].QuadPart < v8 )
      {
        v17 = this[31];
      }
      v18 = this[33];
      this[31] = v17;
      v19.QuadPart = v8 + v18.QuadPart;
      v20 = this[34].LowPart;
      v21 = v20 == -1;
      v22 = v20 + 1;
      this[33] = v19;
      this[34].LowPart = v22;
      if ( v21 )
      {
        this[32].QuadPart = 0LL;
      }
      else
      {
        this[32].QuadPart = v19.QuadPart / v22;
      }
    }
    v23 = this[54];
    if ( v23.QuadPart )
    {
      v24 = this[35];
      if ( v24.QuadPart <= (unsigned __int64)v23.QuadPart )
      {
        v24 = this[54];
      }
      this[35] = v24;
      v25 = this[36];
      if ( v25.QuadPart >= (unsigned __int64)v23.QuadPart )
      {
        v25 = v23;
      }
      this[36] = v25;
      v26.QuadPart = v23.QuadPart + this[38].QuadPart;
      v27 = this[39].LowPart;
      v21 = v27 == -1;
      v28 = v27 + 1;
      this[38] = v26;
      this[39].LowPart = v28;
      if ( v21 )
      {
        this[37].QuadPart = 0LL;
      }
      else
      {
        this[37].QuadPart = v26.QuadPart / v28;
      }
    }
    v29 = this[55];
    if ( v29.QuadPart )
    {
      v30 = this[40];
      if ( v30.QuadPart <= (unsigned __int64)v29.QuadPart )
      {
        v30 = this[55];
      }
      this[40] = v30;
      v31 = this[41];
      if ( v31.QuadPart >= (unsigned __int64)v29.QuadPart )
      {
        v31 = v29;
      }
      this[41] = v31;
      v32.QuadPart = v29.QuadPart + this[43].QuadPart;
      v33 = this[44].LowPart;
      v21 = v33 == -1;
      v34 = v33 + 1;
      this[43] = v32;
      this[44].LowPart = v34;
      if ( v21 )
      {
        this[42].QuadPart = 0LL;
      }
      else
      {
        this[42].QuadPart = v32.QuadPart / v34;
      }
    }
    v35 = this[56];
    if ( v35.QuadPart )
    {
      v36 = this[45];
      if ( v36.QuadPart <= (unsigned __int64)v35.QuadPart )
      {
        v36 = this[56];
      }
      this[45] = v36;
      v37 = this[46];
      if ( v37.QuadPart >= (unsigned __int64)v35.QuadPart )
      {
        v37 = v35;
      }
      this[46] = v37;
      v38.QuadPart = v35.QuadPart + this[48].QuadPart;
      v39 = this[49].LowPart;
      v21 = v39 == -1;
      v40 = v39 + 1;
      this[48] = v38;
      this[49].LowPart = v40;
      if ( v21 )
      {
        this[47].QuadPart = 0LL;
      }
      else
      {
        this[47].QuadPart = v38.QuadPart / v40;
      }
    }
  }
  if ( !this[62].QuadPart )
  {
    this[62] = KeQueryPerformanceCounter(0LL);
  }
  if ( !this[63].QuadPart )
  {
    this[63] = KeQueryPerformanceCounter(0LL);
  }
  MousePerfSummary::LogMousePacketLatencyData((MousePerfSummary *)this, a2, v8, a4);
  v41 = this[65].QuadPart;
  v42.QuadPart = v41 + 1;
  if ( v41 + 1 >= v41 )
  {
    this[65] = v42;
    if ( !((unsigned __int64)rand() % v42.QuadPart) )
    {
      this[70] = this[53];
      this[71] = this[54];
      this[72] = this[55];
      this[73] = this[56];
      this[77].HighPart = this[60].LowPart;
      this[77].LowPart = this[61].LowPart;
      LOBYTE(this[66].LowPart) = 1;
    }
  }
}
