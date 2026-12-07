/*
 * XREFs of ?UpdateIntObjUsage@@YAXPEAUtagWND@@UtagINTERACTIVECTRL_INFO@@IW4tagINTERACTIVECTRL_PROMOTION_TYPE@@_K@Z
 * Callers:
 *     ?HandleIntObjUsageTelemetry@@YAXPEAURawInputManagerDeviceObject@@PEAUtagWND@@UtagINTERACTIVECTRL_INFO@@IW4tagINTERACTIVECTRL_PROMOTION_TYPE@@@Z
 * Callees:
 *     sqrt_0
 */

__int64 __fastcall UpdateIntObjUsage(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  unsigned int v5; // r13d
  int v6; // esi
  __int16 v8; // r12
  __int64 result; // rax
  int v12; // edx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdi
  int v16; // edx
  int v17; // ecx
  __int64 v18; // r8
  unsigned __int64 v19; // rbx
  int v20; // edx
  int v21; // ecx
  __int64 v22; // r8
  int v23; // edx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rbx
  int v27; // edx
  int v28; // ecx
  __int64 v29; // r8
  __int64 v30; // rax
  double v31; // xmm1_8
  double v32; // xmm2_8
  unsigned int v33; // eax
  double i; // xmm0_8
  double j; // xmm0_8
  __int64 v36; // rbx
  __int64 v37; // rcx
  int v38; // edx
  int v39; // ecx
  __int64 v40; // r8
  unsigned __int64 v41; // rbx
  int v42; // edx
  int v43; // ecx
  __int64 v44; // r8
  int v45; // edx
  int v46; // ecx
  __int64 v47; // r8
  __int64 v48; // rbx
  int v49; // edx
  int v50; // ecx
  __int64 v51; // r8
  __int64 v52; // rax
  int v53; // edx
  int v54; // ecx
  __int64 v55; // r8
  unsigned __int64 v56; // rbx
  int v57; // edx
  int v58; // ecx
  __int64 v59; // r8
  int v60; // edx
  int v61; // ecx
  __int64 v62; // r8
  __int64 v63; // rbx
  int v64; // edx
  int v65; // ecx
  __int64 v66; // r8
  int v67; // edx
  int v68; // ecx
  __int64 v69; // r8
  unsigned __int64 v70; // rbx
  int v71; // edx
  int v72; // ecx
  __int64 v73; // r8
  __int64 v74; // rbx
  int v75; // edx
  int v76; // ecx
  __int64 v77; // r8
  __int64 UserSessionState; // rax
  int v79; // r14d
  __int64 v80; // rcx
  int v81; // eax
  __int64 v82; // rcx
  int v83; // eax
  __int64 v84; // xmm1_8
  __int64 v85; // [rsp+20h] [rbp-38h]
  __int64 v86; // [rsp+68h] [rbp+10h]

  v5 = 2;
  v6 = *(_DWORD *)(a2 + 20) & 2;
  v8 = a3;
  result = W32GetUserSessionState(a1, a2, a3);
  v15 = result;
  if ( (unsigned int)(a4 - 1) <= 1 )
  {
    if ( (v8 & 0x80u) != 0 )
    {
      if ( *(_DWORD *)(result + 18360) )
      {
        *(_QWORD *)(W32GetUserSessionState(v13, v12, v14) + 18328) = a5;
        v70 = *(_QWORD *)(W32GetUserSessionState(v68, v67, v69) + 18328);
        if ( v70 > *(_QWORD *)(W32GetUserSessionState(v72, v71, v73) + 18320) )
        {
          if ( *(_QWORD *)(W32GetUserSessionState(v13, v12, v14) + 18320) )
          {
            v74 = *(_QWORD *)(W32GetUserSessionState(v13, v12, v14) + 18328);
            UserSessionState = W32GetUserSessionState(v76, v75, v77);
            v13 = v6 != 0 ? 0x30 : 0;
            *(_QWORD *)(v13 + v15 + 18256) += v74 - *(_QWORD *)(UserSessionState + 18320);
          }
        }
      }
      *(_QWORD *)(W32GetUserSessionState(v13, v12, v14) + 18320) = a5;
      v79 = a4 - 1;
      if ( v79 )
      {
        if ( v79 == 1 )
        {
          v81 = -*(_DWORD *)(a2 + 24);
          if ( *(int *)(a2 + 24) > 0 )
          {
            v81 = *(_DWORD *)(a2 + 24);
          }
          v80 = v6 != 0 ? 0x30 : 0;
          *(_DWORD *)(v80 + v15 + 18236) += v81;
        }
      }
      else
      {
        v83 = -*(_DWORD *)(a2 + 24);
        if ( *(int *)(a2 + 24) > 0 )
        {
          v83 = *(_DWORD *)(a2 + 24);
        }
        v82 = v6 != 0 ? 0x30 : 0;
        *(_DWORD *)(v82 + v15 + 18232) += v83;
      }
    }
  }
  else
  {
    if ( !a1 )
    {
      return result;
    }
    if ( (v8 & 1) != 0 )
    {
      *(_QWORD *)(W32GetUserSessionState(v13, v12, v14) + 18320) = a5;
      v13 = v6 != 0 ? 0x30 : 0;
      ++*(_DWORD *)(v13 + v15 + 18216);
    }
    if ( (v8 & 2) != 0 )
    {
      *(_QWORD *)(W32GetUserSessionState(v13, v12, v14) + 18328) = a5;
      v19 = *(_QWORD *)(W32GetUserSessionState(v17, v16, v18) + 18328);
      if ( v19 > *(_QWORD *)(W32GetUserSessionState(v21, v20, v22) + 18320)
        && *(_QWORD *)(W32GetUserSessionState(v24, v23, v25) + 18320) )
      {
        v26 = *(_QWORD *)(W32GetUserSessionState(v24, v23, v25) + 18328);
        v30 = W32GetUserSessionState(v28, v27, v29);
        v24 = v6 != 0 ? 0x30 : 0;
        *(_QWORD *)(v24 + v15 + 18256) += v26 - *(_QWORD *)(v30 + 18320);
      }
      *(_QWORD *)(W32GetUserSessionState(v24, v23, v25) + 18320) = a5;
    }
    if ( (v8 & 0x80u) != 0 )
    {
      v12 = -*(_DWORD *)(a2 + 24);
      if ( *(int *)(a2 + 24) > 0 )
      {
        v12 = *(_DWORD *)(a2 + 24);
      }
      v13 = v6 != 0 ? 0x30 : 0;
      if ( (*(_DWORD *)(a2 + 20) & 4) != 0 )
      {
        *(_DWORD *)(v13 + v15 + 18244) += v12;
      }
      else
      {
        *(_DWORD *)(v13 + v15 + 18220) += v12;
      }
    }
    if ( (v8 & 0x2000) != 0 && !*(_DWORD *)(W32GetUserSessionState(v13, v12, v14) + 18396) )
    {
      *(_DWORD *)(W32GetUserSessionState(v13, v12, v14) + 18396) = 1;
      v13 = v6 != 0 ? 0x30 : 0;
      ++*(_DWORD *)(v13 + v15 + 18240);
    }
    LOBYTE(v13) = (*(_BYTE *)(a2 + 20) & 4) != 0;
    if ( ((unsigned __int8)v13 & ((v8 & 0x1000) != 0)) != 0 )
    {
      v31 = DOUBLE_1_0;
      v86 = *(_QWORD *)(a2 + 12);
      v32 = DOUBLE_1_0;
      v85 = *(_QWORD *)(v15 + 18348);
      v33 = 2;
      for ( i = (double)((int)v86 - (int)v85); ; i = i * i )
      {
        if ( (v33 & 1) != 0 )
        {
          v32 = v32 * i;
        }
        v33 >>= 1;
        if ( !v33 )
        {
          break;
        }
      }
      for ( j = (double)(HIDWORD(v86) - HIDWORD(v85)); ; j = j * j )
      {
        if ( (v5 & 1) != 0 )
        {
          v31 = v31 * j;
        }
        v5 >>= 1;
        if ( !v5 )
        {
          break;
        }
      }
      v36 = v6 != 0 ? 0x30 : 0;
      *(double *)(v36 + v15 + 18248) = sqrt_0(v31 + v32) + *(double *)(v36 + v15 + 18248);
    }
    if ( (v8 & 0x100) != 0 )
    {
      v37 = v6 != 0 ? 0x30 : 0;
      ++*(_DWORD *)(v37 + v15 + 18224);
      *(_DWORD *)(W32GetUserSessionState(v37, v12, v14) + 18396) = 0;
    }
    if ( (v8 & 0x400) != 0 )
    {
      *(_QWORD *)(W32GetUserSessionState(v13, v12, v14) + 18328) = a5;
      v41 = *(_QWORD *)(W32GetUserSessionState(v39, v38, v40) + 18328);
      if ( v41 > *(_QWORD *)(W32GetUserSessionState(v43, v42, v44) + 18320)
        && *(_QWORD *)(W32GetUserSessionState(v46, v45, v47) + 18320) )
      {
        v48 = *(_QWORD *)(W32GetUserSessionState(v46, v45, v47) + 18328);
        *(_QWORD *)(v15 + 18256) += v48 - *(_QWORD *)(W32GetUserSessionState(v50, v49, v51) + 18320);
      }
      *(_QWORD *)(W32GetUserSessionState(v46, v45, v47) + 18320) = a5;
      v52 = v6 != 0 ? 0x30 : 0;
      ++*(_DWORD *)(v52 + v15 + 18228);
    }
    if ( (v8 & 0x800) != 0 )
    {
      *(_QWORD *)(W32GetUserSessionState(v13, v12, v14) + 18328) = a5;
      v56 = *(_QWORD *)(W32GetUserSessionState(v54, v53, v55) + 18328);
      if ( v56 > *(_QWORD *)(W32GetUserSessionState(v58, v57, v59) + 18320) )
      {
        if ( *(_QWORD *)(W32GetUserSessionState(v61, v60, v62) + 18320) )
        {
          v63 = *(_QWORD *)(W32GetUserSessionState(v61, v60, v62) + 18328);
          *(_QWORD *)(v15 + 18304) += v63 - *(_QWORD *)(W32GetUserSessionState(v65, v64, v66) + 18320);
        }
      }
      *(_QWORD *)(W32GetUserSessionState(v61, v60, v62) + 18320) = a5;
    }
  }
  v84 = *(_QWORD *)(a2 + 16);
  result = *(unsigned int *)(a2 + 24);
  *(_OWORD *)(v15 + 18336) = *(_OWORD *)a2;
  *(_QWORD *)(v15 + 18352) = v84;
  *(_DWORD *)(v15 + 18360) = result;
  return result;
}
