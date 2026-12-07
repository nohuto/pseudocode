/*
 * XREFs of VidSchiUpdateDdiHwContextPriorityLegacyModel
 * Callers:
 *     VidSchiUpdateDdiHwContextPriority
 * Callees:
 *     ?DdiSetContextSchedulingProperties@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_SETCONTEXTSCHEDULINGPROPERTIES@@@Z
 *     ?VidSchiIsFocusHwContextLegacyModel@@YA_NPEAUVIDSCH_HW_CONTEXT@@@Z
 *     McTemplateK0pqqqtttqq_EtwWriteTransfer
 */

void __fastcall VidSchiUpdateDdiHwContextPriorityLegacyModel(struct VIDSCH_HW_CONTEXT *a1)
{
  bool v2; // zf
  struct _DXGKARG_SETCONTEXTSCHEDULINGPROPERTIES *v3; // rdi
  __int64 v4; // rax
  int v5; // r15d
  __int64 v6; // rdx
  int v7; // r10d
  __int64 v8; // rsi
  __int64 v9; // rax
  unsigned int v10; // ecx
  unsigned __int8 *v11; // rdx
  __int64 v12; // r8
  int v13; // eax
  int v14; // eax
  char IsFocusHwContextLegacyModel; // al
  unsigned int v16; // r8d
  struct VIDSCH_HW_CONTEXT *v17; // r9

  if ( (*((_DWORD *)a1 + 14) & 0x1000) != 0 )
  {
    return;
  }
  v2 = *((_BYTE *)a1 + 148) == 0;
  v3 = (struct _DXGKARG_SETCONTEXTSCHEDULINGPROPERTIES *)((char *)a1 + 96);
  v4 = *((_QWORD *)a1 + 1);
  *((_OWORD *)a1 + 6) = 0LL;
  v5 = 1;
  *((_OWORD *)a1 + 7) = 0LL;
  *((_OWORD *)a1 + 8) = 0LL;
  v6 = *(_QWORD *)(v4 + 48);
  v7 = 3;
  v8 = *(_QWORD *)(v4 + 40);
  if ( v2 )
  {
    v12 = *(_QWORD *)(*(_QWORD *)(v6 + 32) + 8LL * *(unsigned int *)(v8 + 4));
    if ( *(_BYTE *)(v12 + 5) )
    {
      *((_DWORD *)a1 + 26) = 3;
      v13 = *(_DWORD *)(v8 + 216);
    }
    else
    {
      if ( !*(_BYTE *)(v12 + 4) )
      {
        v14 = *(_DWORD *)(v6 + 24);
        if ( !v14 )
        {
          *((_DWORD *)a1 + 26) = 0;
LABEL_24:
          if ( *(_BYTE *)(v8 + 7086) || (v11 = (unsigned __int8 *)(v8 + 7080), *(_BYTE *)(v8 + 7080)) )
          {
            v11 = (unsigned __int8 *)(v8 + 7080);
            if ( *((_DWORD *)a1 + 17) == -7 )
            {
              *(_QWORD *)&v3->priorityBand = 0LL;
            }
          }
          goto LABEL_28;
        }
        if ( v14 == 5 )
        {
          if ( !*(_BYTE *)(v6 + 2632) )
          {
            *((_DWORD *)a1 + 26) = 3;
            v13 = *((_DWORD *)a1 + 17);
            goto LABEL_22;
          }
        }
        else
        {
          IsFocusHwContextLegacyModel = *((_BYTE *)a1 + 76) & 1;
          if ( *(_BYTE *)(v8 + 7086) )
          {
            IsFocusHwContextLegacyModel = VidSchiIsFocusHwContextLegacyModel(a1);
          }
          if ( !IsFocusHwContextLegacyModel )
          {
            *((_DWORD *)a1 + 26) = *((_DWORD *)a1 + 17) != -7;
            goto LABEL_24;
          }
        }
        *((_DWORD *)a1 + 26) = 2;
        goto LABEL_24;
      }
      *((_DWORD *)a1 + 26) = 3;
      v13 = *(_DWORD *)(v8 + 220);
    }
LABEL_22:
    *((_DWORD *)a1 + 27) = v13;
    goto LABEL_24;
  }
  v9 = *((unsigned int *)a1 + 36);
  v10 = gulPublicPriorityToSchedulingPriority[v9];
  if ( v10 <= 0x10 )
  {
    if ( v10 == 16 )
    {
      *((_DWORD *)a1 + 26) = 2;
    }
    else
    {
      *((_DWORD *)a1 + 26) = v10 != 0;
    }
  }
  else
  {
    *((_DWORD *)a1 + 26) = 3;
    v3->realtimeBandPriorityLevel = v9;
  }
  v11 = (unsigned __int8 *)(v8 + 7080);
LABEL_28:
  if ( (byte_14008C2C1 & 1) != 0 )
  {
    v16 = *((_DWORD *)a1 + 20);
    if ( v16 <= 2 || v16 - 2 - v7 <= 1 )
    {
      v5 = *((_DWORD *)a1 + 20);
    }
    v17 = (struct VIDSCH_HW_CONTEXT *)*((_QWORD *)a1 + 3);
    if ( !v17 || (*((_DWORD *)a1 + 14) & 0x40) != 0 )
    {
      v17 = a1;
    }
    McTemplateK0pqqqtttqq_EtwWriteTransfer(
      *((unsigned int *)a1 + 19),
      *(unsigned __int8 *)(v8 + 7077),
      *(unsigned __int8 *)(v8 + 7078),
      v17,
      *((_DWORD *)a1 + 36),
      v3->priorityBand,
      v3->realtimeBandPriorityLevel,
      *(unsigned __int8 *)(v8 + 7077),
      *v11,
      *(unsigned __int8 *)(v8 + 7078),
      *((_DWORD *)a1 + 19),
      v5);
  }
  v3->inProcessPriority = *((_DWORD *)a1 + 18);
  v3->hContext = (HANDLE)*((_QWORD *)a1 + 6);
  v3->quantum = 20000LL;
  v3->gracePeriodSamePriority = 10000LL;
  v3->gracePeriodLowerPriority = 0LL;
  ADAPTER_RENDER::DdiSetContextSchedulingProperties(*(ADAPTER_RENDER **)(*(_QWORD *)(v8 + 16) + 3240LL), v3);
}
