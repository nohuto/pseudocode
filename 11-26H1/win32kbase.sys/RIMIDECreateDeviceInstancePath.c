/*
 * XREFs of RIMIDECreateDeviceInstancePath
 * Callers:
 *     RIMIDECreatePseudoHIDDevice
 *     RIMIDECreatePseudoMouseOrKeyboardDevice
 * Callees:
 *     ?RtlUnicodeStringPrintf@@YAJPEAU_UNICODE_STRING@@PEBGZZ
 *     isChildPartition
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMIDECreateDeviceInstancePath(__int64 a1, __int64 a2, __int64 a3, struct _UNICODE_STRING *a4)
{
  unsigned int v5; // esi
  unsigned int v6; // r14d
  int v7; // ebp
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  char v11; // di
  char v12; // si
  void *v13; // r9
  __int64 UserSessionState; // rax
  const unsigned __int16 *v15; // rdx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  char v21; // di
  char v22; // si
  void *v23; // r9
  __int64 v24; // rax
  __int64 v25; // rax
  char v26; // di
  char v27; // si
  __int64 v28; // rax
  __int64 v29; // rax

  v5 = (unsigned __int16)a3;
  v6 = (unsigned __int16)a2;
  v7 = a1;
  v8 = -1073741823;
  if ( isChildPartition(a1, a2, a3) )
  {
    if ( v7 )
    {
      if ( v7 != 1 )
      {
        if ( v7 != 2 )
        {
          v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 2u;
          v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v13 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v9) + 20504);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v11,
              v12,
              v13,
              2u,
              1u,
              0x11u,
              (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids,
              v7);
          }
          return v8;
        }
        UserSessionState = W32GetUserSessionState(v10, v9);
        v15 = L"\\??\\Microsoft HID RID\\c\\%04X_%04X\\%u";
        goto LABEL_15;
      }
      v19 = W32GetUserSessionState(v10, v9);
      v16 = RtlUnicodeStringPrintf(a4, L"\\??\\Microsoft Keyboard RID\\c\\%u", *(unsigned int *)(v19 + 232));
    }
    else
    {
      v20 = W32GetUserSessionState(v10, v9);
      v16 = RtlUnicodeStringPrintf(a4, L"\\??\\Microsoft Mouse RID\\c\\%u", *(unsigned int *)(v20 + 232));
    }
LABEL_32:
    v8 = v16;
    if ( v16 >= 0 )
    {
      v29 = W32GetUserSessionState(v18, v17);
      ++*(_DWORD *)(v29 + 232);
    }
    else
    {
      v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v26,
          v27,
          *(void **)(v28 + 20504),
          2u,
          1u,
          0x13u,
          (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids,
          v8);
      }
    }
    return v8;
  }
  switch ( v7 )
  {
    case 0:
      v25 = W32GetUserSessionState(v10, v9);
      v16 = RtlUnicodeStringPrintf(a4, L"\\??\\Microsoft Mouse RID\\%u", *(unsigned int *)(v25 + 232));
      goto LABEL_32;
    case 1:
      v24 = W32GetUserSessionState(v10, v9);
      v16 = RtlUnicodeStringPrintf(a4, L"\\??\\Microsoft Keyboard RID\\%u", *(unsigned int *)(v24 + 232));
      goto LABEL_32;
    case 2:
      UserSessionState = W32GetUserSessionState(v10, v9);
      v15 = L"\\??\\Microsoft HID RID\\%04X_%04X\\%u";
LABEL_15:
      v16 = RtlUnicodeStringPrintf(a4, v15, v6, v5, *(_DWORD *)(UserSessionState + 232));
      goto LABEL_32;
  }
  v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 2u;
  v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v23 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v9) + 20504);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v21,
      v22,
      v23,
      2u,
      1u,
      0x12u,
      (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids,
      v7);
  }
  return v8;
}
