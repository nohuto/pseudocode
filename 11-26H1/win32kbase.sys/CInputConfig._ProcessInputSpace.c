/*
 * XREFs of ?_ProcessInputSpace@CInputConfig@@AEAAXPEAUCInputSpace@@@Z
 * Callers:
 *     ?_ConfigureInputSpace@CInputConfig@@AEAAJPEAUCInputSpace@@@Z
 * Callees:
 *     ?LockExclusivelyHeld@CInputConfig@@SA_NXZ
 *     ?PopulatePanelId@CInputSpaceRegion@@QEAAXXZ
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PtInRect
 */

void __fastcall CInputConfig::_ProcessInputSpace(CInputConfig *this, struct CInputSpace *a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __m128i v7; // xmm6
  _QWORD *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  char *v12; // r14
  int v13; // ebp
  _QWORD *v14; // rsi
  _QWORD *v15; // r9
  int v16; // r12d
  int v17; // r15d
  int v18; // r13d
  _QWORD *v19; // rdi
  bool v20; // al
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  __int16 v25; // ax
  _QWORD *v26; // rcx
  struct CInputSpace *v27; // rsi
  __int64 v28; // r8
  _OWORD *v29; // rax
  _OWORD *v30; // rcx
  __int128 v31; // xmm1
  _WORD *v32; // rax
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  __int64 v43; // rax
  int v44; // [rsp+28h] [rbp-90h]
  _QWORD *v45; // [rsp+28h] [rbp-90h]
  __m128i v46; // [rsp+30h] [rbp-88h] BYREF
  int v47; // [rsp+40h] [rbp-78h]
  int v48; // [rsp+44h] [rbp-74h]
  int v49; // [rsp+48h] [rbp-70h]
  POINT pt; // [rsp+4Ch] [rbp-6Ch]
  char *v51; // [rsp+58h] [rbp-60h]
  __int64 UserSessionState; // [rsp+60h] [rbp-58h]
  struct CInputSpace *v53; // [rsp+68h] [rbp-50h]

  v53 = a2;
  if ( !CInputConfig::LockExclusivelyHeld((__int64)this, (__int64)a2, a3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 697);
  }
  v7 = 0LL;
  v8 = 0LL;
  v51 = (char *)a2 + 1456;
  v46 = 0LL;
  UserSessionState = W32GetUserSessionState(v5, v4, v6);
  ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(UserSessionState + 19832));
  v12 = (char *)*((_QWORD *)a2 + 182);
  v13 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
  v14 = 0LL;
  v15 = 0LL;
  v16 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
  v17 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
  v18 = _mm_cvtsi128_si32((__m128i)0LL);
  while ( 1 )
  {
    v19 = v15;
    v44 = v13;
    if ( v12 != v51 )
    {
      v19 = v12 + 16;
    }
    v49 = v17;
    v48 = v16;
    v47 = v18;
    if ( !v19 )
    {
      break;
    }
    v20 = CInputConfig::LockExclusivelyHeld(v10, v9, v11);
    v15 = 0LL;
    if ( !v20 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 140);
      v15 = 0LL;
    }
    v21 = *(_DWORD *)v19;
    v11 = *((unsigned int *)v19 + 4);
    if ( v18 >= *(_DWORD *)v19 )
    {
      v18 = *(_DWORD *)v19;
    }
    v46.m128i_i32[0] = v18;
    v18 = v21;
    if ( v47 < v21 )
    {
      v18 = v47;
    }
    v22 = *((_DWORD *)v19 + 1);
    if ( v16 >= v22 )
    {
      v16 = *((_DWORD *)v19 + 1);
    }
    v46.m128i_i32[1] = v16;
    v16 = v22;
    if ( v48 < v22 )
    {
      v16 = v48;
    }
    v23 = *((_DWORD *)v19 + 2);
    if ( v17 <= v23 )
    {
      v17 = *((_DWORD *)v19 + 2);
    }
    v46.m128i_i32[2] = v17;
    v17 = v23;
    if ( v49 > v23 )
    {
      v17 = v49;
    }
    v24 = *((_DWORD *)v19 + 3);
    if ( v13 <= v24 )
    {
      v13 = *((_DWORD *)v19 + 3);
    }
    v46.m128i_i32[3] = v13;
    v13 = v24;
    if ( v44 > v24 )
    {
      v13 = v44;
    }
    if ( (v11 & 1) != 0 )
    {
      v14 = v19;
    }
    if ( !v8 || (pt = 0LL, PtInRect((const RECT *)v19, 0LL)) )
    {
      v8 = v19;
    }
    v25 = *((_WORD *)v19 + 10);
    v10 = 96LL;
    if ( (unsigned __int16)v25 < 0x60u )
    {
      v25 = *((_WORD *)v19 + 11);
      if ( (unsigned __int16)v25 <= 0x60u )
      {
        v25 = 96;
      }
      *((_WORD *)v19 + 10) = v25;
    }
    if ( *((_WORD *)v19 + 11) == (_WORD)v15 )
    {
      *((_WORD *)v19 + 11) = v25;
    }
    if ( (v11 & 2) != 0 )
    {
      CInputSpaceRegion::PopulatePanelId((CInputSpaceRegion *)v19);
      v15 = 0LL;
    }
    v12 = *(char **)v12;
    v46.m128i_i64[0] = __PAIR64__(v16, v18);
    v46.m128i_i64[1] = __PAIR64__(v13, v17);
    v7 = _mm_loadu_si128(&v46);
  }
  v45 = v14;
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(UserSessionState + 19832));
  v26 = v14;
  v27 = v53;
  if ( v26 )
  {
    v8 = v45;
  }
  v28 = 5LL;
  *((_DWORD *)v53 + 10) = 0;
  v29 = (_OWORD *)((char *)v27 + 24);
  v30 = (_OWORD *)((char *)v27 + 736);
  *(__m128i *)((char *)v27 + 24) = v7;
  if ( v8 )
  {
    *((_DWORD *)v8 + 4) |= 1u;
    do
    {
      *v30 = *(_OWORD *)v8;
      v30[1] = *((_OWORD *)v8 + 1);
      v30[2] = *((_OWORD *)v8 + 2);
      v30[3] = *((_OWORD *)v8 + 3);
      v30[4] = *((_OWORD *)v8 + 4);
      v30[5] = *((_OWORD *)v8 + 5);
      v30[6] = *((_OWORD *)v8 + 6);
      v30 += 8;
      v31 = *((_OWORD *)v8 + 7);
      v8 += 16;
      *(v30 - 1) = v31;
      --v28;
    }
    while ( v28 );
    *v30 = *(_OWORD *)v8;
    v30[1] = *((_OWORD *)v8 + 1);
    v30[2] = *((_OWORD *)v8 + 2);
    v30[3] = *((_OWORD *)v8 + 3);
    *((_QWORD *)v30 + 8) = v8[8];
    v32 = (_WORD *)((char *)v27 + 756);
  }
  else
  {
    do
    {
      v33 = v29[1];
      *v30 = *v29;
      v34 = v29[2];
      v30[1] = v33;
      v35 = v29[3];
      v30[2] = v34;
      v36 = v29[4];
      v30[3] = v35;
      v37 = v29[5];
      v30[4] = v36;
      v38 = v29[6];
      v30[5] = v37;
      v39 = v29[7];
      v29 += 8;
      v30[6] = v38;
      v30 += 8;
      *(v30 - 1) = v39;
      --v28;
    }
    while ( v28 );
    v40 = v29[1];
    *v30 = *v29;
    v41 = v29[2];
    v30[1] = v40;
    v42 = v29[3];
    v43 = *((_QWORD *)v29 + 8);
    v30[2] = v41;
    v30[3] = v42;
    *((_QWORD *)v30 + 8) = v43;
    v32 = (_WORD *)((char *)v27 + 756);
    *((_WORD *)v27 + 378) = 96;
  }
  *((_WORD *)v27 + 22) = *v32;
}
