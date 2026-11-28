/*
 * XREFs of USBPORT_Core_iEndpointPaused @ 0x180026070
 * Callers:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x180004ED0 (USBPORT_iSetGlobalEndpointStateTx.c)
 * Callees:
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x18000DF0C (USBPORT_Core_iCancelPriorityTransfer.c)
 *     MPf_Get32BitFrameNumber @ 0x180011EB0 (MPf_Get32BitFrameNumber.c)
 *     USBPORT_EndpointFromHandle @ 0x180013DF0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_Core_iEndpointPaused(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // r15
  __int64 v5; // rcx
  signed __int32 v6; // eax
  unsigned int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // rdx
  _QWORD *v10; // r14
  __int64 v11; // rdi
  ULONG_PTR v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned int v15; // ebx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // rax
  signed __int32 v20; // ecx
  unsigned int v21; // edx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 24), 0xFFFFFFFF);
    v7 = *(_DWORD *)(v5 + 32);
    v8 = *(_QWORD *)(v5 + 40);
    v9 = 32LL * ((v6 - 1) & v7);
    *(_DWORD *)(v9 + v8) = 812675141;
    *(_QWORD *)(v9 + v8 + 8) = a2;
    *(_QWORD *)(v9 + v8 + 16) = *(int *)(a2 + 96);
    *(_QWORD *)(v9 + v8 + 24) = 0LL;
  }
  v10 = *(_QWORD **)(v2 + 4432);
  while ( v10 != (_QWORD *)(v2 + 4432) )
  {
    v11 = (__int64)(v10 - 2);
    USBPORT_AssertSig((ULONG_PTR)(v10 - 2), *((_DWORD *)v10 + 8), 0x43787254u);
    v10 = (_QWORD *)*v10;
    v12 = USBPORT_EndpointFromHandle(*(_QWORD *)(v11 + 440));
    USBPORT_AssertSig(v12, *(_DWORD *)(v12 + 16), 0x50456368u);
    if ( a2 == v12 && *(_DWORD *)(v11 + 112) == 8 )
    {
      v13 = *(_QWORD *)(a1 + 64);
      if ( (*(_DWORD *)(v11 + 108) & 0x20) != 0 )
      {
        v14 = *(_QWORD *)(v11 + 232);
        v15 = *(_DWORD *)(v14 + 128) + *(_DWORD *)(v14 + 132);
        if ( *(_QWORD *)(v13 + 40) )
        {
          v16 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32);
          v17 = *(_QWORD *)(v13 + 40);
          v16 *= 32LL;
          *(_DWORD *)(v16 + v17) = 829452357;
          *(_QWORD *)(v16 + v17 + 8) = v11;
          *(_QWORD *)(v16 + v17 + 16) = v14;
          *(_QWORD *)(v16 + v17 + 24) = v15;
        }
        v18 = (unsigned int)MPf_Get32BitFrameNumber(v2);
        v19 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v19 + 40) )
        {
          v20 = _InterlockedExchangeAdd((volatile signed __int32 *)(v19 + 24), 0xFFFFFFFF);
          v21 = *(_DWORD *)(v19 + 32);
          v22 = *(_QWORD *)(v19 + 40);
          v23 = 32LL * ((v20 - 1) & v21);
          *(_DWORD *)(v23 + v22) = 846229573;
          *(_QWORD *)(v23 + v22 + 8) = v11;
          *(_QWORD *)(v23 + v22 + 16) = v18;
          *(_QWORD *)(v23 + v22 + 24) = v15;
        }
        if ( (*(_DWORD *)(v2 + 1328) & 0x10) != 0 || (unsigned int)v18 - v15 - 2 < 0x7FFFFFFF )
        {
          v24 = *(_QWORD *)(a1 + 64);
          if ( !*(_QWORD *)(v24 + 40) )
            goto LABEL_21;
          v25 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32);
          v26 = *(_QWORD *)(v24 + 40);
          v27 = 32 * v25;
          *(_DWORD *)(v27 + v26) = 863006789;
          *(_QWORD *)(v27 + v26 + 16) = (unsigned int)v18;
          goto LABEL_20;
        }
      }
      else
      {
        if ( !*(_QWORD *)(v13 + 40) )
          goto LABEL_21;
        v28 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32);
        v26 = *(_QWORD *)(v13 + 40);
        v27 = 32 * v28;
        *(_DWORD *)(v27 + v26) = 879784005;
        *(_QWORD *)(v27 + v26 + 16) = 0LL;
LABEL_20:
        *(_QWORD *)(v27 + v26 + 24) = 0LL;
        *(_QWORD *)(v27 + v26 + 8) = v11;
LABEL_21:
        USBPORT_Core_iCancelPriorityTransfer(a1, v11);
      }
    }
  }
}
