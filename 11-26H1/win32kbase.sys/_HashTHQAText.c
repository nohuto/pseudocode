/*
 * XREFs of ?_HashTHQAText@@YAHPEAEKPEAPEAEPEAK@Z
 * Callers:
 *     ?_VerifyTHQBlob@@YAHGGPEAE0@Z
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall _HashTHQAText(PUCHAR pbInput, __int64 a2, unsigned __int8 **a3, unsigned int *a4)
{
  UCHAR *v7; // r14
  unsigned int v8; // r12d
  __int64 v9; // rdx
  NTSTATUS v10; // esi
  __int64 v11; // r8
  __int64 v12; // rdx
  NTSTATUS Property; // esi
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  NTSTATUS v18; // esi
  __int64 v19; // r8
  unsigned __int8 *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rcx
  NTSTATUS v24; // esi
  __int64 v25; // r8
  __int64 v26; // rcx
  NTSTATUS v27; // esi
  __int64 v28; // r8
  __int64 v29; // rcx
  NTSTATUS v30; // esi
  __int64 v31; // r8
  char v33; // bl
  char v34; // di
  void *v35; // r9
  void *v36; // r9
  char v37; // bl
  char v38; // di
  void *v39; // r9
  char v40; // bl
  char v41; // di
  void *v42; // r9
  void *v43; // r9
  char v44; // bl
  char v45; // di
  void *v46; // r9
  char v47; // bl
  char v48; // di
  char v49; // bl
  char v50; // di
  void *v51; // r9
  char v52; // bl
  char v53; // di
  void *v54; // r9
  char v55; // bl
  char v56; // di
  BCRYPT_ALG_HANDLE phAlgorithm; // [rsp+50h] [rbp-10h] BYREF
  BCRYPT_HASH_HANDLE phHash; // [rsp+58h] [rbp-8h] BYREF
  ULONG v59; // [rsp+A8h] [rbp+48h] BYREF
  ULONG pbOutput; // [rsp+B0h] [rbp+50h] BYREF
  ULONG pcbResult; // [rsp+B8h] [rbp+58h] BYREF

  *a3 = 0LL;
  *a4 = 0;
  pcbResult = 0;
  v59 = 0;
  pbOutput = 0;
  phAlgorithm = 0LL;
  v7 = 0LL;
  phHash = 0LL;
  v8 = 0;
  v10 = BCryptOpenAlgorithmProvider(&phAlgorithm, L"SHA256", 0LL, 0);
  if ( v10 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v33 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v33 = 0;
    }
    v34 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v33 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v35 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v9, v11) + 20504);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v33,
        v34,
        v35,
        3u,
        1u,
        0x12u,
        &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids,
        v10);
    }
  }
  else
  {
    Property = BCryptGetProperty(phAlgorithm, L"ObjectLength", (PUCHAR)&pbOutput, 4u, &pcbResult, 0);
    if ( Property < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v37 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v37 = 0;
      }
      v38 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v37 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v39 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v12, v14) + 20504);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v37,
          v38,
          v39,
          3u,
          1u,
          0x13u,
          &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids,
          Property);
      }
    }
    else
    {
      v7 = (UCHAR *)Win32AllocPoolZInitImpl(256LL, pbOutput, 1668313941LL);
      if ( v7 )
      {
        v18 = BCryptGetProperty(phAlgorithm, L"HashDigestLength", (PUCHAR)&v59, 4u, &pcbResult, 0);
        if ( v18 < 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (v17 = WPP_GLOBAL_Control->Flags[0], (v17 & 1) == 0)
            || (v44 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v44 = 0;
          }
          v45 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v44 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v46 = *(void **)(W32GetUserSessionState(v17, WPP_GLOBAL_Control, v19) + 20504);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v44,
              v45,
              v46,
              3u,
              1u,
              0x15u,
              &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids,
              v18);
          }
        }
        else
        {
          v20 = (unsigned __int8 *)Win32AllocPoolZInitImpl(256LL, v59, 1668313941LL);
          *a3 = v20;
          if ( v20 )
          {
            v24 = BCryptCreateHash(phAlgorithm, &phHash, v7, pbOutput, 0LL, 0, 0);
            if ( v24 < 0 )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (v23 = WPP_GLOBAL_Control->Flags[0], (v23 & 1) == 0)
                || (v49 = 1, WPP_GLOBAL_Control->Level < 3u) )
              {
                v49 = 0;
              }
              v50 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v49 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v51 = *(void **)(W32GetUserSessionState(v23, WPP_GLOBAL_Control, v25) + 20504);
                WPP_RECORDER_AND_TRACE_SF_D(
                  WPP_GLOBAL_Control->Logger,
                  v49,
                  v50,
                  v51,
                  3u,
                  1u,
                  0x17u,
                  &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids,
                  v24);
              }
            }
            else
            {
              v27 = BCryptHashData(phHash, pbInput, 4u, 0);
              if ( v27 < 0 )
              {
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (v26 = WPP_GLOBAL_Control->Flags[0], (v26 & 1) == 0)
                  || (v52 = 1, WPP_GLOBAL_Control->Level < 3u) )
                {
                  v52 = 0;
                }
                v53 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                if ( v52 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v54 = *(void **)(W32GetUserSessionState(v26, WPP_GLOBAL_Control, v28) + 20504);
                  WPP_RECORDER_AND_TRACE_SF_D(
                    WPP_GLOBAL_Control->Logger,
                    v52,
                    v53,
                    v54,
                    3u,
                    1u,
                    0x18u,
                    &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids,
                    v27);
                }
              }
              else
              {
                v30 = BCryptFinishHash(phHash, *a3, v59, 0);
                if ( v30 < 0 )
                {
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (v29 = WPP_GLOBAL_Control->Flags[0], (v29 & 1) == 0)
                    || (v55 = 1, WPP_GLOBAL_Control->Level < 3u) )
                  {
                    v55 = 0;
                  }
                  v56 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                  if ( v55 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    v36 = *(void **)(W32GetUserSessionState(v29, WPP_GLOBAL_Control, v31) + 20504);
                    WPP_RECORDER_AND_TRACE_SF_D(
                      WPP_GLOBAL_Control->Logger,
                      v55,
                      v56,
                      v36,
                      3u,
                      1u,
                      0x19u,
                      &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids,
                      v30);
                  }
                }
                else
                {
                  v8 = 1;
                  *a4 = v59;
                }
              }
            }
          }
          else
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v47 = 1, WPP_GLOBAL_Control->Level < 3u) )
            {
              v47 = 0;
            }
            v48 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v47 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v43 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v21, v22) + 20504);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v47,
                v48,
                v43,
                3u,
                1u,
                0x16u,
                &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids);
            }
          }
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (v15 = WPP_GLOBAL_Control->Flags[0], (v15 & 1) == 0)
          || (v40 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v40 = 0;
        }
        v41 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v40 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v42 = *(void **)(W32GetUserSessionState(v15, WPP_GLOBAL_Control, v16) + 20504);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v40,
            v41,
            v42,
            3u,
            1u,
            0x14u,
            &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids);
        }
      }
    }
  }
  if ( phAlgorithm )
  {
    BCryptCloseAlgorithmProvider(phAlgorithm, 0);
  }
  if ( phHash )
  {
    BCryptDestroyHash(phHash);
  }
  if ( v7 )
  {
    GreDeleteFastMutex((char *)v7);
  }
  if ( !v8 && *a3 )
  {
    GreDeleteFastMutex((char *)*a3);
    *a3 = 0LL;
  }
  return v8;
}
