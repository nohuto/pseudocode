/*
 * XREFs of VidSchiCreateNativeFenceLog
 * Callers:
 *     VidSchCreateHwQueue
 * Callees:
 *     ??_GVIDMM_SCH_LOG@@AEAAPEAXI@Z
 *     ?CreateSchLog@VIDMM_SCH_LOG@@SAJPEAVVIDMM_GLOBAL@@I_KPEAPEAV1@PEAPEAXPEA_KPEAVVIDMM_PROCESS@@W4VIDMM_SCH_LOG_TYPE@@@Z
 *     ?DdiSetNativeFenceLogBuffer@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_SETNATIVEFENCELOGBUFFER@@@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall VidSchiCreateNativeFenceLog(__int64 a1)
{
  __int64 v1; // rax
  VIDMM_SCH_LOG *v2; // rsi
  __int64 v4; // r13
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rcx
  VIDMM_PROCESS *v8; // r12
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // r14d
  __int64 v12; // r15
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rsi
  ADAPTER_RENDER *v16; // rcx
  ADAPTER_RENDER *v17; // rcx
  __int64 result; // rax
  __int64 v19; // [rsp+48h] [rbp-C0h] BYREF
  VIDMM_SCH_LOG *v20; // [rsp+50h] [rbp-B8h] BYREF
  VIDMM_SCH_LOG *v21; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v24[10]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v25[10]; // [rsp+C8h] [rbp-40h] BYREF

  v1 = *(_QWORD *)(a1 + 40);
  v2 = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  v4 = *(_QWORD *)(v1 + 16);
  v5 = *(_QWORD *)(v1 + 8);
  v22 = 0LL;
  v6 = *(_QWORD *)(v4 + 24);
  v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 48) + 8LL) + 64LL);
  if ( v7 )
  {
    v8 = *(VIDMM_PROCESS **)(v7 + 8);
  }
  else
  {
    v8 = 0LL;
  }
  v9 = *(unsigned __int16 *)(v4 + 4);
  v10 = *(_QWORD *)(v6 + 696);
  if ( (unsigned int)v9 < *(_DWORD *)(v6 + 768) )
  {
    v10 += 8 * v9;
  }
  v11 = VIDMM_SCH_LOG::CreateSchLog(
          *(VIDMM_GLOBAL **)(*(_QWORD *)(v6 + 8) + 768LL),
          *(unsigned __int16 *)(*(_QWORD *)v10 + 6LL),
          3112LL,
          &v21,
          &v19,
          &v22,
          v8,
          1);
  if ( v11 >= 0 )
  {
    v12 = v19;
    v19 = 0LL;
    v23 = 0LL;
    *(_QWORD *)(v12 + 16) = 64LL;
    *(_DWORD *)(v12 + 8) = 1;
    v13 = *(unsigned __int16 *)(v4 + 4);
    v14 = *(_QWORD *)(v6 + 696);
    if ( (unsigned int)v13 < *(_DWORD *)(v6 + 768) )
    {
      v14 += 8 * v13;
    }
    v11 = VIDMM_SCH_LOG::CreateSchLog(
            *(VIDMM_GLOBAL **)(*(_QWORD *)(v6 + 8) + 768LL),
            *(unsigned __int16 *)(*(_QWORD *)v14 + 6LL),
            3112LL,
            &v20,
            &v19,
            &v23,
            v8,
            1);
    if ( v11 >= 0 )
    {
      v15 = v19;
      *(_QWORD *)(v19 + 16) = 64LL;
      *(_DWORD *)(v15 + 8) = 2;
      if ( *(_BYTE *)(v6 + 7083) )
      {
        goto LABEL_14;
      }
      if ( *(_BYTE *)(a1 + 146) )
      {
        goto LABEL_14;
      }
      memset(v24, 0, sizeof(v24));
      v16 = *(ADAPTER_RENDER **)(v6 + 8);
      v24[0] = *(_QWORD *)(a1 + 112);
      v24[3] = v22;
      LODWORD(v24[1]) = 64;
      v24[2] = v12;
      v11 = ADAPTER_RENDER::DdiSetNativeFenceLogBuffer(v16, (struct _DXGKARG_SETNATIVEFENCELOGBUFFER *)v24);
      if ( v11 >= 0 )
      {
        memset(v25, 0, sizeof(v25));
        v17 = *(ADAPTER_RENDER **)(v6 + 8);
        v25[0] = *(_QWORD *)(a1 + 112);
        v25[3] = v23;
        LODWORD(v25[1]) = 64;
        v25[2] = v15;
        v11 = ADAPTER_RENDER::DdiSetNativeFenceLogBuffer(v17, (struct _DXGKARG_SETNATIVEFENCELOGBUFFER *)v25);
        if ( v11 >= 0 )
        {
LABEL_14:
          *(_QWORD *)(a1 + 280) = v21;
          *(_QWORD *)(a1 + 304) = v20;
          result = 0LL;
          *(_QWORD *)(a1 + 288) = v12;
          *(_QWORD *)(a1 + 312) = v15;
          return result;
        }
      }
    }
    v2 = v20;
  }
  if ( v21 )
  {
    VIDMM_SCH_LOG::`scalar deleting destructor'(v21);
  }
  if ( v2 )
  {
    VIDMM_SCH_LOG::`scalar deleting destructor'(v2);
  }
  return (unsigned int)v11;
}
