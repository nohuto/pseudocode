/*
 * XREFs of ?VidSchiSelectContextFromThisPriority@@YAPEAU_VIDSCH_CONTEXT@@PEAU_VIDSCH_NODE@@K_N@Z
 * Callers:
 *     VidSchiScheduleCommandToRun
 *     VidSchiSelectContext
 * Callees:
 *     McTemplateK0qpiixi_EtwWriteTransfer
 *     VidSchiIsQuantumLeft
 *     VidSchiSetTransferContextRunningTime
 */

struct _VIDSCH_CONTEXT *__fastcall VidSchiSelectContextFromThisPriority(
        struct _VIDSCH_NODE *a1,
        unsigned int a2,
        char a3)
{
  __int64 v3; // rax
  volatile signed __int32 *v4; // rdi
  char v5; // r13
  int v7; // r9d
  bool v8; // r14
  _QWORD *v9; // r15
  _QWORD *v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rbx
  unsigned int v14; // ecx
  _QWORD *v15; // r12
  __int64 v16; // rcx
  __int64 v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // rcx
  _QWORD *v20; // rax
  unsigned int v22; // esi
  _QWORD **v23; // r14
  _QWORD *i; // r15
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // [rsp+90h] [rbp+8h] BYREF
  char v30; // [rsp+98h] [rbp+10h] BYREF
  __int64 v31; // [rsp+A8h] [rbp+20h]

  v3 = *((_QWORD *)a1 + 3);
  v4 = 0LL;
  v5 = 0;
  v29 = 0LL;
  v7 = *(_DWORD *)(v3 + 2824) & 8;
  v8 = v7 && a3;
  v31 = a2;
  v9 = (_QWORD *)*((_QWORD *)a1 + 2 * a2 + 274);
  v10 = v9 - 1;
  v11 = *((_QWORD *)a1 + 2 * a2 + 275) - 8LL;
  if ( v9 - 1 == (_QWORD *)v11 )
  {
    if ( v8 )
    {
      if ( (unsigned int)VidSchiIsQuantumLeft((__int64)(v9 - 1), &v29) )
      {
        return (struct _VIDSCH_CONTEXT *)v29;
      }
      else if ( (byte_14008C2C1 & 1) != 0 )
      {
        v27 = v10[7];
        if ( !v27 || (v10[14] & 0x40) != 0 )
        {
          v27 = (__int64)(v9 - 1);
        }
        McTemplateK0qpiixi_EtwWriteTransfer(
          v27,
          v10[57],
          v10[59],
          *((unsigned __int16 *)a1 + 2),
          v27,
          v10[60],
          v10[56],
          v10[59],
          v10[57]);
      }
    }
    else
    {
      v4 = (volatile signed __int32 *)(v9 - 1);
      if ( !v7 || gulPriorityToYieldPriorityBand[*((unsigned int *)v10 + 103)] )
      {
        *((_BYTE *)v10 + 648) = 1;
      }
      else
      {
        v26 = v10[12];
        v30 = 0;
        DpSynchronizeExecution(
          *(_QWORD *)(*(_QWORD *)(v26 + 24) + 32LL),
          (__int64)VidSchiResetContextQuantumAtISR,
          (__int64)(v9 - 1),
          *(unsigned int *)(*(_QWORD *)(v26 + 24) + 40LL),
          (__int64)&v30);
      }
    }
    return (struct _VIDSCH_CONTEXT *)v4;
  }
  while ( 1 )
  {
    v12 = v9[11];
    v13 = (__int64)(v9 - 1);
    v14 = *((_DWORD *)v9 + 46);
    v15 = v9;
    v9 = (_QWORD *)*v9;
    v29 = v12;
    LODWORD(v12) = _InterlockedCompareExchange((volatile signed __int32 *)(v13 + 444), (v14 >> 1) & 1, 3);
    v16 = *(_QWORD *)(v13 + 96);
    if ( (_DWORD)v12 != 2 )
    {
      break;
    }
    v30 = 0;
    DpSynchronizeExecution(
      *(_QWORD *)(*(_QWORD *)(v16 + 24) + 32LL),
      (__int64)VidSchiResetContextQuantumAtISR,
      v13,
      *(unsigned int *)(*(_QWORD *)(v16 + 24) + 40LL),
      (__int64)&v30);
    v17 = *v15;
    if ( *(_QWORD **)(*v15 + 8LL) != v15
      || (v18 = (_QWORD *)v15[1], (_QWORD *)*v18 != v15)
      || (*v18 = v17,
          *(_QWORD *)(v17 + 8) = v18,
          v19 = 16 * (*(unsigned int *)(v13 + 412) + 137LL) + v29,
          v20 = *(_QWORD **)(v19 + 8),
          *v20 != v19) )
    {
      __fastfail(3u);
    }
    *v15 = v19;
    v15[1] = v20;
    *v20 = v15;
    *(_QWORD *)(v19 + 8) = v15;
    if ( v8 )
    {
      v5 = 0;
      if ( (byte_14008C2C1 & 1) != 0 )
      {
        v28 = *(_QWORD *)(v13 + 56);
        if ( !v28 || (*(_DWORD *)(v13 + 112) & 0x40) != 0 )
        {
          v28 = v13;
        }
        McTemplateK0qpiixi_EtwWriteTransfer(
          v28,
          *(_QWORD *)(v13 + 456),
          *(_QWORD *)(v13 + 472),
          *((unsigned __int16 *)a1 + 2),
          v28,
          *(_QWORD *)(v13 + 480),
          *(_QWORD *)(v13 + 448),
          *(_QWORD *)(v13 + 472),
          *(_QWORD *)(v13 + 456));
      }
    }
    else
    {
      v5 = 1;
    }
    if ( v13 == v11 )
    {
      goto LABEL_21;
    }
  }
  v22 = 0;
  v23 = (_QWORD **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 104) + 48LL) + 32LL)
                              + 8LL * *(unsigned int *)(*(_QWORD *)(v16 + 24) + 4LL))
                  + 216LL);
LABEL_16:
  if ( v22 >= 2 )
  {
    v4 = (volatile signed __int32 *)v13;
    goto LABEL_21;
  }
  for ( i = *v23; ; i = (_QWORD *)*i )
  {
    if ( i == v23 )
    {
      ++v22;
      goto LABEL_16;
    }
    v4 = (volatile signed __int32 *)(i - 53);
    if ( *(i - 41) == *(_QWORD *)(v13 + 96) )
    {
      break;
    }
LABEL_25:
    ;
  }
  if ( _InterlockedCompareExchange(v4 + 111, (*((_DWORD *)v4 + 48) >> 1) & 1, 3) == 2 )
  {
    v25 = *((_QWORD *)v4 + 12);
    v30 = 0;
    DpSynchronizeExecution(
      *(_QWORD *)(*(_QWORD *)(v25 + 24) + 32LL),
      (__int64)VidSchiResetContextQuantumAtISR,
      (__int64)(i - 53),
      *(unsigned int *)(*(_QWORD *)(v25 + 24) + 40LL),
      (__int64)&v30);
    goto LABEL_25;
  }
  if ( v4 != (volatile signed __int32 *)v13 )
  {
    VidSchiSetTransferContextRunningTime((__int64)(i - 53), v13, 1);
  }
LABEL_21:
  if ( v5 && !v4 )
  {
    return (struct _VIDSCH_CONTEXT *)(*((_QWORD *)a1 + 2 * v31 + 274) - 8LL);
  }
  return (struct _VIDSCH_CONTEXT *)v4;
}
