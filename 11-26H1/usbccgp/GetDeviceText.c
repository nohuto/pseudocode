/*
 * XREFs of GetDeviceText @ 0x14002AC38
 * Callers:
 *     DispatchPdoPnp @ 0x140011384 (DispatchPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x140008EEC (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qs @ 0x14000E69C (WPP_RECORDER_SF_qs.c)
 *     WPP_RECORDER_SF_dq @ 0x140010134 (WPP_RECORDER_SF_dq.c)
 *     WPP_RECORDER_SF_Dd @ 0x140010D38 (WPP_RECORDER_SF_Dd_ea_140010D38.c)
 *     memmove @ 0x1400154C0 (memmove.c)
 *     PdoGetStringDescriptor @ 0x14002B1B8 (PdoGetStringDescriptor.c)
 *     HandlePdoLocationInformation @ 0x14002B3D4 (HandlePdoLocationInformation.c)
 */

__int64 __fastcall GetDeviceText(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // r8
  __int64 v4; // r13
  __int64 v6; // rbx
  _QWORD *v7; // r12
  _QWORD *v8; // r15
  char v9; // al
  int v10; // r8d
  int v11; // edx
  unsigned int StringDescriptor; // ebx
  char *v13; // r15
  __int64 v14; // rcx
  unsigned __int64 v15; // rax
  _WORD *v16; // rax
  int v17; // edx
  _WORD *v18; // r12
  __int64 v20; // rcx
  void *Pool2; // rax
  int v22; // edx
  void *v23; // rsi
  int v24; // edx
  int v25; // r9d
  _WORD *v26; // rax
  int v27; // edx
  size_t v28; // r15
  __int64 v29; // rcx
  void *v30; // rax
  void *v31; // rbx
  int v32; // [rsp+20h] [rbp-68h]
  __int64 v33; // [rsp+40h] [rbp-48h]
  char Size; // [rsp+90h] [rbp+8h]
  size_t Sizea; // [rsp+90h] [rbp+8h]
  unsigned __int64 v36; // [rsp+98h] [rbp+10h] BYREF
  PVOID P; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v38; // [rsp+A8h] [rbp+20h]

  v2 = *(_QWORD *)(a2 + 184);
  v3 = a1[29];
  v38 = v3;
  v4 = a2;
  LODWORD(v36) = 0;
  LODWORD(a2) = *(_DWORD *)(v2 + 8);
  v33 = v2;
  P = 0LL;
  if ( (_DWORD)a2 )
  {
    if ( (_DWORD)a2 == 1 )
    {
      StringDescriptor = HandlePdoLocationInformation(a1, v4);
    }
    else
    {
      StringDescriptor = *(_DWORD *)(v4 + 48);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_Dd(
          a1[49],
          a2,
          2,
          54,
          (__int64)&WPP_54beca300c4a353e079921b0991edb26_Traceguids,
          a2,
          *(_DWORD *)(v4 + 48));
    }
LABEL_23:
    if ( (StringDescriptor & 0x80000000) != 0 )
      goto LABEL_24;
LABEL_45:
    v13 = (char *)P;
LABEL_18:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qs(
        a1[49],
        4u,
        2u,
        0x37u,
        (__int64)&WPP_54beca300c4a353e079921b0991edb26_Traceguids,
        a1[28],
        *(const char **)(v4 + 56));
    goto LABEL_25;
  }
  v6 = a1[30];
  if ( *(_QWORD *)(v6 + 64) )
  {
    v20 = 256LL;
    if ( ExDefaultNonPagedPoolType == 1 )
      v20 = 64LL;
    Pool2 = (void *)ExAllocatePool2(v20, *(unsigned __int16 *)(v6 + 56) + 2LL, 1130525525LL);
    v23 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, *(const void **)(v6 + 64), *(unsigned __int16 *)(v6 + 56));
      *(_QWORD *)(v4 + 56) = v23;
      StringDescriptor = 0;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return StringDescriptor;
      LOBYTE(v24) = 4;
      WPP_RECORDER_SF_q(a1[49], v24, 2, 44, (__int64)&WPP_54beca300c4a353e079921b0991edb26_Traceguids, a1[28]);
      goto LABEL_45;
    }
    StringDescriptor = -1073741670;
    *(_QWORD *)(v4 + 56) = 0LL;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return StringDescriptor;
    v25 = 45;
    goto LABEL_48;
  }
  if ( *(_QWORD *)(v6 + 16) )
  {
    v7 = a1 + 28;
    v8 = a1 + 49;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_q(*v8, a2, 2, 46, (__int64)&WPP_54beca300c4a353e079921b0991edb26_Traceguids, *v7);
      v3 = v38;
    }
    v9 = *(_BYTE *)(*(_QWORD *)(v6 + 16) + 7LL);
    if ( v9 )
      goto LABEL_11;
  }
  else
  {
    v7 = a1 + 28;
    v8 = a1 + 49;
  }
  a2 = ***(_QWORD ***)(v6 + 8);
  v9 = *(_BYTE *)(a2 + 8);
  Size = v9;
  if ( v9 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v7 = a1 + 28;
      v8 = a1 + 49;
      WPP_RECORDER_SF_dq(a1[49], a2, v3, 0, v32, *(_BYTE *)(a2 + 2), a1[28]);
      v9 = Size;
    }
    goto LABEL_11;
  }
  if ( GenericCompositeUSBDeviceString )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_q(*v8, a2, 2, 48, (__int64)&WPP_54beca300c4a353e079921b0991edb26_Traceguids, *v7);
    }
    v26 = GenericCompositeUSBDeviceString;
    v27 = 0;
    while ( *v26 )
    {
      ++v27;
      ++v26;
    }
    v28 = (unsigned int)(2 * v27);
    v29 = 256LL;
    if ( ExDefaultNonPagedPoolType == 1 )
      v29 = 64LL;
    v30 = (void *)ExAllocatePool2(v29, v28 + 2, 1130525525LL);
    v31 = v30;
    if ( v30 )
    {
      memmove(v30, GenericCompositeUSBDeviceString, v28);
      *(_QWORD *)(v4 + 56) = v31;
      StringDescriptor = 0;
      goto LABEL_45;
    }
    StringDescriptor = -1073741670;
    *(_QWORD *)(v4 + 56) = 0LL;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return StringDescriptor;
    v25 = 49;
