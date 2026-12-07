/*
 * XREFs of PiCMEnumerateSubKeys
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     __security_check_cookie
 *     _PnpCtxGetCachedNodeBaseKey
 *     _PnpCtxRegQueryInfoKey
 *     _RegRtlEnumKey
 *     CmIsStateSeparationEnabled
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PiCMCaptureEnumerateInputData
 *     PiCMReturnBufferResultData
 */

__int64 __fastcall PiCMEnumerateSubKeys(
        volatile void *a1,
        unsigned int a2,
        char *a3,
        unsigned int a4,
        int a5,
        _DWORD *a6)
{
  unsigned int v8; // edi
  char *Pool2; // rbx
  unsigned int v10; // edi
  ULONG v11; // esi
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 *v14; // rdx
  int v15; // r8d
  __int64 v16; // rcx
  unsigned int v17; // eax
  __int64 v18; // rdx
  __int64 v20; // rcx
  ULONG v21; // edi
  __int64 *v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdx
  unsigned int v26; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v27; // [rsp+54h] [rbp-2Ch] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-28h] BYREF
  ULONG Index[4]; // [rsp+60h] [rbp-20h] BYREF
  int v30; // [rsp+70h] [rbp-10h]

  v30 = 0;
  KeyHandle = 0LL;
  v26 = 0;
  *a6 = 0;
  *(_OWORD *)Index = 0LL;
  v27 = 0;
  v8 = PiCMCaptureEnumerateInputData(a1, a2, (__int64)a3, Index);
  if ( (v8 & 0x80000000) != 0 )
  {
    return v8;
  }
  Pool2 = 0LL;
  if ( Index[1] )
  {
    goto LABEL_17;
  }
  if ( !a3 )
  {
    goto LABEL_17;
  }
  if ( a4 < 0x14 )
  {
    goto LABEL_17;
  }
  v10 = a4 - 20;
  if ( a4 - 20 < 2 )
  {
    goto LABEL_17;
  }
  v11 = Index[2];
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v10, '4pnP');
  if ( !Pool2 )
  {
    LODWORD(v16) = -1073741670;
    goto LABEL_18;
  }
  v26 = v10 >> 1;
  if ( v11 == 1 )
  {
    v12 = *(_QWORD *)&PiPnpRtlCtx;
    v14 = *(__int64 **)(*(_QWORD *)&PiPnpRtlCtx + 136LL);
    if ( !v14 )
    {
      v24 = *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 56LL);
      if ( v24 == *(_QWORD *)&PiPnpRtlCtx + 56LL )
      {
        v14 = *(__int64 **)(*(_QWORD *)&PiPnpRtlCtx + 88LL);
      }
      else
      {
        v14 = (__int64 *)(v24 - 16);
      }
      *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 136LL) = v14;
    }
    v15 = 5;
    goto LABEL_12;
  }
  if ( v11 != 2 )
  {
    if ( v11 == 3 )
    {
      v12 = *(_QWORD *)&PiPnpRtlCtx;
      if ( *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 160LL) )
      {
        v23 = 160LL;
      }
      else
      {
        v23 = 88LL;
        *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 160LL) = *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 88LL);
      }
      v14 = *(__int64 **)(v23 + v12);
      v15 = 8;
      goto LABEL_12;
    }
LABEL_17:
    LODWORD(v16) = -1073741811;
    goto LABEL_18;
  }
  v12 = *(_QWORD *)&PiPnpRtlCtx;
  if ( *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 152LL) )
  {
    v13 = 152LL;
  }
  else
  {
    v13 = 88LL;
    *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 152LL) = *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 88LL);
  }
  v14 = *(__int64 **)(v13 + v12);
  v15 = 7;
LABEL_12:
  LODWORD(v16) = PnpCtxGetCachedNodeBaseKey(v12, v14, v15, &KeyHandle);
  if ( (int)v16 >= 0 )
  {
    v17 = RegRtlEnumKey(KeyHandle, Index[3], Pool2, &v26);
    LODWORD(v16) = v17;
    if ( v17 != -2147483622 )
    {
      goto LABEL_14;
    }
    if ( v11 == 3 )
    {
      if ( (unsigned __int8)CmIsStateSeparationEnabled(v17, v18) )
      {
        LODWORD(v16) = PnpCtxRegQueryInfoKey(v16, KeyHandle, &v27, 0LL, 0LL, 0LL, 0LL);
        if ( (int)v16 >= 0 )
        {
          if ( Index[3] < v27 )
          {
            LODWORD(v16) = -1073741595;
          }
          else
          {
            v20 = *(_QWORD *)&PiPnpRtlCtx;
            v21 = Index[3] - v27;
            v22 = *(__int64 **)(*(_QWORD *)&PiPnpRtlCtx + 168LL);
            if ( !v22 )
            {
              v25 = *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 56LL);
              if ( v25 == *(_QWORD *)&PiPnpRtlCtx + 56LL )
              {
                v22 = *(__int64 **)(*(_QWORD *)&PiPnpRtlCtx + 88LL);
              }
              else
              {
                v22 = (__int64 *)(v25 - 16);
              }
              *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 168LL) = v22;
            }
            LODWORD(v16) = PnpCtxGetCachedNodeBaseKey(v20, v22, 9, &KeyHandle);
            if ( (int)v16 >= 0 )
            {
              LODWORD(v16) = RegRtlEnumKey(KeyHandle, v21, Pool2, &v26);
LABEL_14:
              if ( (int)v16 >= 0 )
              {
                v8 = PiCMReturnBufferResultData(v16, 2 * v26, 0, Pool2, 2 * v26, v30, a3, a4, a6);
LABEL_19:
                ExFreePoolWithTag(Pool2, '4pnP');
                return v8;
              }
            }
          }
        }
      }
    }
  }
LABEL_18:
  v8 = PiCMReturnBufferResultData(v16, 2 * v26, 0, 0LL, 0, v30, a3, a4, a6);
  if ( Pool2 )
  {
    goto LABEL_19;
  }
  return v8;
}
