/*
 * XREFs of ?VidSchiCancelQueuedFlips@@YAJPEAU_VIDSCH_GLOBAL@@II_KPEA_KI@Z
 * Callers:
 *     ?VidSchiCancelAndRequeueIndependentFlips@@YAXPEAU_VIDSCH_GLOBAL@@I@Z
 *     ?VidSchiCancelHwQueuedFlips@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_DEVICE@@IPEAUVIDSCH_FLIP_QUEUE@@I@Z
 *     ?VidSchiCancelIndependentFlipsHwQueue@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_QUEUE@@PEA_NPEAIII@Z
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqqQR3XR3XR3XR3q_EtwWriteTransfer
 */

__int64 __fastcall VidSchiCancelQueuedFlips(
        struct _VIDSCH_GLOBAL *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned __int64 a4,
        unsigned __int64 *a5,
        unsigned int a6)
{
  __int64 v7; // rsi
  __int64 v8; // r9
  __int64 v9; // rcx
  unsigned int v10; // ebx
  _QWORD *v11; // r8
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-79h]
  int v16; // [rsp+28h] [rbp-71h]
  char v17[8]; // [rsp+60h] [rbp-39h] BYREF
  unsigned int v18; // [rsp+68h] [rbp-31h]
  unsigned __int64 v19; // [rsp+70h] [rbp-29h]
  __int64 *v20; // [rsp+78h] [rbp-21h] BYREF
  struct _VIDSCH_GLOBAL *v21; // [rsp+80h] [rbp-19h] BYREF
  unsigned int v22; // [rsp+88h] [rbp-11h]
  int v23; // [rsp+8Ch] [rbp-Dh]
  __int64 **v24; // [rsp+90h] [rbp-9h]
  __int64 v25; // [rsp+98h] [rbp-1h]
  unsigned __int64 v26; // [rsp+A0h] [rbp+7h] BYREF
  unsigned __int64 v27; // [rsp+A8h] [rbp+Fh]
  unsigned int v28; // [rsp+B0h] [rbp+17h]
  int v29; // [rsp+B4h] [rbp+1Bh]

  v20 = (__int64 *)&v26;
  v7 = a2;
  v24 = &v20;
  v19 = a4;
  v26 = a4;
  v8 = *((unsigned int *)a1 + 10);
  v18 = a3;
  v28 = a3;
  v21 = a1;
  v9 = *((_QWORD *)a1 + 4);
  v27 = 0LL;
  v29 = 0;
  v25 = 0LL;
  v22 = a2;
  v23 = 1;
  v17[0] = 0;
  DpSynchronizeExecution(v9, (__int64)VidSchiCancelQueuedFlipsAtISR, (__int64)&v21, v8, (__int64)v17);
  v10 = v25;
  v11 = (_QWORD *)(*((_QWORD *)a1 + v7 + 431) + 304LL * v18);
  if ( (int)v25 >= 0 )
  {
    v12 = v27;
    *a5 = v27;
    if ( v12 < v19 || (v13 = v11[49], v12 > v13) )
    {
      v11[51] = 0LL;
      v11[52] = 0LL;
    }
    else
    {
      v11[51] = v12;
      v11[52] = v13;
    }
  }
  if ( (byte_14008C2C4 & 0x20) != 0 )
  {
    v16 = v10;
    LODWORD(v15) = v7;
    McTemplateK0pqqqQR3XR3XR3XR3q_EtwWriteTransfer(
      a6,
      (__int64)(v11 + 52),
      (__int64)(v11 + 51),
      *((_QWORD *)a1 + 2),
      v15,
      v16);
  }
  return v10;
}
