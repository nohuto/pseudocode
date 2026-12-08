/*
 * XREFs of ?UpdateIntObjUsage@@YAXPEAUtagWND@@UtagINTERACTIVECTRL_INFO@@IW4tagINTERACTIVECTRL_PROMOTION_TYPE@@_K@Z
 * Callers:
 *     ?HandleIntObjUsageTelemetry@@YAXPEAURawInputManagerDeviceObject@@PEAUtagWND@@UtagINTERACTIVECTRL_INFO@@IW4tagINTERACTIVECTRL_PROMOTION_TYPE@@@Z
 * Callees:
 *     sqrt_0
 */

__int64 __fastcall UpdateIntObjUsage(__int64 a1, __int64 a2, __int16 a3, int a4, __int64 a5)
{
  unsigned int v5; // r13d
  int v6; // esi
  __int64 result; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  double v26; // xmm1_8
  double v27; // xmm2_8
  unsigned int v28; // eax
  double i; // xmm0_8
  double j; // xmm0_8
  __int64 v31; // rbx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  unsigned __int64 v35; // rbx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rbx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  unsigned __int64 v46; // rbx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rbx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rcx
  unsigned __int64 v56; // rbx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rbx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 UserSessionState; // rax
  int v63; // r14d
  __int64 v64; // rcx
  int v65; // eax
  __int64 v66; // rcx
  int v67; // eax
  __int64 v68; // xmm1_8
  __int64 v69; // [rsp+20h] [rbp-38h]
  __int64 v70; // [rsp+68h] [rbp+10h]

  v5 = 2;
  v6 = *(_DWORD *)(a2 + 20) & 2;
  result = W32GetUserSessionState(a1, a2);
  v14 = result;
  if ( (unsigned int)(a4 - 1) <= 1 )
  {
    if ( (a3 & 0x80u) != 0 )
    {
      if ( *(_DWORD *)(result + 18360) )
      {
        *(_QWORD *)(W32GetUserSessionState(v13, v12) + 18328) = a5;
        v56 = *(_QWORD *)(W32GetUserSessionState(v55, v54) + 18328);
        if ( v56 > *(_QWORD *)(W32GetUserSessionState(v58, v57) + 18320) )
        {
          if ( *(_QWORD *)(W32GetUserSessionState(v13, v12) + 18320) )
          {
            v59 = *(_QWORD *)(W32GetUserSessionState(v13, v12) + 18328);
            UserSessionState = W32GetUserSessionState(v61, v60);
            v13 = v6 != 0 ? 0x30 : 0;
            *(_QWORD *)(v13 + v14 + 18256) += v59 - *(_QWORD *)(UserSessionState + 18320);
          }
        }
      }
      *(_QWORD *)(W32GetUserSessionState(v13, v12) + 18320) = a5;
      v63 = a4 - 1;
      if ( v63 )
      {
        if ( v63 == 1 )
        {
          v65 = -*(_DWORD *)(a2 + 24);
          if ( *(int *)(a2 + 24) > 0 )
          {
            v65 = *(_DWORD *)(a2 + 24);
          }
          v64 = v6 != 0 ? 0x30 : 0;
          *(_DWORD *)(v64 + v14 + 18236) += v65;
        }
      }
      else
      {
        v67 = -*(_DWORD *)(a2 + 24);
        if ( *(int *)(a2 + 24) > 0 )
        {
          v67 = *(_DWORD *)(a2 + 24);
        }
        v66 = v6 != 0 ? 0x30 : 0;
        *(_DWORD *)(v66 + v14 + 18232) += v67;
      }
    }
  }
  else
  {
    if ( !a1 )
    {
      return result;
    }
    if ( (a3 & 1) != 0 )
    {
      *(_QWORD *)(W32GetUserSessionState(v13, v12) + 18320) = a5;
      v13 = v6 != 0 ? 0x30 : 0;
      ++*(_DWORD *)(v13 + v14 + 18216);
    }
    if ( (a3 & 2) != 0 )
    {
      *(_QWORD *)(W32GetUserSessionState(v13, v12) + 18328) = a5;
      v17 = *(_QWORD *)(W32GetUserSessionState(v16, v15) + 18328);
      if ( v17 > *(_QWORD *)(W32GetUserSessionState(v19, v18) + 18320)
        && *(_QWORD *)(W32GetUserSessionState(v21, v20) + 18320) )
      {
        v22 = *(_QWORD *)(W32GetUserSessionState(v21, v20) + 18328);
        v25 = W32GetUserSessionState(v24, v23);
        v21 = v6 != 0 ? 0x30 : 0;
        *(_QWORD *)(v21 + v14 + 18256) += v22 - *(_QWORD *)(v25 + 18320);
      }
      *(_QWORD *)(W32GetUserSessionState(v21, v20) + 18320) = a5;
    }
    if ( (a3 & 0x80u) != 0 )
    {
      v12 = (unsigned int)-*(_DWORD *)(a2 + 24);
      if ( *(int *)(a2 + 24) > 0 )
      {
        v12 = *(unsigned int *)(a2 + 24);
      }
      v13 = v6 != 0 ? 0x30 : 0;
      if ( (*(_DWORD *)(a2 + 20) & 4) != 0 )
      {
        *(_DWORD *)(v13 + v14 + 18244) += v12;
      }
      else
      {
        *(_DWORD *)(v13 + v14 + 18220) += v12;
      }
    }
    if ( (a3 & 0x2000) != 0 && !*(_DWORD *)(W32GetUserSessionState(v13, v12) + 18396) )
    {
      *(_DWORD *)(W32GetUserSessionState(v13, v12) + 18396) = 1;
      v13 = v6 != 0 ? 0x30 : 0;
      ++*(_DWORD *)(v13 + v14 + 18240);
    }
    LOBYTE(v13) = (*(_BYTE *)(a2 + 20) & 4) != 0;
    if ( ((unsigned __int8)v13 & ((a3 & 0x1000) != 0)) != 0 )
    {
      v26 = DOUBLE_1_0;
      v70 = *(_QWORD *)(a2 + 12);
      v27 = DOUBLE_1_0;
      v69 = *(_QWORD *)(v14 + 18348);
      v28 = 2;
      for ( i = (double)((int)v70 - (int)v69); ; i = i * i )
      {
        if ( (v28 & 1) != 0 )
        {
          v27 = v27 * i;
        }
        v28 >>= 1;
        if ( !v28 )
        {
          break;
        }
      }
      for ( j = (double)(HIDWORD(v70) - HIDWORD(v69)); ; j = j * j )
      {
        if ( (v5 & 1) != 0 )
        {
          v26 = v26 * j;
        }
        v5 >>= 1;
        if ( !v5 )
        {
          break;
        }
      }
      v31 = v6 != 0 ? 0x30 : 0;
      *(double *)(v31 + v14 + 18248) = sqrt_0(v26 + v27) + *(double *)(v31 + v14 + 18248);
    }
    if ( (a3 & 0x100) != 0 )
    {
      v32 = v6 != 0 ? 0x30 : 0;
      ++*(_DWORD *)(v32 + v14 + 18224);
      *(_DWORD *)(W32GetUserSessionState(v32, v12) + 18396) = 0;
    }
    if ( (a3 & 0x400) != 0 )
    {
      *(_QWORD *)(W32GetUserSessionState(v13, v12) + 18328) = a5;
      v35 = *(_QWORD *)(W32GetUserSessionState(v34, v33) + 18328);
      if ( v35 > *(_QWORD *)(W32GetUserSessionState(v37, v36) + 18320)
        && *(_QWORD *)(W32GetUserSessionState(v39, v38) + 18320) )
      {
        v40 = *(_QWORD *)(W32GetUserSessionState(v39, v38) + 18328);
        *(_QWORD *)(v14 + 18256) += v40 - *(_QWORD *)(W32GetUserSessionState(v42, v41) + 18320);
      }
      *(_QWORD *)(W32GetUserSessionState(v39, v38) + 18320) = a5;
      v43 = v6 != 0 ? 0x30 : 0;
      ++*(_DWORD *)(v43 + v14 + 18228);
    }
    if ( (a3 & 0x800) != 0 )
    {
      *(_QWORD *)(W32GetUserSessionState(v13, v12) + 18328) = a5;
      v46 = *(_QWORD *)(W32GetUserSessionState(v45, v44) + 18328);
      if ( v46 > *(_QWORD *)(W32GetUserSessionState(v48, v47) + 18320) )
      {
        if ( *(_QWORD *)(W32GetUserSessionState(v50, v49) + 18320) )
        {
          v51 = *(_QWORD *)(W32GetUserSessionState(v50, v49) + 18328);
          *(_QWORD *)(v14 + 18304) += v51 - *(_QWORD *)(W32GetUserSessionState(v53, v52) + 18320);
        }
      }
      *(_QWORD *)(W32GetUserSessionState(v50, v49) + 18320) = a5;
    }
  }
  v68 = *(_QWORD *)(a2 + 16);
  result = *(unsigned int *)(a2 + 24);
  *(_OWORD *)(v14 + 18336) = *(_OWORD *)a2;
  *(_QWORD *)(v14 + 18352) = v68;
  *(_DWORD *)(v14 + 18360) = result;
  return result;
}
