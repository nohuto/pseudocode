/*
 * XREFs of PfSnEndProcessTrace
 * Callers:
 *     PfProcessExitNotification
 *     PfSnFailProcessTrace
 *     PfSnOperationProcess
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExQueueWorkItem
 *     ExReleaseRundownProtection_0
 *     memcmp
 *     PfSnReferenceProcessTrace
 */

__int64 __fastcall PfSnEndProcessTrace(__int64 a1, signed __int32 a2, _DWORD *a3)
{
  _EX_RUNDOWN_REF *v6; // rax
  _EX_RUNDOWN_REF *v7; // rbx
  unsigned int v8; // edi
  const WCHAR *v10; // rdx
  __int64 v11; // r9
  __int64 v12; // rax
  int v13; // ecx
  int v14; // eax
  int v15; // [rsp+30h] [rbp-D0h] BYREF
  int v16; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v17; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  char v20[32]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v21; // [rsp+70h] [rbp-90h]
  __int64 v22; // [rsp+78h] [rbp-88h]
  char v23[16]; // [rsp+80h] [rbp-80h] BYREF
  int *v24; // [rsp+90h] [rbp-70h]
  __int64 v25; // [rsp+98h] [rbp-68h]
  char v26[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v27; // [rsp+B0h] [rbp-50h]
  __int64 v28; // [rsp+B8h] [rbp-48h]
  unsigned int *v29; // [rsp+C0h] [rbp-40h]
  __int64 v30; // [rsp+C8h] [rbp-38h]
  __int64 *v31; // [rsp+D0h] [rbp-30h]
  __int64 v32; // [rsp+D8h] [rbp-28h]
  char v33[32]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 *v34; // [rsp+100h] [rbp+0h]
  __int64 v35; // [rsp+108h] [rbp+8h]

  if ( (unsigned int)dword_140E07388 > 4 && (byte_140E07398 & 1) != 0 && (qword_140E073A0 & 1) == qword_140E073A0 )
  {
    v18 = a1;
    v34 = &v18;
    v35 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140E07388, byte_14004AE29, 0LL, 0LL, 3, v33);
  }
  v6 = PfSnReferenceProcessTrace(a1);
  v7 = v6;
  if ( v6 )
  {
    if ( !a3 || !memcmp(a3, &v6[3], 0x40uLL) )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)&v7[50], a2, 0) )
      {
        v8 = -1073741431;
      }
      else
      {
        ExQueueWorkItem((PWORK_QUEUE_ITEM)&v7[46], DelayedWorkQueue);
        v8 = 0;
      }
    }
    else
    {
      v8 = -1073741198;
    }
  }
  else
  {
    v8 = -1073741275;
  }
  if ( (unsigned int)dword_140E07388 > 4 && (byte_140E07398 & 1) != 0 && (qword_140E073A0 & 1) == qword_140E073A0 )
  {
    v19 = a1;
    v21 = &v19;
    v22 = 8LL;
    if ( ((unsigned __int64)&v7[3] & -(__int64)(v7 != 0LL)) != 0 )
    {
      v10 = (const WCHAR *)((unsigned __int64)&v7[3] & ((unsigned __int128)-(__int128)(unsigned __int64)v7 >> 64));
    }
    else
    {
      v10 = 0LL;
    }
    tlgCreate1Sz_wchar_t((__int64)v23, v10);
    if ( v11 )
    {
      v12 = (__int64)&v7[10].Ptr + 4;
      if ( !v7 )
      {
        v12 = 60LL;
      }
      v13 = *(_DWORD *)v12;
    }
    else
    {
      v13 = 0;
    }
    v15 = v13;
    v24 = &v15;
    v25 = 4LL;
    tlgCreate1Sz_wchar_t((__int64)v26, (const WCHAR *)a3);
    if ( a3 )
    {
      v14 = a3[15];
    }
    else
    {
      v14 = 0;
    }
    v16 = v14;
    v28 = 4LL;
    v27 = &v16;
    v17 = v8;
    v29 = &v17;
    v30 = 4LL;
    v31 = &v18;
    LODWORD(v18) = a2;
    v32 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140E07388, &unk_14004ADB8, 0LL, 0LL, 9, v20);
  }
  if ( v7 )
  {
    ExReleaseRundownProtection_0(v7 + 45);
  }
  return v8;
}
