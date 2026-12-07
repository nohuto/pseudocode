/*
 * XREFs of RIMAllocateHidConfigDesc
 * Callers:
 *     RIMCreateHidDesc
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     RIMDeliverConfigRequest
 *     RIMFreeHidDesc
 *     RIMGetDeviceParent
 *     RIMIsParentCommon
 *     RIMIsTouchPointerDevice
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_S
 */

char *__fastcall RIMAllocateHidConfigDesc(
        __int64 a1,
        __int64 a2,
        _DEVICE_OBJECT *a3,
        __int64 a4,
        unsigned __int16 *a5,
        __int64 a6)
{
  char v9; // bl
  char v10; // di
  __int64 UserSessionState; // rax
  char v12; // r14
  char v13; // r12
  int v14; // ebx
  int v15; // edi
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  char *v19; // r13
  char v20; // bp
  char v21; // di
  const wchar_t *v22; // rbx
  __int64 v23; // rax
  PVOID v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  char v28; // r14
  char v29; // di
  int v30; // ebx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // r8
  char v34; // bp
  char v35; // r12
  __int64 v36; // rax
  int v37; // r12d
  __int64 i; // rbp
  __int64 v39; // rcx
  __int64 v40; // rcx
  int v41; // ebp
  ULONG v42; // r9d
  char v43; // bl
  char v44; // di
  __int64 v45; // rax
  __int64 v46; // rcx
  int v47; // ebp
  __int64 v48; // r8
  char v49; // bl
  char v50; // di
  __int64 v51; // rax
  USHORT v52; // [rsp+30h] [rbp-48h]
  int v53; // [rsp+40h] [rbp-38h]

  if ( !a4 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v9 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v9 = 0;
    }
    v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        *(void **)(UserSessionState + 20504),
        3u,
        1u,
        0x2Eu,
        (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids);
    }
    return 0LL;
  }
  if ( !a5[4] )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v12 = 0;
    }
    v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = *a5;
      v15 = a5[1];
      v16 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(v16 + 20504),
        3u,
        1u,
        0x2Fu,
        (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
        v15,
        v14);
    }
    return 0LL;
  }
  v19 = (char *)Win32AllocPoolZInitImpl(256LL, 0x78uLL, 1147695954LL);
  if ( !v19 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v20 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v20 = 0;
    }
    v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v22 = *(const wchar_t **)(a2 + 200);
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v17, v18);
      WPP_RECORDER_AND_TRACE_SF_S(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
        *(void **)(v23 + 20504),
        3u,
        1u,
        0x30u,
        (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
        v22);
    }
    return 0LL;
  }
  v25 = Win32AllocPoolZInitImpl(64LL, a5[4], 1886417746LL);
  *((_QWORD *)v19 + 4) = v25;
  if ( !v25 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v28 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v28 = 0;
    }
    v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v30 = a5[4];
      v31 = W32GetUserSessionState(WPP_GLOBAL_Control, v26, v27);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v28,
        v29,
        *(void **)(v31 + 20504),
        3u,
        1u,
        0x31u,
        (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
        v30);
    }
    goto LABEL_87;
  }
  *(_OWORD *)(v19 + 40) = *(_OWORD *)a5;
  *(_OWORD *)(v19 + 56) = *((_OWORD *)a5 + 1);
  *(_OWORD *)(v19 + 72) = *((_OWORD *)a5 + 2);
  *(_OWORD *)(v19 + 88) = *((_OWORD *)a5 + 3);
  *((_QWORD *)v19 + 2) = a4;
  *((_QWORD *)v19 + 13) = *(_QWORD *)a6;
  *((_DWORD *)v19 + 28) = *(_DWORD *)(a6 + 8);
  if ( !(unsigned int)RIMGetDeviceParent(a3, a2, v27) )
  {
    v34 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v35 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v34 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v32, v33);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v34,
        v35,
        *(void **)(v36 + 20504),
        3u,
        1u,
        0x32u,
        (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids);
    }
  }
  v37 = 0;
  for ( i = *(_QWORD *)(a1 + 424); ; i = *(_QWORD *)(i + 40) )
  {
    if ( !i )
    {
      goto LABEL_77;
    }
    if ( (*(_DWORD *)(i + 168) & 0x400) == 0 && (*(_DWORD *)(i + 184) & 0x80u) != 0 )
    {
      v39 = *(_QWORD *)(i + 480);
      if ( *(_DWORD *)(v39 + 24) == 7 || (unsigned int)RIMIsTouchPointerDevice(v39) )
      {
        if ( (unsigned int)RIMIsParentCommon(
                             a2,
                             i,
                             (__int64)v19,
                             *(_WORD *)(*(_QWORD *)(i + 464) + 110LL),
                             *(_WORD *)(*(_QWORD *)(i + 464) + 112LL)) )
        {
          break;
        }
      }
    }
  }
  v40 = *(_QWORD *)(i + 480);
  v27 = (unsigned int)-__CFSHR__(*(_DWORD *)(v40 + 368), 13);
  if ( (*(_DWORD *)(i + 184) & 0x80u) != 0 && (unsigned int)RIMIsTouchPointerDevice(v40, v26, v27) )
  {
    v37 = 1;
  }
  if ( !(_DWORD)v27 )
  {
LABEL_77:
    *(_DWORD *)(a2 + 48) = 3;
    return v19;
  }
  v41 = *(_DWORD *)(a1 + 84);
  if ( v37 )
  {
    if ( (v41 & 0x10) != 0 )
    {
      *(_DWORD *)(a2 + 168) |= 0x800u;
      v42 = 2;
LABEL_68:
      v47 = RIMDeliverConfigRequest((struct RIMDEV *)a2, (__int64)v19, 82, v42);
      if ( v47 < 0 )
      {
        v49 = 0;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
        {
          v46 = WPP_GLOBAL_Control->Flags[0];
          if ( (v46 & 1) != 0 && WPP_GLOBAL_Control->Level >= 3u )
          {
            v49 = 1;
          }
        }
        v50 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v49 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v51 = W32GetUserSessionState(v46, WPP_GLOBAL_Control, v48);
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v49,
            v50,
            *(void **)(v51 + 20504),
            3u,
            1u,
            0x35u,
            (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
            v47);
        }
      }
      goto LABEL_77;
    }
    v43 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v44 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v43 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v45 = W32GetUserSessionState(WPP_GLOBAL_Control, v26, v27);
      v53 = v41;
      v52 = 51;
LABEL_86:
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v43,
        v44,
        *(void **)(v45 + 20504),
        3u,
        1u,
        v52,
        (GUID *)&WPP_3130e51692ac30c6ef930fb511443ae2_Traceguids,
        v53);
    }
  }
  else
  {
    if ( (v41 & 8) != 0 )
    {
      *(_DWORD *)(a2 + 168) |= 0x1000u;
      v42 = 3;
      goto LABEL_68;
    }
    v43 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v44 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v43 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v45 = W32GetUserSessionState(WPP_GLOBAL_Control, v26, v27);
      v53 = v41;
      v52 = 52;
      goto LABEL_86;
    }
  }
LABEL_87:
  RIMFreeHidDesc(v19, v26, v27);
  return 0LL;
}
