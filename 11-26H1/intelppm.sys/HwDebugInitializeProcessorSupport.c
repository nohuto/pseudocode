/*
 * XREFs of HwDebugInitializeProcessorSupport
 * Callers:
 *     HwDebugDiagnosticRegistryHandler
 *     InitCommonPerfStateContext
 * Callees:
 *     _guard_dispatch_icall
 *     HwDebugCreateRegisterGroup
 *     WPP_RECORDER_SF_D
 */

char __fastcall HwDebugInitializeProcessorSupport(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  int v6; // eax
  __int64 v7; // xmm0_8
  int v8; // eax
  int v9; // edx
  __int64 v10; // xmm0_8
  int RegisterGroup; // eax
  __int64 v12; // rdi
  char v14[4]; // [rsp+28h] [rbp-38h]
  __int64 v15; // [rsp+28h] [rbp-38h]
  __int128 v16; // [rsp+30h] [rbp-30h] BYREF
  __int128 v17; // [rsp+40h] [rbp-20h] BYREF
  __int128 v18; // [rsp+50h] [rbp-10h]

  v3 = (int)a3;
  v17 = 0LL;
  v18 = 0LL;
  if ( qword_140019600 && !(_DWORD)a3 )
  {
    v6 = qword_140019600(&v17);
    if ( v6 >= 0 )
    {
      v7 = *(_QWORD *)((char *)&v17 + 1);
      *(_BYTE *)(a1 + 1224) = v17;
      v8 = *(_DWORD *)((char *)&v17 + 9);
      *(_QWORD *)(a1 + 1225) = v7;
      *(_DWORD *)(a1 + 1233) = v8;
      *(_WORD *)(a1 + 1237) = *(_WORD *)((char *)&v17 + 13);
      *(_BYTE *)(a1 + 1239) = HIBYTE(v17);
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v14 = v6;
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)3,
        0x20u,
        (LPGUID)&WPP_b952c7c2e916330752044d57dc17ed95_Traceguids,
        *(_DWORD *)v14);
    }
  }
  v9 = LOBYTE(Globals[2 * v3 + 297]);
  v10 = *(__int64 *)((char *)&Globals[2 * v3 + 297] + 1);
  *(_DWORD *)((char *)&v18 + 9) = *(_DWORD *)((char *)&Globals[2 * v3 + 298] + 1);
  *(_WORD *)((char *)&v18 + 13) = *(_WORD *)((char *)&Globals[2 * v3 + 298] + 5);
  LOBYTE(RegisterGroup) = HIBYTE(Globals[2 * v3 + 298]);
  LOBYTE(v18) = v9;
  *(_QWORD *)((char *)&v18 + 1) = v10;
  HIBYTE(v18) = RegisterGroup;
  if ( v9 + (unsigned __int8)v17 )
  {
    v12 = 0LL;
    v16 = 0LL;
    while ( 1 )
    {
      if ( (unsigned int)v12 >= 2 )
      {
        *(_OWORD *)(a2 + ((16 * v3) | 8)) = v16;
        return RegisterGroup;
      }
      RegisterGroup = HwDebugCreateRegisterGroup(a1, v12, a3, (__int64)&v17, (__int64 **)&v16 + v12, v3);
      if ( RegisterGroup < 0 )
      {
        break;
      }
      v12 = (unsigned int)(v12 + 1);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v15) = RegisterGroup;
      LOBYTE(RegisterGroup) = WPP_RECORDER_SF_D(
                                WPP_GLOBAL_Control->AutoLogContext,
                                2u,
                                (ULONG)3,
                                0x21u,
                                (LPGUID)&WPP_b952c7c2e916330752044d57dc17ed95_Traceguids,
                                v15);
    }
  }
  return RegisterGroup;
}
