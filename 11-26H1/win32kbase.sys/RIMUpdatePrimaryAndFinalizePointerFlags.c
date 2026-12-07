/*
 * XREFs of RIMUpdatePrimaryAndFinalizePointerFlags
 * Callers:
 *     RIMCompletePointerDeviceFrame
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMApiSetIsPointerInputTypeRedirected
 *     RIMCmActiveContactsBeginNoButton
 *     RIMCmActiveContactsNext
 *     RIMCmIsContactDeliveringPointerData
 *     RIMCmIsContactSuppressed
 *     rimFinalizePointerFlags
 *     RIMGetPointerInputType
 *     rimIsPointerDevicePrimaryContactDown
 *     RIMUpdatePrimaryDevice
 */

void __fastcall RIMUpdatePrimaryAndFinalizePointerFlags(__int64 a1, __int64 a2)
{
  int v2; // r15d
  __int64 *v4; // rbp
  int v5; // r12d
  __int64 **v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // esi
  __int64 *v11; // xmm1_8
  _QWORD *v12; // r14
  int v13; // edx
  __int64 *v14; // rbx
  _DWORD *v15; // rcx
  BOOL v16; // r14d
  unsigned int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  int IsPointerInputTypeRedirected; // eax
  __int64 v21; // r8
  __int64 v22; // rcx
  int v23; // r14d
  __int64 v24; // rdx
  _DWORD *v25; // rax
  int v26; // ecx
  int v27; // eax
  int v28; // ebp
  __int64 v29; // rcx
  int v30; // ebx
  __int64 v31; // rdx
  __int64 v32; // r8
  bool v33; // zf
  int IsContactDeliveringPointerData; // [rsp+28h] [rbp-70h]
  __int128 v35; // [rsp+30h] [rbp-68h] BYREF
  __int64 *v36; // [rsp+40h] [rbp-58h]
  __int64 *v37; // [rsp+48h] [rbp-50h] BYREF

  v2 = 0;
  IsContactDeliveringPointerData = 0;
  v4 = 0LL;
  v5 = 0;
  v7 = RIMCmActiveContactsBeginNoButton(&v37, a2);
  v10 = 1;
  v11 = v7[2];
  v35 = *(_OWORD *)v7;
  v36 = v11;
  while ( 1 )
  {
    v12 = (_QWORD *)(a2 + 1008);
    if ( !*(_DWORD *)(a2 + 1016) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 470);
    }
    if ( !*v12 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 64);
    }
    if ( !*(_DWORD *)(a2 + 1016) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 65);
    }
    if ( DWORD2(v35) == *(_DWORD *)(a2 + 1016)
      && v36 == (__int64 *)(*(_QWORD *)(a2 + 1008) + 16LL * *(unsigned int *)(a2 + 1016))
      && (_QWORD *)v35 == v12 )
    {
      break;
    }
    v13 = *((_DWORD *)v36 + 667);
    v14 = v36 - 2;
    v15 = (_DWORD *)v36 + 607;
    if ( (v13 & 2) == 0 && (*v15 & 2) != 0 )
    {
      v2 = 1;
    }
    v16 = (v13 & 4) == 0 && (*v15 & 4) != 0;
    if ( (v14[4] & 2) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1876);
    }
    if ( (v14[4] & 4) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1877);
    }
    if ( (unsigned int)RIMCmIsContactDeliveringPointerData((__int64)v14) )
    {
      ++v5;
    }
    if ( (*((_DWORD *)v14 + 591) & 1) != 0 )
    {
      if ( !*(_QWORD *)(a2 + 1032) && (v2 || v16) && !v4 && !(unsigned int)RIMCmIsContactSuppressed((__int64)v14) )
      {
        IsContactDeliveringPointerData = RIMCmIsContactDeliveringPointerData((__int64)v14);
        v4 = v14;
      }
      rimFinalizePointerFlags(a1, a2, v14);
    }
    RIMCmActiveContactsNext(a2, (__int64 **)&v35);
    v2 = 0;
  }
  if ( v4 && (!v5 || v5 == 1 && IsContactDeliveringPointerData) )
  {
    if ( *(_QWORD *)(a2 + 1032) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1913);
    }
    *((_DWORD *)v4 + 8) |= 8u;
    *((_DWORD *)v4 + 611) |= 0x4000000u;
    *(_QWORD *)(a2 + 1032) = v4;
  }
  if ( *(_QWORD *)(a2 + 1032) )
  {
    v17 = RIMGetPointerInputType(a2, v8, v9);
    IsPointerInputTypeRedirected = RIMApiSetIsPointerInputTypeRedirected(v17, v18, v19);
    v22 = *(_QWORD *)(a2 + 1032);
    v23 = IsPointerInputTypeRedirected;
    v24 = *(unsigned int *)(v22 + 2684);
    v25 = (_DWORD *)(v22 + 2444);
    if ( (v24 & 2) != 0 || (v26 = 1, (*v25 & 2) == 0) )
    {
      v26 = 0;
    }
    if ( (v24 & 4) != 0 || (v33 = (*v25 & 4) == 0, v27 = 1, v33) )
    {
      v27 = 0;
    }
    if ( v26 || (v28 = 0, v27) )
    {
      v28 = 1;
    }
    v29 = *(_QWORD *)(a1 + 480);
    if ( v29 )
    {
      v30 = RIMGetPointerInputType(v29, v24, v21);
      if ( (v30 == (unsigned int)RIMGetPointerInputType(a2, v31, v32)
         || (unsigned int)rimIsPointerDevicePrimaryContactDown(*(_QWORD *)(a1 + 480))
         || !(unsigned int)rimIsPointerDevicePrimaryContactDown(a2))
        && (!*(_DWORD *)(a1 + 488) || v23) )
      {
        v10 = 0;
      }
    }
    if ( v28 && v10 )
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 1032) + 2444LL) |= 0x2000u;
      RIMUpdatePrimaryDevice(a1, a2, v21);
    }
  }
}
