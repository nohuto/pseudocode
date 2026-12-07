/*
 * XREFs of DxgkOutputDuplGetPointerShapeData
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?RunThunk@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_GET_POINTER_SHAPE_DATA@@@@SAJIIPEAU_D3DKMT_OUTPUTDUPL_GET_POINTER_SHAPE_DATA@@P6AJPEAVOUTPUTDUPL_MGR@@0@Z@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkOutputDuplGetPointerShapeData(volatile void *Destination, __int64 a2, __int64 a3)
{
  PVOID v4; // rax
  volatile void *v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // r8
  volatile void *v9; // r15
  int v10; // edi
  unsigned int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // [rsp+50h] [rbp-88h] BYREF
  __int64 v15; // [rsp+58h] [rbp-80h]
  char v16; // [rsp+60h] [rbp-78h]
  PVOID v17; // [rsp+68h] [rbp-70h]
  __int128 Destinationa; // [rsp+70h] [rbp-68h] BYREF
  volatile void *v19[2]; // [rsp+80h] [rbp-58h]
  __int128 v20; // [rsp+90h] [rbp-48h]
  __int64 v21; // [rsp+A0h] [rbp-38h]

  v14 = -1;
  v15 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v16 = 1;
    v14 = 2065;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Destination, &EventProfilerEnter, a3, 2065);
    }
  }
  else
  {
    v16 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v14, 2065);
  Destinationa = 0LL;
  *(_OWORD *)v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  RtlCopyFromUser(&Destinationa, Destination, 0x38uLL);
  v4 = operator new[](DWORD2(Destinationa), 0x674D444Fu, POOL_FLAG_PAGED);
  v5 = v4;
  v17 = v4;
  if ( v4 )
  {
    v9 = v19[0];
    v19[0] = v4;
    v10 = OutputDuplThunks<_D3DKMT_OUTPUTDUPL_GET_POINTER_SHAPE_DATA *>::RunThunk(
            (unsigned int)Destinationa,
            DWORD1(Destinationa),
            (__int64)&Destinationa,
            (__int64 (__fastcall *)(struct OUTPUTDUPL_MGR *, __int64))lambda_323a6f2bac221de0325809d248e0690f_::_lambda_invoker_cdecl_);
    v19[0] = v9;
    if ( (int)(v10 + 0x80000000) < 0 || v10 == -1073741789 )
    {
      RtlCopyToUser(Destination, &Destinationa, 0x38uLL);
    }
    if ( v10 >= 0 )
    {
      v11 = (unsigned int)v19[1];
      if ( LODWORD(v19[1]) )
      {
        if ( DWORD2(Destinationa) < LODWORD(v19[1]) )
        {
          v11 = DWORD2(Destinationa);
        }
        RtlCopyToUser(v9, v5, v11);
      }
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete((void *)v5);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v14);
    if ( v16 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v14);
    }
    return (unsigned int)v10;
  }
  else
  {
    WdLogSingleEntry1(6LL, DWORD2(Destinationa));
    WdLogGlobalForLineNumber = 3789;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Couldn't allocate buffer of size 0x%I64x for pointer shape kernel mode buffer",
      DWORD2(Destinationa),
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v14);
    if ( v16 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v6, &EventProfilerExit, v7, v14);
      }
    }
    return 3221225495LL;
  }
}
