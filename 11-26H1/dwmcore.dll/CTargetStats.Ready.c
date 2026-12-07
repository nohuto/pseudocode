/*
 * XREFs of ?Ready@CTargetStats@@QEAA_N_K_N@Z
 * Callers:
 *     ?RenderAndPresent@CDDisplayRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 *     ?RenderAndPresent@CLegacyRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?GetFrameDuration@CComposition@@QEBA_KXZ
 *     ?UpdatePresentStats@CTargetStats@@IEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0ntqqxxnnn_EventWriteTransfer
 *     McTemplateU0nxnnn_EventWriteTransfer
 */

unsigned __int8 __fastcall CTargetStats::Ready(__m128i *this, LARGE_INTEGER a2, char a3)
{
  unsigned __int8 v3; // si
  unsigned __int64 v4; // r12
  char v5; // bl
  LARGE_INTEGER v6; // r15
  __m128i *v8; // r14
  LARGE_INTEGER v9; // r8
  __int64 v10; // xmm1_8
  unsigned int v11; // ecx
  __int64 v12; // rax
  __int64 v13; // r9
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r8
  __int64 v16; // rax
  unsigned __int64 v17; // rdx
  CComposition *v18; // r8
  unsigned __int64 v19; // r13
  __int64 v20; // rax
  LARGE_INTEGER v21; // r9
  __int64 *v22; // r10
  DWORD LowPart; // r11d
  __int64 v24; // rcx
  __int64 v25; // rax
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // r10
  __int32 v28; // r8d
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rtt
  unsigned __int64 v31; // rdx
  unsigned __int32 v32; // r8d
  __int64 v34; // r13
  LARGE_INTEGER v35; // r10
  __int64 *v36; // r9
  DWORD v37; // r11d
  __int64 v38; // rax
  unsigned __int64 v39; // rbx
  __int32 v40; // r11d
  unsigned __int64 v41; // rcx
  unsigned __int64 v42; // rcx
  unsigned __int32 v43; // r11d
  __m128i v44; // xmm0
  __int64 v45; // xmm1_8
  unsigned __int64 v46; // rbx
  __int32 v47; // r11d
  unsigned __int64 v48; // rcx
  unsigned __int64 v49; // rcx
  unsigned __int32 v50; // r11d
  __m128i v51; // xmm0
  __int64 v52; // xmm1_8
  unsigned __int64 v53; // rcx
  unsigned __int64 v54; // rtt
  __int64 v55; // rbx
  int v56; // [rsp+28h] [rbp-51h]
  int v57; // [rsp+38h] [rbp-41h]
  int v58; // [rsp+48h] [rbp-31h]
  int v59; // [rsp+58h] [rbp-21h]
  int v60; // [rsp+68h] [rbp-11h]
  __m128i v61; // [rsp+80h] [rbp+7h]
  __m128i v62; // [rsp+80h] [rbp+7h]
  __int64 v63; // [rsp+90h] [rbp+17h]
  LARGE_INTEGER PerformanceCount; // [rsp+E0h] [rbp+67h] BYREF
  unsigned __int64 v65; // [rsp+E8h] [rbp+6Fh]
  char v66; // [rsp+F0h] [rbp+77h]

  v66 = a3;
  v3 = 0;
  LOBYTE(v4) = -1;
  v5 = a3;
  v6 = a2;
  if ( a2.QuadPart > (unsigned __int64)this[8].m128i_i64[0] )
  {
    CTargetStats::UpdatePresentStats(this);
  }
  v8 = this + 9;
  if ( this[8].m128i_i64[0] )
  {
    v9 = v6;
    v10 = this[10].m128i_i64[0];
    v11 = this[15].m128i_i32[3] + 1;
    this[12] = *v8;
    this[13].m128i_i64[0] = v10;
    v12 = this[12].m128i_i64[1] * v11;
    this[13].m128i_i32[0] += v11;
    this[12].m128i_i64[0] += v12;
    PerformanceCount = v6;
    if ( !v6.QuadPart )
    {
      QueryPerformanceCounter(&PerformanceCount);
      v9 = PerformanceCount;
    }
    v13 = this[12].m128i_i64[0];
    v14 = this[12].m128i_u64[1];
    if ( v14 + v13 < v9.QuadPart )
    {
      v15 = v9.QuadPart - v13;
      a2.QuadPart = v15 % v14;
      this[13].m128i_i32[0] += v15 / v14;
      this[12].m128i_i64[0] = v13 + v15 / v14 * v14;
    }
  }
  v16 = (*(__int64 (__fastcall **)(_QWORD, LARGE_INTEGER))(**((_QWORD **)g_pComposition + 44) + 24LL))(
          *((_QWORD *)g_pComposition + 44),
          a2);
  v18 = g_pComposition;
  v19 = *(_QWORD *)(v16 + 24);
  v20 = 0LL;
  v65 = v19;
  if ( g_pComposition )
  {
    v20 = *((_QWORD *)g_pComposition + 115);
  }
  if ( this[17].m128i_i64[0] != v20 )
  {
    v21 = (LARGE_INTEGER)v8->m128i_i64[0];
    v22 = &this[13].m128i_i64[1];
    LowPart = this[14].m128i_u32[2];
    PerformanceCount.LowPart = LowPart;
    if ( !v21.QuadPart
      || v21.QuadPart < (unsigned __int64)v6.QuadPart
      && (v17 = (v6.QuadPart - v21.QuadPart) % (unsigned __int64)this[9].m128i_i64[1],
          (unsigned int)((v6.QuadPart - v21.QuadPart) / (unsigned __int64)this[9].m128i_i64[1]) > 3)
      || this[7].m128i_i64[0] == 0xFFFFFFFFLL )
    {
      *v22 = 0LL;
      v24 = 0LL;
      this[14].m128i_i32[2] = 0;
      this[14].m128i_i64[0] = 0LL;
    }
    else
    {
      v39 = this[9].m128i_u64[1];
      v40 = this[10].m128i_i32[0];
      v41 = v19 + (v39 >> 1);
      if ( v41 < v21.QuadPart )
      {
        v17 = (v21.QuadPart - v41) % v39;
        v61.m128i_i64[0] = v21.QuadPart - v39 * ((unsigned int)((v21.QuadPart - v41) / v39) + 1);
        v43 = v40 - ((v21.QuadPart - v41) / v39 + 1);
      }
      else
      {
        v17 = (v41 - v21.QuadPart) % v39;
        v42 = (v41 - v21.QuadPart) / v39;
        v61.m128i_i64[0] = v21.QuadPart + v39 * (unsigned int)v42;
        v43 = v42 + v40;
      }
      LODWORD(v63) = v43;
      if ( v43 >= this[13].m128i_i32[0] )
      {
        v45 = v63;
        v61.m128i_i64[1] = this[9].m128i_i64[1];
        v44 = v61;
      }
      else
      {
        v44 = this[12];
        v45 = this[13].m128i_i64[0];
      }
      LowPart = PerformanceCount.LowPart;
      v5 = v66;
      *(__m128i *)v22 = v44;
      this[14].m128i_i64[1] = v45;
      v24 = v19 - *v22;
      if ( *v22 >= v19 )
      {
        v24 = *v22 - v19;
      }
    }
    this[15].m128i_i64[0] = v24;
    v25 = 0LL;
    if ( v18 )
    {
      v25 = *((_QWORD *)v18 + 115);
    }
    this[17].m128i_i64[0] = v25;
    if ( this[14].m128i_i32[2] == LowPart || (Microsoft_Windows_Dwm_CompositorEnableBits & 1) == 0 )
    {
      goto LABEL_17;
    }
LABEL_71:
    McTemplateU0nxnnn_EventWriteTransfer(
      v24,
      v17,
      (__int64)v18,
      (__int64)this,
      v24,
      v56,
      (__int64)&this[13].m128i_i64[1],
      v57,
      (__int64)this[12].m128i_i64,
      v58,
      (__int64)this[9].m128i_i64);
    v18 = g_pComposition;
    goto LABEL_17;
  }
  v34 = 0LL;
  if ( g_pComposition )
  {
    v34 = *((_QWORD *)g_pComposition + 115);
  }
  if ( (unsigned __int64)(v34 - this[17].m128i_i64[1]) > 0x10 )
  {
    if ( (v35 = (LARGE_INTEGER)v8->m128i_i64[0],
          v36 = &this[13].m128i_i64[1],
          v37 = this[14].m128i_u32[2],
          PerformanceCount.LowPart = v37,
          !v35.QuadPart)
      || v35.QuadPart < (unsigned __int64)v6.QuadPart
      && (v17 = (v6.QuadPart - v35.QuadPart) % (unsigned __int64)this[9].m128i_i64[1],
          (unsigned int)((v6.QuadPart - v35.QuadPart) / (unsigned __int64)this[9].m128i_i64[1]) > 3)
      || this[7].m128i_i64[0] == 0xFFFFFFFFLL )
    {
      *v36 = 0LL;
      v24 = 0LL;
      this[14].m128i_i32[2] = 0;
      this[14].m128i_i64[0] = 0LL;
    }
    else
    {
      v46 = this[9].m128i_u64[1];
      v47 = this[10].m128i_i32[0];
      v48 = (v46 >> 1) + v65;
      if ( v48 < v35.QuadPart )
      {
        v62.m128i_i64[0] = v35.QuadPart - v46 * ((unsigned int)((v35.QuadPart - v48) / v46) + 1);
        v50 = v47 - ((v35.QuadPart - v48) / v46 + 1);
      }
      else
      {
        v49 = (v48 - v35.QuadPart) / v46;
        v62.m128i_i64[0] = v35.QuadPart + v46 * (unsigned int)v49;
        v50 = v49 + v47;
      }
      LODWORD(v63) = v50;
      if ( v50 >= this[13].m128i_i32[0] )
      {
        v52 = v63;
        v62.m128i_i64[1] = this[9].m128i_i64[1];
        v51 = v62;
      }
      else
      {
        v51 = this[12];
        v52 = this[13].m128i_i64[0];
      }
      v17 = v65;
      v37 = PerformanceCount.LowPart;
      v53 = v65;
      v5 = v66;
      *(__m128i *)v36 = v51;
      this[14].m128i_i64[1] = v52;
      v24 = v53 - *v36;
      if ( *v36 >= v17 )
      {
        v24 = *v36 - v17;
      }
    }
    this[15].m128i_i64[0] = v24;
    v38 = 0LL;
    if ( v18 )
    {
      v38 = *((_QWORD *)v18 + 115);
    }
    this[17].m128i_i64[0] = v38;
    if ( this[14].m128i_i32[2] != v37 )
    {
      this[17].m128i_i64[1] = v34;
      if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 1) != 0 )
      {
        goto LABEL_71;
      }
    }
  }
