/*
 * XREFs of ?CapturePresentMultiPlaneOverlayArgs@@YAJPEBUD3DKMT_PRESENT_MULTIPLANE_OVERLAY@@PEAU1@PEAPEAUD3DKMT_MULTIPLANE_OVERLAY@@PEAPEAUtagRECT@@@Z
 * Callers:
 *     DxgkPresentMultiPlaneOverlay
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?IsMSRC110351_Enabled@@YAHXZ
 *     __security_check_cookie
 *     _DxgkPresentMultiPlaneOverlay_::_2_::_AUTO::__AUTO
 *     DxgkLogInternalTriageEvent
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall CapturePresentMultiPlaneOverlayArgs(
        struct D3DKMT_PRESENT_MULTIPLANE_OVERLAY *Source,
        struct D3DKMT_PRESENT_MULTIPLANE_OVERLAY *a2,
        struct D3DKMT_MULTIPLANE_OVERLAY **a3,
        struct tagRECT **a4)
{
  __int64 v8; // rdx
  unsigned int v9; // esi
  SIZE_T v10; // rax
  struct D3DKMT_MULTIPLANE_OVERLAY *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct D3DKMT_MULTIPLANE_OVERLAY *v14; // rdi
  __int64 v15; // rax
  volatile void **v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 CurrentProcess; // rax
  __int64 v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int128 v25; // [rsp+50h] [rbp-178h] BYREF
  volatile void *Destination[38]; // [rsp+60h] [rbp-168h] BYREF

  memset(Destination, 0, sizeof(Destination));
  IsMSRC110351_Enabled();
  RtlCopyFromUser(Destination, Source, 0x130uLL);
  if ( (unsigned int)(LODWORD(Destination[35]) - 1) > 6 )
  {
    v19 = LODWORD(Destination[35]);
    CurrentProcess = PsGetCurrentProcess(LODWORD(Destination[35]), v8);
    WdLogSingleEntry3(2LL, v19, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 81;
    v21 = LODWORD(Destination[35]);
    v24 = PsGetCurrentProcess(v23, v22);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting multi plane overlay plane count (0x%I64x) is invalid, returing 0x%I64x at 0x%I64x",
      v21,
      -1073741811LL,
      v24,
      0LL,
      0LL);
    return 3221225485LL;
  }
  else
  {
    v9 = 120 * LODWORD(Destination[35]);
    if ( 120 * (unsigned __int64)LODWORD(Destination[35]) > 0xFFFFFFFF )
    {
      WdLogSingleEntry0(3LL, LODWORD(Destination[35]));
      WdLogGlobalForLineNumber = 91;
      return 3221225621LL;
    }
    else
    {
      v25 = 0LL;
      v10 = 120LL * LODWORD(Destination[35]);
      if ( !is_mul_ok(LODWORD(Destination[35]), 0x78uLL) )
      {
        v10 = -1LL;
      }
      v11 = (struct D3DKMT_MULTIPLANE_OVERLAY *)operator new[](v10, 0x4B677844u, POOL_FLAG_PAGED);
      v14 = v11;
      *(_QWORD *)&v25 = v11;
      if ( v11 )
      {
        RtlCopyFromUser(v11, Destination[36], v9);
        Destination[36] = v14;
        v17 = Destination;
        v18 = 2LL;
        do
        {
          *(_OWORD *)&a2->hDevice = *(_OWORD *)v17;
          *(_OWORD *)&a2->BroadcastContext[2] = *((_OWORD *)v17 + 1);
          *(_OWORD *)&a2->BroadcastContext[6] = *((_OWORD *)v17 + 2);
          *(_OWORD *)&a2->BroadcastContext[10] = *((_OWORD *)v17 + 3);
          *(_OWORD *)&a2->BroadcastContext[14] = *((_OWORD *)v17 + 4);
          *(_OWORD *)&a2->BroadcastContext[18] = *((_OWORD *)v17 + 5);
          *(_OWORD *)&a2->BroadcastContext[22] = *((_OWORD *)v17 + 6);
          *(_OWORD *)&a2->BroadcastContext[26] = *((_OWORD *)v17 + 7);
          a2 = (struct D3DKMT_PRESENT_MULTIPLANE_OVERLAY *)((char *)a2 + 128);
          v17 += 16;
          --v18;
        }
        while ( v18 );
        *(_OWORD *)&a2->hDevice = *(_OWORD *)v17;
        *(_OWORD *)&a2->BroadcastContext[2] = *((_OWORD *)v17 + 1);
        *(_OWORD *)&a2->BroadcastContext[6] = *((_OWORD *)v17 + 2);
        *a3 = v14;
        *a4 = (struct tagRECT *)*((_QWORD *)&v25 + 1);
        v25 = 0LL;
        DxgkPresentMultiPlaneOverlay_::_2_::_AUTO::__AUTO((void **)&v25);
        return 0LL;
      }
      else
      {
        v15 = PsGetCurrentProcess(v13, v12);
        WdLogSingleEntry2(3LL, -1073741801LL, v15);
        WdLogGlobalForLineNumber = 115;
        DxgkPresentMultiPlaneOverlay_::_2_::_AUTO::__AUTO((void **)&v25);
        return 3221225495LL;
      }
    }
  }
}
