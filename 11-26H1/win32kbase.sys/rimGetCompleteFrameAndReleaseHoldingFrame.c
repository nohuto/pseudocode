/*
 * XREFs of rimGetCompleteFrameAndReleaseHoldingFrame
 * Callers:
 *     RIMCompletePointerDeviceFrame
 * Callees:
 *     ?DbgDumpNode@@YAXKPEAUtagRIMPOINTERINFONODE@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     McTemplateK0qqq_EtwWriteTransfer
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimFreePointerRawDataListWorker
 */

__int64 __fastcall rimGetCompleteFrameAndReleaseHoldingFrame(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rcx
  _QWORD *v5; // rdi
  unsigned int v6; // r12d
  _QWORD *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // edx
  unsigned int v11; // esi
  unsigned int v12; // ebp
  _DWORD *v13; // rax
  _DWORD *v14; // rdi
  _QWORD *v15; // rax
  unsigned int v16; // ebp
  __int64 i; // r14
  __int64 v18; // r15
  _OWORD *v19; // rcx
  __int64 v20; // rsi
  __int64 v21; // r14
  __int64 v22; // rcx
  int v23; // eax
  unsigned int v24; // eax
  char *v25; // rcx
  __int64 result; // rax
  int v27; // eax

  v3 = (_QWORD *)(a1 + 728);
  *a3 = 0LL;
  v5 = (_QWORD *)(a2 + 16);
  v6 = 0;
  v7 = (_QWORD *)*v3;
  if ( (_QWORD *)*v3 == v3 )
  {
LABEL_38:
    v7 = 0LL;
LABEL_39:
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1020);
    goto LABEL_4;
  }
  while ( v7[3] != *v5 )
  {
    v7 = (_QWORD *)*v7;
    if ( v7 == v3 )
    {
      goto LABEL_38;
    }
  }
  if ( !v7 )
  {
    goto LABEL_39;
  }
LABEL_4:
  if ( !*((_DWORD *)v7 + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1021);
  }
  if ( v7[3] != *v5 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1022);
  }
  if ( !*((_DWORD *)v7 + 10) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1023);
  }
  v8 = *((unsigned int *)v7 + 10);
  if ( (_DWORD)v8 != *((_DWORD *)v7 + 11) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1024);
    v8 = *((unsigned int *)v7 + 10);
  }
  if ( (Microsoft_Windows_Win32kEnableBits & 0x40000) != 0 )
  {
    McTemplateK0qqq_EtwWriteTransfer(v8, &BeginPointerFrameCommit, (__int64)a3, 0, v8, 0);
  }
  v9 = v7[7];
  v10 = 0;
  while ( v9 )
  {
    v27 = *(_DWORD *)(v9 + 4);
    v9 = *(_QWORD *)(v9 + 16);
    v10 += ((v27 + 7) & 0xFFFFFFF8) + 24;
  }
  v11 = 192 * *((_DWORD *)v7 + 10);
  v12 = v11 + v10 + 240;
  if ( v12 )
  {
    v13 = Win32AllocPoolZInitImpl(256LL, v12, 1717793618LL);
    v14 = v13;
    if ( v13 )
    {
      *v13 = v12;
      v6 = 1;
      v15 = v13 + 2;
      v16 = 0;
      v15[1] = v15;
      *v15 = v15;
      v14[6] = *((_DWORD *)v7 + 10);
      *((_QWORD *)v14 + 4) = v7[3];
      *((_QWORD *)v14 + 6) = v7[4];
      *((_QWORD *)v14 + 29) = v14 + 60;
      for ( i = v7[9]; v16 < *((_DWORD *)v7 + 10); i += 192LL )
      {
        v18 = 192LL * v16;
        v19 = (_OWORD *)(v18 + *((_QWORD *)v14 + 29));
        *v19 = *(_OWORD *)i;
        v19[1] = *(_OWORD *)(i + 16);
        v19[2] = *(_OWORD *)(i + 32);
        v19[3] = *(_OWORD *)(i + 48);
        v19[4] = *(_OWORD *)(i + 64);
        v19[5] = *(_OWORD *)(i + 80);
        v19[6] = *(_OWORD *)(i + 96);
        v19[7] = *(_OWORD *)(i + 112);
        v19[8] = *(_OWORD *)(i + 128);
        v19[9] = *(_OWORD *)(i + 144);
        v19[10] = *(_OWORD *)(i + 160);
        v19[11] = *(_OWORD *)(i + 176);
        DbgDumpNode(v16, (struct tagRIMPOINTERINFONODE *)i);
        if ( i == v7[10] )
        {
          *((_QWORD *)v14 + 27) = v18 + *((_QWORD *)v14 + 29);
        }
        ++v16;
      }
      v14[7] = *((_DWORD *)v7 + 12);
      if ( v7[7] )
      {
        *((_QWORD *)v14 + 28) = *((_QWORD *)v14 + 29) + v11;
      }
      v20 = v7[7];
      v21 = *((_QWORD *)v14 + 28);
      while ( 2 )
      {
        if ( v20 )
        {
          while ( 1 )
          {
            *(_DWORD *)v21 = *(_DWORD *)v20;
            *(_DWORD *)(v21 + 4) = *(_DWORD *)(v20 + 4);
            *(_QWORD *)(v21 + 8) = v21 + 24;
            memmove((void *)(v21 + 24), *(const void **)(v20 + 8), *(unsigned int *)(v20 + 4));
            v22 = 0LL;
            v23 = *(_DWORD *)(v20 + 4) + 7;
            *(_QWORD *)(v21 + 16) = 0LL;
            v24 = (v23 & 0xFFFFFFF8) + 24;
            if ( *(_QWORD *)(v20 + 16) )
            {
              v22 = v21 + v24;
              *(_QWORD *)(v21 + 16) = v22;
            }
            v20 = *(_QWORD *)(v20 + 16);
            v21 = v22;
            if ( !v22 )
            {
              break;
            }
            if ( !v20 )
            {
              goto LABEL_30;
            }
          }
          if ( v20 )
          {
LABEL_30:
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1178);
            continue;
          }
        }
        break;
      }
      *a3 = v14;
    }
  }
  v25 = (char *)v7[9];
  if ( v25 )
  {
    GreDeleteFastMutex(v25);
    v7[9] = 0LL;
  }
  rimFreePointerRawDataListWorker((_QWORD *)v7[7]);
  result = v6;
  *((_DWORD *)v7 + 4) = 0;
  v7[4] = 0LL;
  v7[5] = 0LL;
  *((_DWORD *)v7 + 12) = 0;
  v7[7] = 0LL;
  v7[8] = 0LL;
  v7[10] = 0LL;
  return result;
}