LABEL_17:
  if ( this[2].m128i_i32[2] )
  {
    if ( this[2].m128i_i32[2] == 2 )
    {
LABEL_25:
      v3 = 1;
    }
  }
  else
  {
    if ( this[15].m128i_i32[3] < 2u )
    {
      if ( !this[13].m128i_i64[1] )
      {
        goto LABEL_25;
      }
      v26 = (*(__int64 (__fastcall **)(_QWORD, LARGE_INTEGER))(**((_QWORD **)v18 + 44) + 32LL))(
              *((_QWORD *)v18 + 44),
              v6);
      v27 = this[9].m128i_u64[1];
      v28 = this[10].m128i_i32[0];
      v29 = v26 + (v27 >> 1);
      if ( v29 < v8->m128i_i64[0] )
      {
        v54 = v8->m128i_i64[0] - v29;
        v31 = v8->m128i_i64[0] - v27 * ((unsigned int)(v54 / v27) + 1);
        v32 = v28 - (v54 / v27 + 1);
      }
      else
      {
        v30 = v29 - v8->m128i_i64[0];
        v31 = v8->m128i_i64[0] + v27 * (unsigned int)(v30 / v27);
        v32 = v30 / v27 + v28;
      }
      if ( v32 < this[13].m128i_i32[0] )
      {
        v31 = this[12].m128i_u64[0];
        v32 = this[13].m128i_i64[0];
      }
      if ( this[14].m128i_i32[2] != v32 )
      {
        goto LABEL_25;
      }
      v4 = v31 < v26 ? v26 - v31 : v31 - v26;
      if ( this[15].m128i_i64[0] <= v4 )
      {
        goto LABEL_25;
      }
      if ( v5 )
      {
        v55 = this[14].m128i_i64[0];
        if ( this[15].m128i_i64[0] <= CComposition::GetFrameDuration(g_pComposition) + v55 )
        {
          goto LABEL_25;
        }
      }
    }
    if ( this[15].m128i_i32[3] )
    {
      v3 = (v6.QuadPart - this[16].m128i_i64[0]) / (unsigned __int64)g_qpcFrequency.QuadPart >= 2;
    }
  }
  if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 1) != 0 )
  {
    McTemplateU0ntqqxxnnn_EventWriteTransfer(
      this[2].m128i_u32[2],
      (__int64)&this[13].m128i_i64[1],
      v3,
      (__int64)this,
      v3,
      this[2].m128i_i32[2],
      this[15].m128i_i32[3],
      this[15].m128i_i64[0],
      v4,
      v58,
      (__int64)&this[13].m128i_i64[1],
      v59,
      (__int64)this[12].m128i_i64,
      v60,
      (__int64)this[9].m128i_i64);
  }
  return v3;
}
