/*
 * XREFs of ?CollectMousePerfTelemetry@MousePerfSummary@@QEAAXAEBU_MousePerf@@@Z
 * Callers:
 *     ?ProcessInput@CMouseProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_MOUSE_INPUT_DATA@@K_N@Z
 *     ?SynthesizeMouse@CMouseProcessor@@QEAAXPEAVMouseInputDataEx@1@PEAUPTPMouseInputData@@PEBUtagUIPI_INFO_INT@@@Z
 * Callees:
 *     ?CalculateLatencyInMicroseconds@MousePerfSummary@@AEAA_K_K0@Z
 *     ?LogMouseLatencyEvents@MousePerfSummary@@AEAAXAEBU_MousePerf@@@Z
 *     ?SendMouseLatencyTelemetryRandomPick@MousePerfSummary@@AEAAXXZ
 *     ?SendMousePerfSummaryTelemetry@MousePerfSummary@@AEAAXXZ
 */

void __fastcall MousePerfSummary::CollectMousePerfTelemetry(LARGE_INTEGER *this, const struct _MousePerf *a2)
{
  ULONG v2; // eax
  MousePerfSummary *v4; // rcx
  const struct _MousePerf *v5; // r9
  __int64 v6; // rdx
  unsigned __int64 v7; // r8
  __int64 v8; // rax
  unsigned __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // rax
  LONGLONG v13; // rcx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rcx
  LARGE_INTEGER v16; // rax
  LARGE_INTEGER v17; // rax
  ULONG v18; // ecx
  bool v19; // zf
  unsigned __int64 v20; // rcx
  LARGE_INTEGER v21; // rcx
  LARGE_INTEGER v22; // rax
  LARGE_INTEGER v23; // rax
  LARGE_INTEGER v24; // rax
  ULONG v25; // ecx
  unsigned __int64 v26; // rcx
  LARGE_INTEGER v27; // rcx
  LARGE_INTEGER v28; // rax
  LARGE_INTEGER v29; // rax
  LARGE_INTEGER v30; // rax
  ULONG v31; // ecx
  unsigned __int64 v32; // rcx
  ULONG v33; // eax
  __int64 v34; // r8
  __int64 v35; // rdx
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // r8
  __int64 v38; // rdx
  unsigned __int64 v39; // rax
  __int64 v40; // rax
  unsigned __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rcx
  unsigned __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rcx
  unsigned __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // rcx
  unsigned __int64 v50; // rax
  LONGLONG QuadPart; // rax
  LARGE_INTEGER v52; // rcx
  LARGE_INTEGER v53; // rax
  LARGE_INTEGER v54; // rax
  ULONG LowPart; // ecx
  unsigned __int64 v56; // rcx
  LARGE_INTEGER v57; // rcx
  LARGE_INTEGER v58; // rax
  LARGE_INTEGER v59; // rax
  LARGE_INTEGER v60; // rax
  ULONG v61; // ecx
  unsigned __int64 v62; // rcx
  LARGE_INTEGER v63; // rcx
  LARGE_INTEGER v64; // rax
  LARGE_INTEGER v65; // rax
  LARGE_INTEGER v66; // rax
  ULONG v67; // ecx
  unsigned __int64 v68; // rcx
  LARGE_INTEGER v69; // rcx
  LARGE_INTEGER v70; // rax
  LARGE_INTEGER v71; // rax
  LARGE_INTEGER v72; // rax
  ULONG v73; // ecx
  unsigned __int64 v74; // rcx
  LARGE_INTEGER v75; // rcx
  LARGE_INTEGER v76; // rax
  LARGE_INTEGER v77; // rax
  LARGE_INTEGER v78; // rax
  ULONG v79; // ecx
  unsigned __int64 v80; // rcx

  v2 = *((_DWORD *)a2 + 18);
  this[61].LowPart = v2;
  v4 = (const struct _MousePerf *)((char *)a2 + 8);
  v5 = a2;
  if ( v2 == 1 )
  {
    v34 = *((_QWORD *)a2 + 2);
    if ( v34 )
    {
      v36 = MousePerfSummary::CalculateLatencyInMicroseconds(v4, *(_QWORD *)a2, v34);
    }
    else
    {
      if ( !*(_QWORD *)v4 || (v35 = *(_QWORD *)a2) == 0 )
      {
        v37 = 0LL;
LABEL_47:
        this[50].QuadPart = v37;
        if ( *(_QWORD *)v4 && (v38 = *((_QWORD *)v5 + 2)) != 0 )
        {
          v39 = (unsigned __int64)(1000000 * (*(_QWORD *)v4 - v38)) / gliQpcFreq.QuadPart;
        }
        else
        {
          v39 = 0LL;
        }
        this[57].QuadPart = v39;
        v40 = *((_QWORD *)v5 + 3);
        if ( v40 && *(_QWORD *)v4 )
        {
          v41 = (unsigned __int64)(1000000 * (v40 - *(_QWORD *)v4)) / gliQpcFreq.QuadPart;
        }
        else
        {
          v41 = 0LL;
        }
        this[51].QuadPart = v41;
        v42 = *((_QWORD *)v5 + 4);
        if ( v42 && (v43 = *((_QWORD *)v5 + 3)) != 0 )
        {
          v44 = (unsigned __int64)(1000000 * (v42 - v43)) / gliQpcFreq.QuadPart;
        }
        else
        {
          v44 = 0LL;
        }
        this[58].QuadPart = v44;
        v45 = *((_QWORD *)v5 + 7);
        if ( v45 && (v46 = *((_QWORD *)v5 + 4)) != 0 )
        {
          v47 = (unsigned __int64)(1000000 * (v45 - v46)) / gliQpcFreq.QuadPart;
        }
        else
        {
          v47 = 0LL;
        }
        this[59].QuadPart = v47;
        v48 = *((_QWORD *)v5 + 8);
        if ( v48 && (v49 = *((_QWORD *)v5 + 7)) != 0 )
        {
          v50 = (unsigned __int64)(1000000 * (v48 - v49)) / gliQpcFreq.QuadPart;
        }
        else
        {
          v50 = 0LL;
        }
        this[52].QuadPart = v50;
        if ( v37 )
        {
          QuadPart = this->QuadPart;
          v52.QuadPart = v37;
          if ( this->QuadPart <= v37 )
          {
            QuadPart = v37;
          }
          this->QuadPart = QuadPart;
          if ( this[1].QuadPart < v37 )
          {
            v52 = this[1];
          }
          v53 = this[3];
          this[1] = v52;
          v54.QuadPart = v37 + v53.QuadPart;
          LowPart = this[4].LowPart;
          v19 = LowPart == -1;
          v56 = LowPart + 1;
          this[3] = v54;
          this[4].LowPart = v56;
          if ( v19 )
          {
            this[2].QuadPart = 0LL;
          }
          else
          {
            this[2].QuadPart = v54.QuadPart / v56;
          }
        }
        v57 = this[57];
        if ( v57.QuadPart )
        {
          v58 = this[5];
          if ( v58.QuadPart <= (unsigned __int64)v57.QuadPart )
          {
            v58 = this[57];
          }
          this[5] = v58;
          v59 = this[6];
          if ( v59.QuadPart >= (unsigned __int64)v57.QuadPart )
          {
            v59 = v57;
          }
          this[6] = v59;
          v60.QuadPart = v57.QuadPart + this[8].QuadPart;
          v61 = this[9].LowPart;
          v19 = v61 == -1;
          v62 = v61 + 1;
          this[8] = v60;
          this[9].LowPart = v62;
          if ( v19 )
          {
            this[7].QuadPart = 0LL;
          }
          else
          {
            this[7].QuadPart = v60.QuadPart / v62;
          }
        }
        v63 = this[51];
        if ( v63.QuadPart )
        {
          v64 = this[10];
          if ( v64.QuadPart <= (unsigned __int64)v63.QuadPart )
          {
            v64 = this[51];
          }
          this[10] = v64;
          v65 = this[11];
          if ( v65.QuadPart >= (unsigned __int64)v63.QuadPart )
          {
            v65 = v63;
          }
          this[11] = v65;
          v66.QuadPart = v63.QuadPart + this[13].QuadPart;
          v67 = this[14].LowPart;
          v19 = v67 == -1;
          v68 = v67 + 1;
          this[13] = v66;
          this[14].LowPart = v68;
          if ( v19 )
          {
            this[12].QuadPart = 0LL;
          }
          else
          {
            this[12].QuadPart = v66.QuadPart / v68;
          }
        }
        v69 = this[58];
        if ( v69.QuadPart )
        {
          v70 = this[15];
          if ( v70.QuadPart <= (unsigned __int64)v69.QuadPart )
          {
            v70 = this[58];
          }
          this[15] = v70;
          v71 = this[16];
          if ( v71.QuadPart >= (unsigned __int64)v69.QuadPart )
          {
            v71 = v69;
          }
          this[16] = v71;
          v72.QuadPart = v69.QuadPart + this[18].QuadPart;
          v73 = this[19].LowPart;
          v19 = v73 == -1;
          v74 = v73 + 1;
          this[18] = v72;
          this[19].LowPart = v74;
          if ( v19 )
          {
            this[17].QuadPart = 0LL;
          }
          else
          {
            this[17].QuadPart = v72.QuadPart / v74;
          }
        }
        v75 = this[59];
        if ( v75.QuadPart )
        {
          v76 = this[20];
          if ( v76.QuadPart <= (unsigned __int64)v75.QuadPart )
          {
            v76 = this[59];
          }
          this[20] = v76;
          v77 = this[21];
          if ( v77.QuadPart >= (unsigned __int64)v75.QuadPart )
          {
            v77 = v75;
          }
          this[21] = v77;
          v78.QuadPart = v75.QuadPart + this[23].QuadPart;
          v79 = this[24].LowPart;
          v19 = v79 == -1;
          v80 = v79 + 1;
          this[23] = v78;
          this[24].LowPart = v80;
          if ( v19 )
          {
            this[22].QuadPart = 0LL;
          }
          else
          {
            this[22].QuadPart = v78.QuadPart / v80;
          }
        }
        goto LABEL_26;
      }
      v36 = (unsigned __int64)(1000000 * (*(_QWORD *)v4 - v35)) / gliQpcFreq.QuadPart;
    }
    v37 = v36;
    goto LABEL_47;
  }
  this[57].QuadPart = 0LL;
  this[58].QuadPart = 0LL;
  this[59].QuadPart = 0LL;
  if ( *(_QWORD *)v4 && (v6 = *(_QWORD *)a2) != 0 )
  {
    v7 = (unsigned __int64)(1000000 * (*(_QWORD *)v4 - v6)) / gliQpcFreq.QuadPart;
  }
  else
  {
    v7 = 0LL;
  }
  this[50].QuadPart = v7;
  v8 = *((_QWORD *)v5 + 7);
  if ( v8 && *(_QWORD *)v4 )
  {
    v9 = (unsigned __int64)(1000000 * (v8 - *(_QWORD *)v4)) / gliQpcFreq.QuadPart;
  }
  else
  {
    v9 = 0LL;
  }
  this[51].QuadPart = v9;
  v10 = *((_QWORD *)v5 + 8);
  if ( v10 && (v11 = *((_QWORD *)v5 + 7)) != 0 )
  {
    v12 = (unsigned __int64)(1000000 * (v10 - v11)) / gliQpcFreq.QuadPart;
  }
  else
  {
    v12 = 0LL;
  }
  this[52].QuadPart = v12;
  if ( this[61].LowPart )
  {
    goto LABEL_33;
  }
  if ( v7 )
  {
    v13 = v7;
    if ( this->QuadPart > v7 )
    {
      v13 = this->QuadPart;
    }
    v14 = this[1].QuadPart;
    this->QuadPart = v13;
    v15 = v7;
    if ( v14 < v7 )
    {
      v15 = v14;
    }
    v16 = this[3];
    this[1].QuadPart = v15;
    v17.QuadPart = v7 + v16.QuadPart;
    v18 = this[4].LowPart;
    v19 = v18 == -1;
    v20 = v18 + 1;
    this[3] = v17;
    this[4].LowPart = v20;
    if ( v19 )
    {
      this[2].QuadPart = 0LL;
    }
    else
    {
      this[2].QuadPart = v17.QuadPart / v20;
    }
  }
  v21 = this[51];
  if ( v21.QuadPart )
  {
    v22 = this[10];
    if ( v22.QuadPart <= (unsigned __int64)v21.QuadPart )
    {
      v22 = this[51];
    }
    this[10] = v22;
    v23 = this[11];
    if ( v23.QuadPart >= (unsigned __int64)v21.QuadPart )
    {
      v23 = v21;
    }
    this[11] = v23;
    v24.QuadPart = v21.QuadPart + this[13].QuadPart;
    v25 = this[14].LowPart;
    v19 = v25 == -1;
    v26 = v25 + 1;
    this[13] = v24;
    this[14].LowPart = v26;
    if ( v19 )
    {
      this[12].QuadPart = 0LL;
    }
    else
    {
      this[12].QuadPart = v24.QuadPart / v26;
    }
  }
LABEL_26:
  v27 = this[52];
  if ( v27.QuadPart )
  {
    v28 = this[25];
    if ( v28.QuadPart <= (unsigned __int64)v27.QuadPart )
    {
      v28 = this[52];
    }
    this[25] = v28;
    v29 = this[26];
    if ( v29.QuadPart >= (unsigned __int64)v27.QuadPart )
    {
      v29 = v27;
    }
    this[26] = v29;
    v30.QuadPart = v27.QuadPart + this[28].QuadPart;
    v31 = this[29].LowPart;
    v19 = v31 == -1;
    v32 = v31 + 1;
    this[29].LowPart = v32;
    this[28] = v30;
    if ( v19 )
    {
      this[27].QuadPart = 0LL;
    }
    else
    {
      this[27].QuadPart = v30.QuadPart / v32;
    }
  }
LABEL_33:
  MousePerfSummary::LogMouseLatencyEvents((MousePerfSummary *)this, v5);
  if ( LOBYTE(this[66].LowPart) == 1 )
  {
    this[67] = this[50];
    this[68] = this[51];
    this[69] = this[52];
    this[74] = this[57];
    this[75] = this[58];
    this[76] = this[59];
    LOBYTE(this[66].LowPart) = 0;
  }
  v33 = this[61].LowPart;
  if ( v33 != 2 && v33 != 3 )
  {
    MousePerfSummary::SendMousePerfSummaryTelemetry((MousePerfSummary *)this);
    MousePerfSummary::SendMouseLatencyTelemetryRandomPick(this);
  }
}
