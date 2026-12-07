/*
 * XREFs of PpmUpdatePerformanceFeedback
 * Callers:
 *     PpmContinueActiveTimeAccumulation
 *     PpmContinueTimeAccumulation
 *     PpmEndActiveTimeAccumulation
 *     PpmSnapPerformanceAccumulation
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     KeAcquireSpinLockAtDpcLevel
 *     KeDisableInterrupts
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     memset_0
 *     PpmHvGetRuntimesForProcessor
 *     RtlGetInterruptTimePrecise
 */

char __fastcall PpmUpdatePerformanceFeedback(__int64 a1, unsigned __int8 a2, char a3, char a4, __int64 a5)
{
  bool v5; // zf
  unsigned __int64 v9; // rsi
  char v10; // di
  __int64 v11; // rcx
  char v12; // r8
  unsigned int i; // ecx
  __int64 v14; // rdx
  unsigned int *v15; // r14
  unsigned __int64 v16; // r12
  __int64 v17; // rdi
  unsigned __int64 v18; // rsi
  int v19; // ecx
  __int64 v20; // r13
  __int64 v21; // rdi
  __int64 v22; // rsi
  KSPIN_LOCK *v23; // r9
  int v24; // ecx
  unsigned int v25; // eax
  unsigned int v26; // r8d
  _QWORD *v27; // rdi
  __int64 v29; // rcx
  __int64 v30; // r9
  __int64 v31; // rax
  unsigned int v32; // r10d
  unsigned __int64 v33; // r9
  unsigned __int64 v34; // r8
  __int64 v35; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  __int64 v38; // r10
  signed __int32 v39; // eax
  signed __int32 v40; // ett
  unsigned __int64 v41; // rdx
  char v42; // cl
  unsigned __int8 v43; // [rsp+30h] [rbp-D0h] BYREF
  char v44; // [rsp+31h] [rbp-CFh] BYREF
  bool v45; // [rsp+32h] [rbp-CEh]
  int v46; // [rsp+34h] [rbp-CCh] BYREF
  int v47; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v48; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v49; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v50; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v51; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 RuntimesForProcessor; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v53; // [rsp+68h] [rbp-98h] BYREF
  __int64 v54; // [rsp+70h] [rbp-90h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+78h] [rbp-88h] BYREF
  __int64 v56; // [rsp+80h] [rbp-80h]
  __int64 v57; // [rsp+88h] [rbp-78h]
  __int64 v58; // [rsp+90h] [rbp-70h] BYREF
  __int64 v59; // [rsp+98h] [rbp-68h] BYREF
  __int64 v60; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v61[32]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v62; // [rsp+D0h] [rbp-30h]
  __int64 v63; // [rsp+D8h] [rbp-28h]
  __int64 *v64; // [rsp+E0h] [rbp-20h]
  __int64 v65; // [rsp+E8h] [rbp-18h]
  __int64 *v66; // [rsp+F0h] [rbp-10h]
  __int64 v67; // [rsp+F8h] [rbp-8h]
  __int64 *v68; // [rsp+100h] [rbp+0h]
  __int64 v69; // [rsp+108h] [rbp+8h]
  unsigned __int8 *v70; // [rsp+110h] [rbp+10h]
  __int64 v71; // [rsp+118h] [rbp+18h]
  char *v72; // [rsp+120h] [rbp+20h]
  __int64 v73; // [rsp+128h] [rbp+28h]
  __int64 *v74; // [rsp+130h] [rbp+30h]
  __int64 v75; // [rsp+138h] [rbp+38h]
  __int64 *v76; // [rsp+140h] [rbp+40h]
  __int64 v77; // [rsp+148h] [rbp+48h]
  __int64 *v78; // [rsp+150h] [rbp+50h]
  __int64 v79; // [rsp+158h] [rbp+58h]
  LARGE_INTEGER *p_PerformanceCounter; // [rsp+160h] [rbp+60h]
  __int64 v81; // [rsp+168h] [rbp+68h]
  int *v82; // [rsp+170h] [rbp+70h]
  __int64 v83; // [rsp+178h] [rbp+78h]
  _DWORD *v84; // [rsp+180h] [rbp+80h]
  __int64 v85; // [rsp+188h] [rbp+88h]
  _DWORD *v86; // [rsp+190h] [rbp+90h]
  __int64 v87; // [rsp+198h] [rbp+98h]
  _DWORD *v88; // [rsp+1A0h] [rbp+A0h]
  __int64 v89; // [rsp+1A8h] [rbp+A8h]
  _DWORD *v90; // [rsp+1B0h] [rbp+B0h]
  __int64 v91; // [rsp+1B8h] [rbp+B8h]
  _DWORD *v92; // [rsp+1C0h] [rbp+C0h]
  __int64 v93; // [rsp+1C8h] [rbp+C8h]
  _DWORD *v94; // [rsp+1D0h] [rbp+D0h]
  __int64 v95; // [rsp+1D8h] [rbp+D8h]

  v5 = *(_DWORD *)(a1 + 35248) == 3;
  v43 = a2;
  v57 = a5;
  v46 = 0;
  v9 = 0LL;
  RuntimesForProcessor = 0LL;
  v53 = 0LL;
  v49 = 0LL;
  if ( v5 )
  {
    v10 = 1;
    v11 = *(_QWORD *)(*(_QWORD *)(a1 + 35984) + 8LL * DWORD2(xmmword_140E3F048)) >> 1;
  }
  else
  {
    v10 = 0;
    v11 = 0LL;
  }
  v56 = v11;
  if ( !a2
    && (!*(_QWORD *)(a1 + 35160)
     && (!*(_QWORD *)(a1 + 35184)
      || *(_DWORD *)(a1 + 34504) == *(_DWORD *)(a1 + 35200) && *(_DWORD *)(a1 + 34500) == *(_DWORD *)(a1 + 35204))
     && (!a3 || v11 == *(_QWORD *)(a1 + 35208))
     || a4 && *(_BYTE *)(a1 + 35242)) )
  {
    goto LABEL_33;
  }
  v12 = 0;
  for ( i = 0; i < 2; ++i )
  {
    v14 = *(_QWORD *)(a1 + 8LL * i + 35128);
    if ( v14 && *(_BYTE *)(v14 + 32) )
    {
      if ( a3 )
      {
        return 0;
      }
      v12 = 1;
    }
  }
  if ( !v12 && !a2 && a4 )
  {
    goto LABEL_33;
  }
  v15 = 0LL;
  v50 = 0LL;
  v47 = 0;
  v45 = KeDisableInterrupts();
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 35104));
  v16 = _InterlockedExchange64((volatile __int64 *)(a1 + 35160), 0LL);
  if ( v10 )
  {
    RuntimesForProcessor = PpmHvGetRuntimesForProcessor((struct _KPRCB *)a1, &v49, &v53);
    v16 = RuntimesForProcessor - v49 - *(_QWORD *)(a1 + 35216);
    *(_QWORD *)(a1 + 35216) = RuntimesForProcessor - v49;
  }
  *(_QWORD *)(a1 + 35152) += v16;
  v17 = *(_QWORD *)(a1 + 35400);
  v54 = v17;
  if ( v17 )
  {
    v18 = (unsigned __int64)*(unsigned int *)(v17 + 184) << 7;
    v15 = (unsigned int *)(v18 + v17 + 192);
    memset_0(v15, 0, 0x80uLL);
    v19 = *(_DWORD *)(v17 + 184);
    *(_DWORD *)(v17 + 184) = v19 + 1;
    if ( v19 == 7 )
    {
      *(_DWORD *)(v17 + 184) = 0;
    }
    *v15 = KeGetPcr()->Prcb.Number;
    *(_BYTE *)(v18 + v17 + 197) = a2;
    *(_BYTE *)(v18 + v17 + 196) = 0;
    *(_QWORD *)(v18 + v17 + 200) = RtlGetInterruptTimePrecise(&PerformanceCounter);
    *(_BYTE *)(v18 + v17 + 198) = a3;
    *(_QWORD *)(v18 + v17 + 208) = v16;
    *(_QWORD *)(v18 + v17 + 216) = *(_QWORD *)(a1 + 35152);
    *(_QWORD *)(v18 + v17 + 296) = RuntimesForProcessor;
    *(_QWORD *)(v18 + v17 + 304) = v49;
  }
  v20 = 0LL;
  v21 = 0LL;
  do
  {
    v22 = *(_QWORD *)(a1 + 8 * v20 + 35128);
    if ( !v22 )
    {
      v23 = (KSPIN_LOCK *)(a1 + 35104);
      goto LABEL_24;
    }
    v5 = *(_BYTE *)(v22 + 33) == 0;
    v29 = *(_QWORD *)(v22 + 40);
    v48 = 0LL;
    v51 = 0LL;
    if ( v5 )
    {
      guard_dispatch_icall_no_overrides(v29, &v46);
      v32 = v46;
      goto LABEL_41;
    }
    guard_dispatch_icall_no_overrides(v29, v43, &v51, &v48);
    v30 = v48;
    v21 = v51;
    v50 = v48;
    if ( v43 )
    {
      goto LABEL_39;
    }
    v31 = *(_QWORD *)(v22 + 16);
    if ( v51 != v31 )
    {
      *(_DWORD *)(v22 + 24) = (v48 - *(_QWORD *)(v22 + 8)) * (unsigned __int64)*(unsigned int *)(v22 + 36) / (v51 - v31);
LABEL_39:
      *(_QWORD *)(v22 + 8) = v30;
      *(_QWORD *)(v22 + 16) = v21;
    }
    v32 = *(_DWORD *)(v22 + 24);
    v46 = v32;
LABEL_41:
    if ( *(_BYTE *)(v22 + 33) )
    {
      v33 = v16 * v32;
      if ( v33 )
      {
        PerformanceCounter.QuadPart = 0LL;
        if ( is_mul_ok(v33, 0x64uLL) )
        {
          v34 = (100 * v33) >> 16;
        }
        else
        {
          v34 = 100 * (v33 >> 16) + ((100 * (unsigned __int64)(unsigned __int16)v33) >> 16);
        }
      }
      else
      {
        v34 = 0LL;
      }
    }
    else
    {
      v34 = v16 * v32;
    }
    v23 = (KSPIN_LOCK *)(a1 + 35104);
    *(_QWORD *)(a1 + 35104 + 8 * v20 + 64) = v34 + *(_QWORD *)(a1 + 8 * v20 + 35168);
    if ( v15 )
    {
      if ( *(_BYTE *)(v22 + 33) )
      {
        v35 = v50;
        v15[v20 + 8] = v32;
        *(_QWORD *)&v15[2 * v20 + 14] = v35;
        *(_QWORD *)&v15[2 * v20 + 10] = v21;
        *(_QWORD *)&v15[2 * v20 + 18] = v34;
        *(_QWORD *)&v15[2 * v20 + 22] = *(_QWORD *)(a1 + 8 * v20 + 35168);
        v47 = *(_DWORD *)(v22 + 36);
      }
      else
      {
        v15[v20 + 30] = v32;
      }
    }
    if ( (_DWORD)v20 == *(unsigned __int8 *)(a1 + 35240) )
    {
      *(_QWORD *)(a1 + 35184) += v34;
    }
LABEL_24:
    v20 = (unsigned int)(v20 + 1);
  }
  while ( (unsigned int)v20 < 2 );
  if ( v15 && (unsigned int)dword_140E07550 > 5 )
  {
    LODWORD(v50) = *(_DWORD *)(v54 + 184);
    v63 = 4LL;
    v62 = &v50;
    LODWORD(v51) = *(_DWORD *)(a1 + 36);
    v64 = &v51;
    v54 = *((_QWORD *)v15 + 1);
    v66 = &v54;
    LODWORD(v48) = *v15;
    v68 = &v48;
    v43 = *((_BYTE *)v15 + 5);
    v70 = &v43;
    v44 = *((_BYTE *)v15 + 6);
    v72 = &v44;
    v58 = *((_QWORD *)v15 + 2);
    v74 = &v58;
    v59 = *((_QWORD *)v15 + 3);
    v76 = &v59;
    v60 = *((_QWORD *)v15 + 13);
    v78 = &v60;
    PerformanceCounter = *(LARGE_INTEGER *)(v15 + 28);
    p_PerformanceCounter = &PerformanceCounter;
    v82 = &v47;
    v84 = v15 + 8;
    v86 = v15 + 10;
    v88 = v15 + 14;
    v90 = v15 + 18;
    v92 = v15 + 22;
    v94 = v15 + 30;
    v65 = 4LL;
    v67 = 8LL;
    v69 = 4LL;
    v71 = 1LL;
    v73 = 1LL;
    v75 = 8LL;
    v77 = 8LL;
    v79 = 8LL;
    v81 = 8LL;
    v83 = 4LL;
    v85 = 8LL;
    v87 = 16LL;
    v89 = 16LL;
    v91 = 16LL;
    v93 = 16LL;
    v95 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140E07550, byte_14004B0E0, 0LL, 0LL, 19, v61);
    v23 = (KSPIN_LOCK *)(a1 + 35104);
  }
  if ( *(_BYTE *)(a1 + 35240) == 2 )
  {
    *(_QWORD *)(a1 + 35184) += 100 * v16;
  }
  v24 = *(_DWORD *)(a1 + 34504) - *(_DWORD *)(a1 + 35200);
  v25 = *(_DWORD *)(a1 + 34500) - *(_DWORD *)(a1 + 35204);
  v26 = v24 + v25;
  if ( v24 + v25 )
  {
    v38 = *(_QWORD *)(a1 + 35184);
    *(_QWORD *)(a1 + 35184) = 0LL;
    *(_DWORD *)(a1 + 35200) += v24;
    *(_DWORD *)(a1 + 35204) += v25;
    if ( v25 )
    {
      v46 = v25 / v26;
      *(_QWORD *)(a1 + 35192) += v38 * (v25 / v26);
    }
  }
  *(_QWORD *)(a1 + 35208) = v56;
  KxReleaseSpinLock(v23);
  if ( v45 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v39 = *SchedulerAssist;
      do
      {
        v40 = v39;
        v39 = _InterlockedCompareExchange(SchedulerAssist, v39 & 0xFFDFFFFF, v39);
      }
      while ( v40 != v39 );
      if ( (v39 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
    _enable();
  }
  v9 = RuntimesForProcessor;
LABEL_33:
  v27 = (_QWORD *)v57;
  if ( v57 )
  {
    if ( !v9 )
    {
      v9 = PpmHvGetRuntimesForProcessor((struct _KPRCB *)a1, &v49, &v53);
    }
    v41 = v53;
    v27[1] = v49;
    *v27 = v9;
    v42 = *(_BYTE *)(a1 + 172);
    if ( v42 )
    {
      v41 <<= v42;
    }
    v27[2] = (v41 * (unsigned __int128)*(unsigned __int64 *)(a1 + 176)) >> 64;
  }
  return 1;
}