LABEL_48:
    LOBYTE(v22) = 2;
    WPP_RECORDER_SF_(a1[49], v22, 8, v25, (__int64)&WPP_54beca300c4a353e079921b0991edb26_Traceguids);
    return StringDescriptor;
  }
  if ( !*(_BYTE *)(v3 + 111) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_q(*v8, a2, 2, 51, (__int64)&WPP_54beca300c4a353e079921b0991edb26_Traceguids, *v7);
    }
    StringDescriptor = *(_DWORD *)(v4 + 48);
    goto LABEL_23;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_q(*v8, a2, 2, 50, (__int64)&WPP_54beca300c4a353e079921b0991edb26_Traceguids, *v7);
    v3 = v38;
  }
  v9 = *(_BYTE *)(v3 + 111);
  v7 = a1 + 28;
  v8 = a1 + 49;
LABEL_11:
  v10 = *(unsigned __int16 *)(v33 + 18);
  if ( !(_WORD)v10 )
    v10 = 1033;
  LOBYTE(a2) = v9;
  StringDescriptor = PdoGetStringDescriptor((_DWORD)a1, a2, v10, (unsigned int)&P, (__int64)&v36);
  if ( (StringDescriptor & 0x80000000) == 0 )
  {
    v13 = (char *)P;
    v14 = 256LL;
    v15 = ((unsigned __int64)*(unsigned __int8 *)P - 2) >> 1;
    v36 = v15;
    if ( ExDefaultNonPagedPoolType == 1 )
      v14 = 64LL;
    Sizea = (unsigned int)(2 * v15);
    v16 = (_WORD *)ExAllocatePool2(v14, Sizea + 2, 1130525525LL);
    v18 = v16;
    if ( !v16 )
    {
      StringDescriptor = -1073741670;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v17) = 2;
        WPP_RECORDER_SF_(a1[49], v17, 8, 52, (__int64)&WPP_54beca300c4a353e079921b0991edb26_Traceguids);
      }
      goto LABEL_25;
    }
    memmove(v16, v13 + 2, Sizea);
    v18[(unsigned int)v36] = 0;
    *(_QWORD *)(v4 + 56) = v18;
    goto LABEL_18;
  }
  *(_QWORD *)(v4 + 56) = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_q(*v8, v11, 8, 53, (__int64)&WPP_54beca300c4a353e079921b0991edb26_Traceguids, *v7);
  }
LABEL_24:
  v13 = (char *)P;
LABEL_25:
  if ( v13 )
    ExFreePoolWithTag(v13, 0x43627355u);
  return StringDescriptor;
}
