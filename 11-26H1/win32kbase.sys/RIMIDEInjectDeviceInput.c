/*
 * XREFs of RIMIDEInjectDeviceInput
 * Callers:
 *     ?RIMIDEInjectPartialFrameFromPointerInfo@@YAJPEAURawInputManagerDeviceObject@@PEAUtagPOINTER_TYPE_INFO@@III@Z
 *     NtUserInjectDeviceInput
 * Callees:
 *     ?InjectInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4InputTracing_RimInjectionSource@@K@Z
 *     ?RIMIDEInjectionIndexToLinkIndex@@YAHPEAURIMDEV@@KPEAGH@Z
 *     memset
 *     RIMIDESetLinkCollectionUsageValues
 *     RIMLockExclusive
 *     rimProcessDeviceBufferAndStartRead
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_dDD
 */

__int64 __fastcall RIMIDEInjectDeviceInput(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v6; // rcx
  __int64 v7; // rax
  char v8; // bp
  __int64 v9; // rdi
  int v11; // esi
  int v12; // r15d
  int *v13; // r12
  int v14; // eax
  unsigned int i; // ebx
  int v16; // eax
  __int64 v17; // rdx
  char v18; // r15
  void *v19; // r9
  char v20; // r15
  void *v21; // r9
  int v22; // ecx
  int v23; // r15d
  __int64 v24; // rax
  int v25; // r12d
  __int64 v26; // rcx
  char v27; // bl
  char v28; // r14
  __int64 v29; // rax
  __int64 v30; // rax
  struct RawInputManagerObject *v31; // r14
  unsigned __int64 *v32; // rbx
  __int64 v33; // rax
  __int64 v34; // r9
  __int64 v35; // rax
  char v36; // bl
  char v37; // di
  __int64 UserSessionState; // rax
  __int64 v40; // [rsp+28h] [rbp-90h]
  int v41; // [rsp+60h] [rbp-58h]
  int v42; // [rsp+64h] [rbp-54h] BYREF
  int v43; // [rsp+68h] [rbp-50h]
  struct RawInputManagerObject *v44; // [rsp+70h] [rbp-48h]
  unsigned __int64 *v45; // [rsp+78h] [rbp-40h]
  unsigned __int16 v46; // [rsp+C0h] [rbp+8h] BYREF
  unsigned int v47; // [rsp+D0h] [rbp+18h]

  v47 = a3;
  v6 = *(_QWORD *)(a1 + 392);
  v44 = (struct RawInputManagerObject *)v6;
  v46 = 0;
  v7 = *(_QWORD *)(a1 + 440);
  v42 = 0;
  v8 = 1;
  v9 = (a1 + 72) & -(__int64)(a1 != 0);
  v41 = 1;
  v11 = 0;
  v12 = 0;
  v13 = 0LL;
  v43 = 1;
  if ( !*(_DWORD *)(v7 + 16) )
  {
    *(_DWORD *)(v7 + 16) = 1;
  }
  v45 = (unsigned __int64 *)(v6 + 104);
  RIMLockExclusive((PULONG_PTR)(v6 + 104));
  InputTraceLogging::RIM::InjectInput(v9, a4, 1);
  if ( *((_BYTE *)v44 + 81) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v36 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v36 = 0;
    }
    v37 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v36 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v36,
        v37,
        *(void **)(UserSessionState + 20504),
        2u,
        1u,
        0x3Au,
        (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids);
    }
    v11 = -1073741637;
  }
  else
  {
    v14 = *(_DWORD *)(((a1 + 72) & -(__int64)(a1 != 0)) + 0xB8);
    if ( (v14 & 0x10) != 0 || (v14 & 8) != 0 )
    {
      v13 = &v42;
    }
    memset(*(void **)(*(_QWORD *)(v9 + 464) + 24LL), 0, *(unsigned __int16 *)(*(_QWORD *)(v9 + 464) + 44LL));
    for ( i = 0; i < v47; ++i )
    {
      if ( !(unsigned int)RIMIDEInjectionIndexToLinkIndex(
                            (struct RIMDEV *)v9,
                            *(unsigned __int16 *)(a2 + 12LL * i + 8),
                            &v46,
                            v41) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v8 = 0;
        }
        v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v21 = *(void **)(W32GetUserSessionState(3LL * i, 0LL) + 20504);
          WPP_RECORDER_AND_TRACE_SF_dDD(
            WPP_GLOBAL_Control->Logger,
            v8,
            v20,
            v21,
            2u,
            v40,
            0x38u,
            (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids);
        }
        goto LABEL_26;
      }
      v16 = *(_DWORD *)(((a1 + 72) & -(__int64)(a1 != 0)) + 0xB8);
      if ( ((v16 & 0x10) != 0 || (v16 & 8) != 0)
        && *(_WORD *)(a2 + 12LL * i) == 13
        && *(_WORD *)(a2 + 12LL * i + 2) == 84 )
      {
        v43 = *(_DWORD *)(a2 + 12LL * i + 4);
      }
      v12 = RIMIDESetLinkCollectionUsageValues(v9, 0LL, a2 + 12LL * i, v46, v13);
      if ( !v12 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v8 = 0;
        }
        v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v19 = *(void **)(W32GetUserSessionState(3LL * i, v17) + 20504);
          WPP_RECORDER_AND_TRACE_SF_dDD(
            WPP_GLOBAL_Control->Logger,
            v8,
            v18,
            v19,
            2u,
            v40,
            0x37u,
            (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids);
        }
        goto LABEL_26;
      }
      if ( *(_WORD *)(a2 + 12LL * i + 8) )
      {
        v41 = 0;
      }
    }
    if ( !v12 )
    {
LABEL_26:
      v11 = -1073741668;
      goto LABEL_62;
    }
    v22 = *(_DWORD *)(((a1 + 72) & -(__int64)(a1 != 0)) + 0xB8);
    if ( (v22 & 8) == 0 && (v22 & 0x10) == 0 )
    {
      goto LABEL_51;
    }
    v23 = v42;
    v24 = a1 + 256;
    v25 = v43;
    if ( !a1 )
    {
      v24 = 184LL;
    }
    if ( v43 == v42 )
    {
      LODWORD(v26) = v22 & 0xFFFFFFF7;
    }
    else
    {
      v26 = v22 | 8u;
      v11 = -1073741436;
      *(_DWORD *)v24 = v26;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v27 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v27 = 0;
      }
      v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v29 = W32GetUserSessionState(v26, WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v27,
          v28,
          *(void **)(v29 + 20504),
          2u,
          1u,
          0x39u,
          (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids,
          v25,
          v23);
        v30 = a1 + 256;
        if ( !a1 )
        {
          v30 = 184LL;
        }
        LODWORD(v26) = *(_DWORD *)v30;
      }
    }
    *(_DWORD *)(((a1 + 72) & -(__int64)(a1 != 0)) + 0xB8) = v26 & 0xFFFFFFEF;
    if ( v11 >= 0 )
    {
LABEL_51:
      v31 = v44;
      v32 = (unsigned __int64 *)((char *)v44 + 760);
      RIMLockExclusive((PULONG_PTR)v44 + 95);
      v33 = *(_QWORD *)(((a1 + 72) & -(__int64)(a1 != 0)) + 0x1D0);
      *(_DWORD *)(((a1 + 72) & -(__int64)(a1 != 0)) + 0xF0) = 0;
      v34 = *(unsigned __int16 *)(v33 + 44);
      v35 = a1 + 320;
      if ( !a1 )
      {
        v35 = 248LL;
      }
      *(_QWORD *)v35 = v34;
      rimProcessDeviceBufferAndStartRead(v31, (struct RIMDEV *)((a1 + 72) & -(__int64)(a1 != 0)), 1);
      RIMUnlockExclusive(v32);
    }
  }
LABEL_62:
  RIMUnlockExclusive(v45);
  return (unsigned int)v11;
}
