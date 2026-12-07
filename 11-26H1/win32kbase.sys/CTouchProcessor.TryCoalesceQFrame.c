/*
 * XREFs of ?TryCoalesceQFrame@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@PEBU2@PEBUCPointerQFrame@@@Z
 * Callers:
 *     ?EndQFrameNodeDeferment@CTouchProcessor@@AEAAXPEAUCPointerQFrame@@PEAUCPointerInfoNode@@PEAUCPointerInputFrame@@_K@Z
 *     ?PopulateReferencedInputFrame@CTouchProcessor@@QEAAPEBUCPointerInputFrame@@PEAU2@PEAURIMCOMPLETEFRAME@@@Z
 *     ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 * Callees:
 *     ?CoalesceFrame@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@@Z
 *     ?CoalesceNodeWithPrevious@CTouchProcessor@@AEAA_KPEBUCPointerInputFrame@@0PEAUCPointerInfoNode@@KH@Z
 *     ?CreateAndReferenceMsgData@CTouchProcessor@@AEAA_KGKW4tagHPD_TYPE@@KIH@Z
 *     ?FreePointerInfoNodeInt@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?TrackCoalesceOnArrival@CTouchProcessor@@AEAAXPEAUCPointerQFrame@@W4CPointerCoalesce@@@Z
 *     McTemplateK0hhq_EtwWriteTransfer
 *     McTemplateK0qqq_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::TryCoalesceQFrame(
        CTouchProcessor *this,
        struct CPointerInputFrame *a2,
        const struct CPointerInputFrame *a3,
        const struct CPointerQFrame *a4)
{
  __int64 v4; // rbx
  __int64 v5; // r8
  __int64 v7; // rdx
  const struct CPointerQFrame *v8; // r15
  int v9; // r12d
  int v10; // ebp
  int v11; // r13d
  unsigned int v12; // esi
  __int64 v13; // rcx
  unsigned int v14; // r14d
  _DWORD *v15; // rsi
  int v16; // r12d
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // r8
  int v20; // eax
  unsigned int v21; // eax
  int v22; // eax
  unsigned int v23; // edx
  int v24; // [rsp+44h] [rbp-54h]
  CTouchProcessor *v25; // [rsp+A0h] [rbp+8h]
  int v26; // [rsp+A8h] [rbp+10h]
  int v28; // [rsp+B8h] [rbp+20h]

  v25 = this;
  v4 = *((_QWORD *)a2 + 31);
  v5 = 0LL;
  v28 = 0;
  v7 = *((unsigned int *)a2 + 12);
  v8 = a4;
  v24 = 0;
  v9 = 0;
  v26 = 0;
  v10 = 1;
  v11 = 1;
  v12 = 0;
  if ( (_DWORD)v7 )
  {
    do
    {
      if ( *(_DWORD *)v4 == -1 )
      {
        break;
      }
      if ( !v8 || v8 == (const struct CPointerQFrame *)v4 )
      {
        v22 = *(_DWORD *)(v4 + 140);
        if ( ((v22 & 1) == 0 || (v22 & 8) != 0 || *(_QWORD *)(v4 + 8) == -1LL) && (v22 & 2) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9301);
        }
        v23 = *(_DWORD *)(v4 + 140);
        if ( (v23 & 2) != 0 )
        {
          this = (CTouchProcessor *)*(unsigned int *)(*(_QWORD *)(v4 + 152) + 136LL);
          if ( *(_DWORD *)(v4 + 136) != (_DWORD)this )
          {
            CTouchProcessor::TrackCoalesceOnArrival((__int64)this, v4, 17LL);
            v23 = *(_DWORD *)(v4 + 140) & 0xFFFFFFFD;
            *(_DWORD *)(v4 + 140) = v23;
          }
          if ( (v23 & 2) != 0 )
          {
            if ( *(_DWORD *)(v4 + 144) != 1 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9312);
            }
            *(_DWORD *)(v4 + 140) |= 4u;
            v9 = 1;
          }
        }
        *(_QWORD *)(v4 + 152) = 0LL;
      }
      v7 = *((unsigned int *)a2 + 12);
      ++v12;
      v4 += 160LL;
    }
    while ( v12 < (unsigned int)v7 );
    v28 = v9;
    v11 = 1;
    if ( v9 )
    {
      a4 = (const struct CPointerQFrame *)*((unsigned int *)a2 + 10);
      if ( (Microsoft_Windows_Win32kEnableBits & 0x40000) != 0 )
      {
        McTemplateK0qqq_EtwWriteTransfer((__int64)this, &BeginPointerFrameCoalesce, v5, (int)a4, v7, 0);
      }
    }
    v5 = 0LL;
  }
  v13 = *((unsigned int *)a2 + 12);
  v14 = 0;
  v15 = (_DWORD *)*((_QWORD *)a2 + 30);
  if ( (_DWORD)v13 )
  {
    v16 = 0;
    do
    {
      if ( (unsigned __int64)v15 >= *((_QWORD *)a2 + 30) + 480 * (unsigned __int64)(unsigned int)v13 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9344);
      }
      if ( (unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)v15) )
      {
        v17 = *((_QWORD *)a2 + 31) + 160LL * (unsigned int)v15[2];
        if ( (v8 || *(_QWORD *)(v17 + 8) == -1LL) && v8 != (const struct CPointerQFrame *)v17 )
        {
          v10 = (*(_BYTE *)(v17 + 140) & 4) != 0 ? v10 : 0;
        }
        else
        {
          *(_DWORD *)(v17 + 140) |= 0x10u;
          if ( (*(_DWORD *)(v17 + 140) & 2) != 0 )
          {
            *((_QWORD *)v15 + 2) = CTouchProcessor::CoalesceNodeWithPrevious(
                                     (PERESOURCE *)v25,
                                     a2,
                                     a3,
                                     (struct CPointerInfoNode *)v15,
                                     v14,
                                     v5);
          }
          else
          {
            v10 = v5;
            v18 = CTouchProcessor::CreateAndReferenceMsgData(
                    (__int64)v25,
                    *((_WORD *)v15 + 86),
                    *((_DWORD *)a2 + 10),
                    *(_DWORD *)(*((_QWORD *)a2 + 32) + 24LL),
                    v14,
                    v15[45],
                    -__CFSHR__(*v15, 7));
            v7 = *((unsigned __int16 *)v15 + 86);
            a4 = (const struct CPointerQFrame *)*((unsigned __int16 *)v15 + 80);
            *((_QWORD *)v15 + 2) = v18;
            if ( (Microsoft_Windows_Win32kEnableBits & 0x40000) != 0 )
            {
              McTemplateK0hhq_EtwWriteTransfer(
                *(unsigned int *)(v17 + 144),
                &PointerNoCoalesce,
                v19,
                (__int16)a4,
                v7,
                *(_DWORD *)(v17 + 144));
            }
          }
          v5 = 0LL;
          if ( !*((_QWORD *)v15 + 2) )
          {
            CTouchProcessor::FreePointerInfoNodeInt((__int64)v25, (__int64)a2, v14);
            v5 = 0LL;
          }
        }
        if ( *(_QWORD *)(v17 + 8) != -1LL )
        {
          v11 = v5;
        }
      }
      if ( !v8 )
      {
        if ( (unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)v15) )
        {
          v20 = v15[45];
          if ( (v20 & 0x2000) != 0 )
          {
            v24 = 1;
            if ( (v20 & 0x10000) != 0 )
            {
              v16 = 1;
            }
          }
        }
      }
      ++v14;
      v15 += 120;
      v13 = *((unsigned int *)a2 + 12);
    }
    while ( v14 < (unsigned int)v13 );
    v26 = v16;
    v9 = v28;
  }
  if ( v9 )
  {
    a4 = (const struct CPointerQFrame *)*((unsigned int *)a2 + 10);
    if ( (Microsoft_Windows_Win32kEnableBits & 0x40000) != 0 )
    {
      McTemplateK0qqq_EtwWriteTransfer(v13, &EndPointerFrameCoalesce, v5, (int)a4, v13, v5);
    }
  }
  if ( v10 )
  {
    InputTraceLogging::Pointer::CoalesceFrame(a2, v7, v5, (__int64)a4);
  }
  v21 = v10 ^ (*((_DWORD *)a2 + 57) ^ v10) & 0xFFFFFFFE;
  *((_DWORD *)a2 + 57) = v21;
  if ( !v8 )
  {
    *((_DWORD *)a2 + 57) = (2 * v11) ^ ((4 * v24) ^ (8 * v26)) & 0xFFFFFFF5 ^ ((8 * v26) ^ (2 * v11)) & 0xFFFFFFFD ^ (v21 ^ (4 * v24)) & 0xFFFFFFF1;
  }
}
