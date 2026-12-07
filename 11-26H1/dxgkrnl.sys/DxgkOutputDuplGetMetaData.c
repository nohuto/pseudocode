/*
 * XREFs of DxgkOutputDuplGetMetaData
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?RunThunk@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_METADATA@@@@SAJIIPEAU_D3DKMT_OUTPUTDUPL_METADATA@@P6AJPEAVOUTPUTDUPL_MGR@@0@Z@Z
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     Feature_998142264__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkOutputDuplGetMetaData(volatile void *Destination, __int64 a2, __int64 a3)
{
  volatile void *v4; // r15
  PVOID v5; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v7; // rcx
  __int64 v8; // r8
  int v10; // esi
  volatile void *v11; // r12
  unsigned int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // [rsp+50h] [rbp-58h] BYREF
  __int64 v16; // [rsp+58h] [rbp-50h]
  char v17; // [rsp+60h] [rbp-48h]
  __int128 Destinationa; // [rsp+68h] [rbp-40h] BYREF
  volatile void *Source[2]; // [rsp+78h] [rbp-30h]

  v15 = -1;
  v16 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v17 = 1;
    v15 = 2064;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Destination, &EventProfilerEnter, a3, 2064);
    }
  }
  else
  {
    v17 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v15, 2064);
  Destinationa = 0LL;
  *(_OWORD *)Source = 0LL;
  RtlCopyFromUser(&Destinationa, Destination, 0x20uLL);
  v4 = Source[0];
  v5 = 0LL;
  IsEnabledDeviceUsageNoInline = Feature_998142264__private_IsEnabledDeviceUsageNoInline();
  LODWORD(Source[1]) = 0;
  if ( IsEnabledDeviceUsageNoInline
    && HIDWORD(Destinationa)
    && (v5 = operator new[](HIDWORD(Destinationa), 0x674D444Fu, POOL_FLAG_PAGED)) == 0LL )
  {
    WdLogSingleEntry1(6LL, HIDWORD(Destinationa));
    WdLogGlobalForLineNumber = 3704;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Couldn't allocate buffer of size 0x%I64x for meta data kernel mode buffer",
      HIDWORD(Destinationa),
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v15);
    if ( v17 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v15);
      }
    }
    return 3221225495LL;
  }
  else
  {
    Source[0] = v5;
    v10 = OutputDuplThunks<_D3DKMT_OUTPUTDUPL_METADATA *>::RunThunk(
            (unsigned int)Destinationa,
            DWORD1(Destinationa),
            (__int64)&Destinationa,
            (__int64 (__fastcall *)(struct OUTPUTDUPL_MGR *, __int64))lambda_2348832400fa9218d4247e5b02438479_::_lambda_invoker_cdecl_);
    v11 = Source[0];
    Source[0] = v4;
    if ( (int)(v10 + 0x80000000) < 0 || v10 == -1073741789 )
    {
      RtlCopyToUser(Destination, &Destinationa, 0x20uLL);
    }
    if ( v10 >= 0 )
    {
      v12 = (unsigned int)Source[1];
      if ( LODWORD(Source[1]) )
      {
        if ( HIDWORD(Destinationa) < LODWORD(Source[1]) )
        {
          v12 = HIDWORD(Destinationa);
        }
        RtlCopyToUser(v4, v11, v12);
      }
    }
    if ( (unsigned int)Feature_998142264__private_IsEnabledDeviceUsageNoInline() )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v5);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v15);
    if ( v17 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v15);
    }
    return (unsigned int)v10;
  }
}
