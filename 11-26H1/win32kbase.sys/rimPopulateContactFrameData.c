/*
 * XREFs of rimPopulateContactFrameData
 * Callers:
 *     rimProcessPointerDeviceContact
 * Callees:
 *     ?PopulateContact@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4tagHPD_TYPE@@GAEBUtagPOINT@@PEBUtagPOINTEREVENTINT@@W4ContactPopulationSource@12@@Z
 *     ?TransformPTPLogicalUnitsToPhysical@@YAXPEAUtagHID_POINTER_DEVICE_INFO@@UtagPOINT@@PEAU2@@Z
 *     EtwTracePointerDeviceTransformationStop
 *     McTemplateK0d_EtwWriteTransfer
 *     memset
 *     RIMApplyTransforms
 *     rimComputeHimetricGeometry
 *     rimExtractPointerDeviceUsages
 *     rimExtractTransducerUsages
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall rimPopulateContactFrameData(
        __int64 a1,
        __int64 a2,
        CHAR *a3,
        ULONG a4,
        USHORT a5,
        int a6,
        struct tagPOINT a7,
        _DWORD *a8,
        _DWORD *a9,
        _DWORD *a10,
        _DWORD *a11,
        int *a12,
        _QWORD *a13)
{
  __int64 v13; // rbx
  _DWORD *UsageLength; // r15
  __int64 v16; // rdi
  _HIDP_PREPARSED_DATA *v17; // r12
  _DWORD *v18; // rax
  int *v19; // r13
  _DWORD *v20; // rsi
  _DWORD *v21; // r14
  __int64 v22; // rax
  _QWORD *v23; // rdx
  _DWORD *v24; // rsi
  _QWORD *v25; // rbx
  bool v26; // zf
  int v27; // eax
  ULONG v28; // ebp
  __int64 v29; // rcx
  __int64 v30; // r8
  int PointerDeviceUsages; // r15d
  __int16 *v32; // r14
  int v33; // ebp
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // r8
  unsigned int v37; // ecx
  int v38; // eax
  __int64 v40; // rdx
  char v41; // bl
  char v42; // di
  void *v43; // r9
  char v44; // bl
  char v45; // di
  void *v46; // r9
  unsigned int v47; // eax
  _DWORD *v48; // [rsp+50h] [rbp-68h]
  struct tagHID_POINTER_DEVICE_INFO *v49; // [rsp+C0h] [rbp+8h]

  v13 = *(_QWORD *)(a2 + 480);
  UsageLength = a9;
  v16 = *(_QWORD *)(v13 + 880);
  v17 = *(_HIDP_PREPARSED_DATA **)(*(_QWORD *)(a2 + 464) + 16LL);
  v18 = a8;
  v19 = (int *)(*(_QWORD *)&a7 + 2368LL);
  v20 = a11;
  *a9 = 0;
  v21 = a10;
  *v18 = 0;
  v22 = *(_QWORD *)(*(_QWORD *)&a7 + 36LL);
  *v20 = 0;
  *v21 = 0;
  v23 = a13;
  v49 = (struct tagHID_POINTER_DEVICE_INFO *)v13;
  LODWORD(v13) = *(_DWORD *)(v13 + 852);
  *(_DWORD *)(*(_QWORD *)&a7 + 2364LL) |= 2u;
  *v23 = v22;
  *a12 = (*(_DWORD *)(*(_QWORD *)&a7 + 8LL) >> 3) & 1;
  memset((void *)(*(_QWORD *)&a7 + 2372LL), 0, 0xECuLL);
  v48 = v20;
  v24 = a8;
  *(_DWORD *)(*(_QWORD *)&a7 + 2368LL) = *(_DWORD *)a7.x;
  *(_DWORD *)(*(_QWORD *)&a7 + 2416LL) = a6;
  *(_WORD *)(*(_QWORD *)&a7 + 2424LL) = *(_WORD *)(*(_QWORD *)&a7 + 4LL);
  *(_WORD *)(*(_QWORD *)&a7 + 2426LL) = a5;
  *(_DWORD *)(*(_QWORD *)&a7 + 2496LL) = v13;
  v25 = (_QWORD *)a2;
  *(_QWORD *)(*(_QWORD *)&a7 + 2512LL) = v16;
  *(_QWORD *)(*(_QWORD *)&a7 + 2448LL) = *(_QWORD *)(((*(_DWORD *)(a2 + 168) & 0x2000 | 0x4000uLL) >> 10) + a2);
  v26 = *(_QWORD *)(a1 + 832) == 0LL;
  v27 = *(unsigned __int8 *)(a1 + 1041);
  v28 = a4;
  PointerDeviceUsages = rimExtractPointerDeviceUsages(
                          (__int64)v49,
                          v17,
                          a3,
                          a4,
                          v26,
                          v27,
                          *(_QWORD *)&a7 + 2368LL,
                          v24,
                          UsageLength,
                          v21,
                          v48);
  if ( PointerDeviceUsages < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v29 = WPP_GLOBAL_Control->Flags[0], (v29 & 1) == 0)
      || (v44 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v44 = 0;
    }
    v45 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v44 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v46 = *(void **)(W32GetUserSessionState(v29, WPP_GLOBAL_Control, &WPP_GLOBAL_Control) + 20504);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v44,
        v45,
        v46,
        4u,
        1u,
        0x3Au,
        (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
    }
  }
  else
  {
    v26 = *v24 == 0;
    a9 = *(_DWORD **)(*(_QWORD *)&a7 + 2372LL);
    if ( v26 )
    {
      v32 = (__int16 *)(*(_QWORD *)&a7 + 2424LL);
      v33 = (*(_DWORD *)(*(_QWORD *)&a7 + 8LL) >> 3) & 1;
      v34 = *(_DWORD *)(*(_QWORD *)&a7 + 2364LL) & 0xFFFFFFFB | ~(unsigned __int8)(*(_DWORD *)(*(_QWORD *)&a7 + 2444LL) >> 22) & 4;
      *(_DWORD *)(*(_QWORD *)&a7 + 2364LL) = v34;
      if ( (Microsoft_Windows_Win32kEnableBits & 0x4000) != 0 )
      {
        McTemplateK0d_EtwWriteTransfer(v34, (const EVENT_DESCRIPTOR *)"s", v30, *v19);
      }
      if ( *((_DWORD *)v49 + 6) == 7 )
      {
        TransformPTPLogicalUnitsToPhysical(
          v49,
          *(struct tagPOINT *)(*(_QWORD *)&a7 + 2372LL),
          (struct tagPOINT *)(*(_QWORD *)&a7 + 2488LL));
        *(_QWORD *)(*(_QWORD *)&a7 + 2472LL) = *(_QWORD *)(*(_QWORD *)&a7 + 2488LL);
        TransformPTPLogicalUnitsToPhysical(
          v49,
          *(struct tagPOINT *)(*(_QWORD *)&a7 + 2380LL),
          (struct tagPOINT *)(*(_QWORD *)&a7 + 2400LL));
        v37 = *(_DWORD *)(*(_QWORD *)&a7 + 2392LL);
        if ( v37 )
        {
          v47 = *(_DWORD *)(*(_QWORD *)&a7 + 2396LL);
          if ( v47 )
          {
            a8 = 0LL;
            TransformPTPLogicalUnitsToPhysical(v49, (struct tagPOINT)__PAIR64__(v47, v37), (struct tagPOINT *)&a8);
            *(_QWORD *)(*(_QWORD *)&a7 + 2408LL) = a8;
          }
        }
      }
      else
      {
        RIMApplyTransforms((__int64)v49, v33, (__int64)v19, a13, a12);
        rimComputeHimetricGeometry((__int64)v49, (__int64)v19, *(_QWORD *)&a7 + 2400LL);
      }
      EtwTracePointerDeviceTransformationStop((unsigned int)*v19, v35, v36);
      v25 = (_QWORD *)a2;
      v28 = a4;
    }
    else
    {
      v32 = (__int16 *)(*(_QWORD *)&a7 + 2424LL);
    }
    v38 = *((_DWORD *)v49 + 6);
    if ( (v38 == 6 || v38 == 5)
      && (PointerDeviceUsages = rimExtractTransducerUsages((__int64)v25, a5, a3, v28, *(_QWORD *)&a7),
          PointerDeviceUsages < 0) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v41 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v41 = 0;
      }
      v42 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v41 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v43 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v40, &WPP_GLOBAL_Control) + 20504);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v41,
          v42,
          v43,
          4u,
          1u,
          0x3Bu,
          (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
      }
    }
    else
    {
      InputTraceLogging::RIM::PopulateContact(v25, *((_DWORD *)v49 + 6), *v32, (int *)&a9, (int *)v32, 0);
    }
  }
  return (unsigned int)PointerDeviceUsages;
}
