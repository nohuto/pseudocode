/*
 * XREFs of WmipQueryTraceInformation
 * Callers:
 *     WdipSemGetLoggerDroppedEventCount
 *     WmiQueryTraceInformation
 * Callees:
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpReleaseLoggerContext
 *     EtwQueryTraceHandleByLoggerName
 *     KeGetPrcb
 *     KeLeaveCriticalRegion
 *     ProbeForRead
 *     PsGetCurrentServerSiloGlobals
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall WmipQueryTraceInformation(
        int a1,
        int *a2,
        unsigned int a3,
        _DWORD *a4,
        unsigned __int16 *a5,
        char a6)
{
  unsigned __int64 v7; // r13
  unsigned int v10; // r12d
  __int64 v11; // rcx
  _DWORD *v12; // r9
  int v13; // r14d
  int v14; // r14d
  int v15; // r14d
  int v16; // r14d
  unsigned int v17; // r14d
  unsigned int v18; // r15d
  unsigned __int64 v19; // rcx
  int v20; // edx
  __int64 result; // rax
  unsigned int *v22; // rax
  unsigned int *v23; // r14
  __int64 v24; // rdx
  unsigned int *v25; // rax
  int v26; // ecx
  int v27; // edx
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rax
  unsigned int v30; // eax
  unsigned int *v31; // rax
  unsigned int *v32; // rax
  int v33; // r14d
  int v34; // r14d
  int v35; // r14d
  int v36; // r14d
  int v37; // r14d
  int v38; // r14d
  __int64 *v39; // rdx
  __int64 *v40; // rax
  unsigned int v41; // eax
  unsigned int *v42; // rax
  unsigned int v43; // ecx
  unsigned int v44; // r13d
  unsigned int *v45; // rdx
  __int64 v46; // r8
  __int64 v47; // rax
  unsigned int *ULong64FromUser; // rax
  unsigned int v49; // edx
  struct _KTHREAD *CurrentThread; // rax
  unsigned int *v51; // rbx
  int v52; // eax
  int *v53; // rcx
  int v54; // eax
  int *v55; // rcx
  int v56; // eax
  int *v57; // rcx
  int v58; // eax
  int *v59; // rcx
  int v60; // eax
  int *v61; // rcx
  int v62; // eax
  int *v63; // rcx
  int v64; // eax
  unsigned int ULongFromUser; // eax
  unsigned int *v66; // rax
  int v67; // r15d
  unsigned int *v68; // [rsp+28h] [rbp-60h] BYREF
  unsigned int v69; // [rsp+30h] [rbp-58h]
  unsigned int *v70; // [rsp+38h] [rbp-50h]
  unsigned int *v71; // [rsp+40h] [rbp-48h]
  unsigned int v72; // [rsp+B0h] [rbp+28h]

  v7 = a3;
  v10 = 0;
  v11 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
  v70 = (unsigned int *)v11;
  if ( a4 )
  {
    if ( a6 )
    {
      RtlWriteULongToUser(a4, 0);
      v11 = (__int64)v70;
    }
    else
    {
      *v12 = 0;
    }
  }
  if ( a1 > 7 )
  {
    v33 = a1 - 8;
    if ( !v33 )
    {
      if ( (_DWORD)v7 != 4 )
      {
        return 3221225476LL;
      }
      if ( !a5 )
      {
        return 3221225520LL;
      }
      if ( a6 )
      {
        ULongFromUser = RtlReadULongFromUser((unsigned int *)a5);
      }
      else
      {
        ULongFromUser = *(_DWORD *)a5;
      }
      v66 = EtwpAcquireLoggerContextByLoggerId((__int64)v70, ULongFromUser, 0);
      if ( !v66 )
      {
        return 3221226021LL;
      }
      v67 = v66[60];
      EtwpReleaseLoggerContext(v66, 0);
      if ( !a2 )
      {
        goto LABEL_249;
      }
      if ( !a6 )
      {
        *a2 = v67;
        goto LABEL_249;
      }
      v27 = v67;
      goto LABEL_247;
    }
    v34 = v33 - 1;
    if ( !v34 )
    {
      if ( !a5 )
      {
        return 3221225715LL;
      }
      if ( !a4 )
      {
        return 3221225714LL;
      }
      if ( a6 )
      {
        RtlWriteULongToUser(a4, 32);
      }
      else
      {
        *a4 = 32;
      }
      if ( (unsigned int)v7 < 0x20 )
      {
        return 3221225476LL;
      }
      if ( !a2 )
      {
        return 3221225712LL;
      }
      if ( a6 )
      {
        ULong64FromUser = (unsigned int *)RtlReadULong64FromUser((__int64)a5);
      }
      else
      {
        ULong64FromUser = *(unsigned int **)a5;
      }
      v68 = ULong64FromUser;
      v49 = (unsigned __int16)ULong64FromUser;
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v51 = EtwpAcquireLoggerContextByLoggerId((__int64)v70, v49, 0);
      if ( v51 )
      {
        if ( a6 )
        {
          RtlWriteULongToUser(a2, 1);
        }
        else
        {
          *a2 = 1;
        }
        v52 = v51[1];
        v53 = a2 + 1;
        if ( a6 )
        {
          RtlWriteULongToUser(v53, v52);
        }
        else
        {
          *v53 = v52;
        }
        v54 = v51[56];
        v55 = a2 + 2;
        if ( a6 )
        {
          RtlWriteULongToUser(v55, v54);
        }
        else
        {
          *v55 = v54;
        }
        v56 = v51[59];
        v57 = a2 + 3;
        if ( a6 )
        {
          RtlWriteULongToUser(v57, v56);
        }
        else
        {
          *v57 = v56;
        }
        v58 = v51[3];
        v59 = a2 + 4;
        if ( a6 )
        {
          RtlWriteULongToUser(v59, v58);
        }
        else
        {
          *v59 = v58;
        }
        v60 = v51[52];
        v61 = a2 + 5;
        if ( a6 )
        {
          RtlWriteULongToUser(v61, v60);
        }
        else
        {
          *v61 = v60;
        }
        v62 = v51[50];
        v63 = a2 + 7;
        if ( a6 )
        {
          RtlWriteULongToUser(v63, v62);
        }
        else
        {
          *v63 = v62;
        }
        v64 = v51[53];
        if ( a6 )
        {
          RtlWriteULongToUser(a2 + 6, v64);
        }
        else
        {
          a2[6] = v64;
        }
        EtwpReleaseLoggerContext(v51, 0);
      }
      else
      {
        v10 = -1073741162;
      }
      KeLeaveCriticalRegion();
      return v10;
    }
    v35 = v34 - 1;
    if ( !v35 )
    {
      v71 = 0LL;
      v69 = 0;
      if ( (_DWORD)v7 != 8 )
      {
        return 3221225476LL;
      }
      if ( !a5 )
      {
        return 3221225520LL;
      }
      if ( a6 )
      {
        v41 = RtlReadULongFromUser((unsigned int *)a5);
      }
      else
      {
        v41 = *(_DWORD *)a5;
      }
      LODWORD(v68) = v41;
      v42 = EtwpAcquireLoggerContextByLoggerId((__int64)v70, v41, 0);
      v70 = v42;
      if ( !v42 )
      {
        return 3221226021LL;
      }
      v43 = KeNumberProcessors_0;
      v72 = KeNumberProcessors_0;
      v44 = 0;
      v45 = 0LL;
      while ( 1 )
      {
        v69 = v44;
        if ( v44 >= v43 )
        {
          break;
        }
        v46 = *((_QWORD *)v42 + 170);
        if ( v46 == EtwpHostSiloState )
        {
          v47 = *(_QWORD *)(KeGetPrcb(v44) + 35944) + 320LL;
          v45 = v71;
        }
        else
        {
          v47 = *(_QWORD *)(v46 + 4416) + ((unsigned __int64)v44 << 6);
        }
        v45 = (unsigned int *)((char *)v45 + *(_QWORD *)(*(_QWORD *)(v47 + 8) + 8LL * (unsigned int)v68));
        v71 = v45;
        ++v44;
        v42 = v70;
        v43 = v72;
      }
      EtwpReleaseLoggerContext(v42, 0);
      if ( !a2 )
      {
        goto LABEL_41;
      }
      if ( a6 )
      {
        v24 = (__int64)v71;
        goto LABEL_39;
      }
      v31 = v71;
      goto LABEL_90;
    }
    v36 = v35 - 1;
    if ( v36 )
    {
      v37 = v36 - 1;
      if ( !v37 )
      {
        if ( a4 )
        {
          if ( a6 )
          {
            RtlWriteULongToUser(a4, 120);
          }
          else
          {
            *a4 = 120;
          }
        }
        if ( (unsigned __int8)EtwpBootPhase <= 1u )
        {
          return 3221225635LL;
        }
        if ( (_DWORD)v7 != 120 )
        {
          return 3221225476LL;
        }
        if ( !a2 )
        {
          return 3221225712LL;
        }
        if ( a6 )
        {
          RtlCopyToUser(a2, EtwpAllNotifyRoutines, 0x78uLL);
        }
        else
        {
          RtlCopyVolatileMemory(a2, EtwpAllNotifyRoutines, 0x78uLL);
        }
        return 0;
      }
      v38 = v37 - 1;
      if ( v38 )
      {
        if ( v38 != 2 )
        {
          return 3221225475LL;
        }
        if ( a4 )
        {
          if ( a6 )
          {
            RtlWriteULongToUser(a4, 8);
          }
          else
          {
            *a4 = 8;
          }
        }
        if ( (unsigned __int8)EtwpBootPhase <= 1u )
        {
          return 3221225635LL;
        }
        if ( (_DWORD)v7 != 8 )
        {
          return 3221225476LL;
        }
        if ( !a2 )
        {
          return 3221225712LL;
        }
        if ( a6 )
        {
          v39 = (__int64 *)&EtwpWdfNotifyRoutines;
LABEL_171:
          RtlWriteULong64ToUser(a2, (__int64)v39);
          return 0;
        }
        v40 = (__int64 *)&EtwpWdfNotifyRoutines;
      }
      else
      {
        if ( a4 )
        {
          if ( a6 )
          {
            RtlWriteULongToUser(a4, 8);
          }
          else
          {
            *a4 = 8;
          }
        }
        if ( (unsigned __int8)EtwpBootPhase <= 1u )
        {
          return 3221225635LL;
        }
        if ( (_DWORD)v7 != 8 )
        {
          return 3221225476LL;
        }
        if ( !a2 )
        {
          return 3221225712LL;
        }
        if ( a6 )
        {
          v39 = (__int64 *)&EtwpFltIoNotifyRoutines;
          goto LABEL_171;
        }
        v40 = (__int64 *)&EtwpFltIoNotifyRoutines;
      }
    }
    else
    {
      if ( a4 )
      {
        if ( a6 )
        {
          RtlWriteULongToUser(a4, 8);
        }
        else
        {
          *a4 = 8;
        }
      }
      if ( (unsigned __int8)EtwpBootPhase <= 1u )
      {
        return 3221225635LL;
      }
      if ( (_DWORD)v7 != 8 )
      {
        return 3221225476LL;
      }
      if ( !a2 )
      {
        return 3221225712LL;
      }
      if ( a6 )
      {
        v39 = &EtwpDiskIoNotifyRoutines;
        goto LABEL_171;
      }
      v40 = &EtwpDiskIoNotifyRoutines;
    }
    *(_QWORD *)a2 = v40;
    return 0;
  }
  if ( a1 != 7 )
  {
    if ( !a1 )
    {
      if ( (_DWORD)v7 != 4 )
      {
        return 3221225476LL;
      }
      if ( !a5 )
      {
        return 3221225520LL;
      }
      if ( a6 )
      {
        v32 = (unsigned int *)RtlReadULong64FromUser((__int64)(a5 + 4));
      }
      else
      {
        v32 = (unsigned int *)*((_QWORD *)a5 + 1);
      }
      v68 = v32;
      if ( !v32 || v32 == (unsigned int *)0xFFFFFFFFLL )
      {
        return 3221225480LL;
      }
      v26 = (unsigned __int16)v32;
      if ( (unsigned __int16)v32 >= v70[4] )
      {
        return 3221225480LL;
      }
      if ( !a2 )
      {
        goto LABEL_249;
      }
      goto LABEL_56;
    }
    v13 = a1 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( !v14 )
      {
        if ( (unsigned int)v7 < 4 )
        {
          return 3221225476LL;
        }
        if ( !a5 )
        {
          return 3221225520LL;
        }
        if ( a6 )
        {
          v28 = RtlReadULong64FromUser((__int64)(a5 + 4));
        }
        else
        {
          v28 = *((_QWORD *)a5 + 1);
        }
        v68 = (unsigned int *)v28;
        if ( !v28 || v28 == 0xFFFFFFFF )
        {
          return 3221225480LL;
        }
        if ( !a2 )
        {
          goto LABEL_249;
        }
        v29 = HIDWORD(v28);
        if ( a6 )
        {
          v27 = v29;
          goto LABEL_247;
        }
        *a2 = v29;
LABEL_249:
        if ( !a4 )
        {
          return v10;
        }
        if ( !a6 )
        {
          *a4 = 4;
          return v10;
        }
        v20 = 4;
        goto LABEL_252;
      }
      v15 = v14 - 1;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( v16 )
        {
          v17 = v16 - 1;
          if ( !v17 )
          {
            return (unsigned int)-1073741821;
          }
          if ( v17 == 1 )
          {
            if ( (unsigned int)v7 < 8 || !a2 )
            {
              return 3221225476LL;
            }
            v18 = 0;
            while ( v17 < *(_DWORD *)(v11 + 16) )
            {
              v68 = EtwpAcquireLoggerContextByLoggerId(v11, v17, 0);
              if ( v68 )
              {
                if ( 8 * (unsigned __int64)(v18 + 1) <= v7 )
                {
                  if ( a6 )
                  {
                    RtlWriteULong64ToUser(&a2[2 * v18], v17);
                  }
                  else
                  {
                    *(_QWORD *)&a2[2 * v18] = v17;
                  }
                }
                EtwpReleaseLoggerContext(v68, 0);
                ++v18;
              }
              ++v17;
              v11 = (__int64)v70;
            }
            v19 = 8LL * v18;
            if ( v19 > v7 )
            {
              v10 = 261;
            }
            if ( !a4 )
            {
              return v10;
            }
            if ( a6 )
            {
              v20 = 8 * v18;
LABEL_252:
              RtlWriteULongToUser(a4, v20);
              return v10;
            }
            *a4 = v19;
            return v10;
          }
          return 3221225475LL;
        }
        if ( (_DWORD)v7 != 8 )
        {
          return 3221225476LL;
        }
        v22 = EtwpAcquireLoggerContextByLoggerId(v11, 1u, 0);
        if ( !v22 )
        {
          return 3221226021LL;
        }
        v23 = (unsigned int *)*v22;
        v68 = v23;
        EtwpReleaseLoggerContext(v22, 0);
        if ( !a2 )
        {
LABEL_41:
          if ( !a4 )
          {
            return v10;
          }
          if ( a6 )
          {
            v20 = 8;
            goto LABEL_252;
          }
          *a4 = 8;
          return v10;
        }
        if ( !a6 )
        {
          *(_QWORD *)a2 = v23;
          goto LABEL_41;
        }
        v24 = (unsigned int)v23;
LABEL_39:
        RtlWriteULong64ToUser(a2, v24);
        goto LABEL_41;
      }
      if ( (unsigned int)v7 < 4 )
      {
        return 3221225476LL;
      }
      if ( !a5 )
      {
        return 3221225520LL;
      }
      if ( a6 )
      {
        v25 = (unsigned int *)RtlReadULong64FromUser((__int64)(a5 + 4));
      }
      else
      {
        v25 = (unsigned int *)*((_QWORD *)a5 + 1);
      }
      v68 = v25;
      if ( !v25 || v25 == (unsigned int *)0xFFFFFFFFLL )
      {
        return 3221225480LL;
      }
      if ( !a2 )
      {
        goto LABEL_249;
      }
      v26 = BYTE2(v25);
LABEL_56:
      if ( a6 )
      {
        v27 = v26;
LABEL_247:
        RtlWriteULongToUser(a2, v27);
        goto LABEL_249;
      }
      *a2 = v26;
      goto LABEL_249;
    }
    if ( (_DWORD)v7 != 8 )
    {
      return 3221225476LL;
    }
    if ( !a5 )
    {
      return 3221225520LL;
    }
    if ( a6 )
    {
      v30 = RtlReadULongFromUser((unsigned int *)a5);
    }
    else
    {
      v30 = *(_DWORD *)a5;
    }
    if ( v30 >= v70[4] )
    {
      return 3221225480LL;
    }
    v68 = 0LL;
    if ( !v30 )
    {
      LOWORD(v30) = -1;
    }
    LOWORD(v68) = v30;
    goto LABEL_86;
  }
  if ( KeGetCurrentThread()->PreviousMode )
  {
    ProbeForRead(*((volatile void **)a5 + 1), *a5, 2u);
  }
  if ( (_DWORD)v7 != 8 )
  {
    return 3221225476LL;
  }
  v68 = 0LL;
  result = EtwQueryTraceHandleByLoggerName((UNICODE_STRING *)a5, &v68);
  v10 = result;
  if ( (int)result >= 0 )
  {
LABEL_86:
    if ( !a2 )
    {
      goto LABEL_41;
    }
    if ( a6 )
    {
      v24 = (__int64)v68;
      goto LABEL_39;
    }
    v31 = v68;
LABEL_90:
    *(_QWORD *)a2 = v31;
    goto LABEL_41;
  }
  return result;
}
