/*
 * XREFs of RaidPowerPassToMiniPort
 * Callers:
 *     RaidAdapterPowerUpDeviceCompletion
 *     RaidAdapterStopOnPowerdown
 * Callees:
 *     RaAdapterStartPowerIo
 *     RaInitializePower
 *     WPP_SF_qqq
 *     WPP_SF_qqqD
 *     WPP_SF_qqqq
 */

__int64 __fastcall RaidPowerPassToMiniPort(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rbp
  __int64 v8; // rcx
  _WORD *v9; // rdi
  __int64 v10; // rdx
  bool v11; // cf
  int v12; // ecx
  __int64 v13; // rax
  _QWORD *v14; // r8
  __int64 v15; // rcx
  char v16; // r9
  __int64 v17; // rax
  int v18; // r10d
  unsigned int started; // ebp
  __int64 v21; // [rsp+30h] [rbp-48h]
  _QWORD v22[4]; // [rsp+40h] [rbp-38h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  v4 = *(_QWORD *)(a2 + 184);
  v22[0] = 0LL;
  if ( *(_DWORD *)v3 == 1431193940 )
  {
    v3 = *(_QWORD *)(v3 + 24);
  }
  v8 = *(_QWORD *)(v3 + 4616);
  v9 = (_WORD *)(v3 + 4448);
  if ( v8 )
  {
    goto LABEL_4;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 3u )
  {
    WPP_SF_qqq(
      WPP_GLOBAL_Control->Logger,
      0x3Bu,
      (__int64)&WPP_e3b6a2d25f5f37aeeda4be65bc0b3b93_Traceguids,
      a2,
      v3 + 4448,
      v3);
  }
  RaInitializePower(v3, a2);
  v8 = *(_QWORD *)(v3 + 4616);
  if ( v8 )
  {
LABEL_4:
    v22[2] = v8 + 48;
    v10 = v8 + 1200;
    *(_BYTE *)(v3 + 4624) = 1;
    v22[3] = v8 + 944;
    v11 = *(_BYTE *)(v3 + 4625) != 0;
    v22[1] = v8 + 1200;
    v12 = v11 ? 2304 : 256;
    if ( *(_DWORD *)v3 == 1314275652 )
    {
      v13 = v3 + 274;
    }
    else
    {
      v13 = v3 + 482;
      if ( *(_DWORD *)v3 != 1094997074 )
      {
        v13 = 98LL;
      }
    }
    v14 = (_QWORD *)(v3 + 4504);
    if ( *(_BYTE *)v13 == 1 )
    {
      *(_DWORD *)(v3 + 4472) = v12;
      *(_QWORD *)(v3 + 4544) = 0LL;
      *(_QWORD *)(v3 + 4528) = a2;
      *v9 = 8;
      *(_BYTE *)(v3 + 4450) = 40;
      *(_DWORD *)(v3 + 4456) = 1397899864;
      *(_DWORD *)(v3 + 4460) = 1;
      *(_DWORD *)(v3 + 4464) = 168;
      *(_DWORD *)(v3 + 4468) = 36;
      *(_WORD *)(v3 + 4484) = 2;
      *(_DWORD *)(v3 + 4488) = *(_DWORD *)(v3 + 5672);
      *(_DWORD *)(v3 + 4568) = 144;
      *(_DWORD *)(v3 + 4500) = 128;
      *(_QWORD *)(v3 + 4512) = 0LL;
      *(_DWORD *)(v3 + 4508) = 0;
      *(_DWORD *)v14 = 1;
      *(_WORD *)(v3 + 4576) = 1;
      *(_DWORD *)(v3 + 4580) = 4;
      *(_WORD *)(v3 + 4578) = *(_WORD *)(v3 + 56);
      *(_WORD *)(v3 + 4584) = 0;
      *(_BYTE *)(v3 + 4586) = 0;
      v15 = *(unsigned int *)(v3 + 4568);
      *(_DWORD *)((char *)v9 + v15) = 97;
      *(_DWORD *)((char *)v9 + v15 + 4) = 12;
      *(_DWORD *)((char *)v9 + v15 + 16) = *(_DWORD *)(v4 + 32);
      *(_DWORD *)((char *)v9 + v15 + 12) = *(_DWORD *)(v4 + 24);
      *((_BYTE *)v9 + v15 + 8) = 1;
    }
    else
    {
      *(_QWORD *)(v3 + 4496) = 0LL;
      *(_BYTE *)(v3 + 4450) = 36;
      *(_QWORD *)(v3 + 4472) = 0LL;
      *(_DWORD *)(v3 + 4464) = 0;
      *v9 = 88;
      *(_DWORD *)(v3 + 4512) = *(_DWORD *)(v4 + 32);
      *(_DWORD *)(v3 + 4456) = *(_DWORD *)(v4 + 24);
      *(_DWORD *)(v3 + 4460) = v12;
      *(_DWORD *)(v3 + 4468) = *(_DWORD *)(v3 + 5672);
      *(_DWORD *)(v3 + 4452) = 1;
    }
    v16 = *(_BYTE *)(v3 + 4450);
    v17 = 316LL;
    v18 = *(_DWORD *)v3;
    if ( v16 == 40 )
    {
      if ( v18 != 1314275652 )
      {
        v17 = 524LL;
      }
      if ( ((*(_DWORD *)(v17 + v3) + 7) & 0xFFFFFFF8) != 0 )
      {
        *(_QWORD *)(v3 + 4552) = v10;
      }
    }
    else
    {
      if ( v18 != 1314275652 )
      {
        v17 = 524LL;
      }
      if ( ((*(_DWORD *)(v17 + v3) + 7) & 0xFFFFFFF8) != 0 )
      {
        *v14 = v10;
      }
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      if ( v16 == 40 )
      {
        v14 = (_QWORD *)(v3 + 4552);
      }
      WPP_SF_qqqq(
        WPP_GLOBAL_Control->Logger,
        0x3Du,
        (__int64)&WPP_e3b6a2d25f5f37aeeda4be65bc0b3b93_Traceguids,
        a2,
        v3 + 4448,
        *v14,
        v3);
    }
    started = RaAdapterStartPowerIo(a1, a2, v3 + 4448, (__int64)v22, a3);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      LODWORD(v21) = started;
      WPP_SF_qqqD(
        WPP_GLOBAL_Control->Logger,
        0x3Eu,
        (__int64)&WPP_e3b6a2d25f5f37aeeda4be65bc0b3b93_Traceguids,
        a2,
        v3 + 4448,
        v3,
        v21);
    }
    return started;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 3u )
    {
      WPP_SF_qqq(
        WPP_GLOBAL_Control->Logger,
        0x3Cu,
        (__int64)&WPP_e3b6a2d25f5f37aeeda4be65bc0b3b93_Traceguids,
        a2,
        v3 + 4448,
        v3);
    }
    return 3221225495LL;
  }
}
