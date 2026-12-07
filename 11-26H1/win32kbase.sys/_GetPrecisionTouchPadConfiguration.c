/*
 * XREFs of _GetPrecisionTouchPadConfiguration
 * Callers:
 *     xxxSystemParametersInfo
 * Callees:
 *     Feature_TouchpadGestureImprovements2__private_IsEnabledDeviceUsageNoInline
 *     Feature_TouchpadMechanicalForce__private_IsEnabledDeviceUsageNoInline
 *     IsLegacyTouchPad
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     TryUpdatePTPConfigFromRegistry
 *     UpdateTPCurrentActiveState
 */

__int64 __fastcall GetPrecisionTouchPadConfiguration(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // ecx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned __int64 *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 i; // rbp
  int v17; // eax
  int v18; // edx
  unsigned int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // eax
  unsigned int v23; // r8d
  unsigned int v24; // r8d
  unsigned int v25; // r8d
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // edx
  unsigned int v29; // edx
  int v30; // eax
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // r8d
  unsigned int v34; // ecx
  unsigned int v35; // r8d
  unsigned int v36; // ecx
  unsigned int v37; // r8d
  unsigned int v38; // r8d
  int v39; // eax
  int v40; // ecx

  if ( a1 && *(_DWORD *)a1 > 2u && *(_DWORD *)a1 != -1 )
  {
    return 0LL;
  }
  TryUpdatePTPConfigFromRegistry(a1, a2);
  UserSessionState = W32GetUserSessionState(v5, v4);
  *(_DWORD *)(UserSessionState + 17812) &= 0xFFFFFFFC;
  *(_DWORD *)(UserSessionState + 17804) = 0;
  v9 = *(_DWORD *)(W32GetUserSessionState(v8, v7) + 320);
  *(_DWORD *)(UserSessionState + 17844) &= 0xFFFFFFF8;
  v10 = 8 * v9;
  v11 = (8 * v9) & 0xFFFFFF9F;
  *(_DWORD *)(UserSessionState + 17812) = v11 ^ (*(_DWORD *)(UserSessionState + 17812) ^ v10) & 0xFFFFFF97;
  *(_DWORD *)(UserSessionState + 17848) = *(_DWORD *)(UserSessionState + 17848) & 0xFFFFFFFC | 1;
  v13 = *(unsigned __int64 **)(*(_QWORD *)(W32GetUserSessionState(v11, v12) + 17880) + 1232LL);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v13, 0);
  for ( i = **(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v15, v14) + 17880) + 1240LL); i; i = *(_QWORD *)(i + 56) )
  {
    LOBYTE(v17) = IsLegacyTouchPad(i);
    if ( v17 )
    {
      *(_DWORD *)(UserSessionState + 17812) |= 2u;
    }
    else if ( (*(_DWORD *)(i + 184) & 0x80u) != 0 && *(_DWORD *)(*(_QWORD *)(i + 480) + 24LL) == 7 )
    {
      v18 = *(_DWORD *)(UserSessionState + 17812) | 1;
      *(_DWORD *)(UserSessionState + 17812) = v18;
      v19 = *(_DWORD *)(UserSessionState + 17804);
      if ( v19 <= *(_DWORD *)(*(_QWORD *)(i + 480) + 784LL) - 1 )
      {
        v19 = *(_DWORD *)(*(_QWORD *)(i + 480) + 784LL) - 1;
      }
      *(_DWORD *)(UserSessionState + 17804) = v19;
      if ( (*(_DWORD *)(i + 184) & 0x400) != 0 )
      {
        v18 |= 0x20u;
        *(_DWORD *)(UserSessionState + 17812) = v18;
      }
      if ( (*(_DWORD *)(i + 184) & 0x800) != 0 )
      {
        *(_DWORD *)(UserSessionState + 17812) = v18 | 0x40;
      }
      if ( (*(_DWORD *)(i + 184) & 0x1000) != 0 )
      {
        *(_DWORD *)(UserSessionState + 17844) |= 1u;
      }
      if ( (*(_DWORD *)(i + 184) & 0x2000) != 0 )
      {
        *(_DWORD *)(UserSessionState + 17844) |= 2u;
      }
      if ( (*(_DWORD *)(i + 184) & 0x4000) != 0 )
      {
        *(_DWORD *)(UserSessionState + 17844) |= 4u;
      }
      if ( !*(_DWORD *)(*(_QWORD *)(i + 480) + 272LL) )
      {
        *(_DWORD *)(UserSessionState + 17848) &= ~1u;
      }
      if ( (unsigned int)Feature_TouchpadGestureImprovements2__private_IsEnabledDeviceUsageNoInline()
        && (*(_DWORD *)(*(_QWORD *)(i + 480) + 368LL) & 0x4000) != 0 )
      {
        *(_DWORD *)(UserSessionState + 17848) |= 2u;
      }
      if ( (unsigned int)Feature_TouchpadMechanicalForce__private_IsEnabledDeviceUsageNoInline()
        && (*(_DWORD *)(i + 184) & 0x8000) != 0 )
      {
        *(_DWORD *)(UserSessionState + 17848) |= 2u;
      }
    }
  }
  ExReleasePushLockSharedEx(v13, 0);
  KeLeaveCriticalRegion();
  if ( (*(_DWORD *)(UserSessionState + 17812) & 1) == 0 )
  {
    *(_DWORD *)(UserSessionState + 17848) &= ~1u;
  }
  UpdateTPCurrentActiveState(v21, v20);
  if ( a1 )
  {
    v22 = *(_DWORD *)a1;
    if ( *(_DWORD *)a1 )
    {
      if ( v22 == 1 )
      {
        *(_OWORD *)a1 = *(_OWORD *)(UserSessionState + 17800);
        *(_OWORD *)(a1 + 16) = *(_OWORD *)(UserSessionState + 17816);
        *(_QWORD *)(a1 + 32) = *(_QWORD *)(UserSessionState + 17832);
        *(_DWORD *)(a1 + 40) = *(_DWORD *)(UserSessionState + 17840);
        *(_DWORD *)a1 = 1;
      }
      else if ( v22 == 2 )
      {
        *(_OWORD *)a1 = *(_OWORD *)(UserSessionState + 17800);
        *(_OWORD *)(a1 + 16) = *(_OWORD *)(UserSessionState + 17816);
        *(_OWORD *)(a1 + 32) = *(_OWORD *)(UserSessionState + 17832);
        *(_DWORD *)a1 = 2;
      }
      else
      {
        if ( v22 != -1 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 431);
        }
        *(_OWORD *)a1 = *(_OWORD *)(UserSessionState + 17800);
        *(_OWORD *)(a1 + 16) = *(_OWORD *)(UserSessionState + 17816);
        *(_OWORD *)(a1 + 32) = *(_OWORD *)(UserSessionState + 17832);
        *(_OWORD *)(a1 + 48) = *(_OWORD *)(UserSessionState + 17848);
      }
      if ( *(_DWORD *)(UserSessionState + 17820) == 4 )
      {
        v40 = *(_DWORD *)(UserSessionState + 17812);
        if ( (v40 & 2) != 0 && (v40 & 1) == 0 )
        {
          *(_DWORD *)(a1 + 20) = 3;
        }
      }
    }
    else
    {
      *(_DWORD *)(a1 + 4) = *(_DWORD *)(UserSessionState + 17808);
      v23 = (*(int *)(UserSessionState + 17812) >> 3) ^ (*(_DWORD *)(a1 + 12) ^ (*(int *)(UserSessionState + 17812) >> 3)) & 0xFFFFFFFE;
      *(_DWORD *)(a1 + 12) = v23;
      v24 = (8 * *(_DWORD *)(UserSessionState + 17812)) ^ ((8 * *(_DWORD *)(UserSessionState + 17812)) ^ v23) & 0xFFFFFFEF;
      *(_DWORD *)(a1 + 12) = v24;
      v25 = (32 * *(_DWORD *)(UserSessionState + 17816)) ^ ((32 * *(_DWORD *)(UserSessionState + 17816)) ^ v24) & 0xFFFFFFBF;
      *(_DWORD *)(a1 + 12) = v25;
      v26 = (*(int *)(UserSessionState + 17812) >> 1) ^ (*(_DWORD *)(a1 + 20) ^ (*(int *)(UserSessionState + 17812) >> 1)) & 0xFFFFFFF7;
      *(_DWORD *)(a1 + 20) = v26;
      v27 = (4 * *(_DWORD *)(UserSessionState + 17812)) ^ ((4 * *(_DWORD *)(UserSessionState + 17812)) ^ v26) & 0xFFFFFFEF;
      *(_DWORD *)(a1 + 20) = v27;
      v25 &= 0xFFFFFFD9;
      v28 = v27 & 0xFFFFFFDF | (*(_DWORD *)(UserSessionState + 17804) >= 4u ? 0x20 : 0);
      *(_DWORD *)(a1 + 20) = v28;
      v29 = (4 * *(_DWORD *)(UserSessionState + 17812)) ^ ((4 * *(_DWORD *)(UserSessionState + 17812)) ^ v28) & 0xFFFFFF7F;
      *(_DWORD *)(a1 + 20) = v29;
      v30 = *(_DWORD *)(UserSessionState + 17812) << 19;
      *(_DWORD *)(a1 + 12) = v25;
      *(_DWORD *)(a1 + 20) = v30 ^ (v30 ^ v29) & 0xFDFFFFFF;
      *(_DWORD *)(a1 + 8) = *(_DWORD *)(UserSessionState + 17820);
      *(_DWORD *)(a1 + 16) = *(_DWORD *)(UserSessionState + 17824);
      *(_BYTE *)(a1 + 21) = *(_BYTE *)(UserSessionState + 17828);
      *(_BYTE *)(a1 + 22) = *(_BYTE *)(UserSessionState + 17832);
      v31 = *(_DWORD *)(UserSessionState + 17816) ^ (*(_DWORD *)(a1 + 20) ^ *(_DWORD *)(UserSessionState + 17816)) & 0xFFFFFFFE;
      *(_DWORD *)(a1 + 20) = v31;
      v32 = (*(_DWORD *)(UserSessionState + 17816) << 23) ^ ((*(_DWORD *)(UserSessionState + 17816) << 23) ^ v31) & 0xFEFFFFFF;
      *(_DWORD *)(a1 + 20) = v32;
      v33 = (*(_DWORD *)(UserSessionState + 17816) << 7) ^ ((*(_DWORD *)(UserSessionState + 17816) << 7) ^ v25) & 0xFFFFFDFF;
      *(_DWORD *)(a1 + 12) = v33;
      v34 = (*(int *)(UserSessionState + 17816) >> 1) ^ ((*(int *)(UserSessionState + 17816) >> 1) ^ v32) & 0xFFFFFFFB;
      *(_DWORD *)(a1 + 20) = v34;
      v35 = (*(_DWORD *)(UserSessionState + 17816) << 6) ^ ((*(_DWORD *)(UserSessionState + 17816) << 6) ^ v33) & 0xFFFFFBFF;
      *(_DWORD *)(a1 + 12) = v35;
      v36 = (*(int *)(UserSessionState + 17816) >> 4) ^ ((*(int *)(UserSessionState + 17816) >> 4) ^ v34) & 0xFFFFFFFD;
      *(_DWORD *)(a1 + 20) = v36;
      *(_DWORD *)(a1 + 20) = *(_DWORD *)(UserSessionState + 17816) ^ (*(_DWORD *)(UserSessionState + 17816) ^ v36) & 0xFFFFFFBF;
      v37 = *(_DWORD *)(UserSessionState + 17816) ^ (*(_DWORD *)(UserSessionState + 17816) ^ v35) & 0xFFFFFF7F;
      *(_DWORD *)(a1 + 12) = v37;
      v38 = *(_DWORD *)(UserSessionState + 17816) ^ (*(_DWORD *)(UserSessionState + 17816) ^ v37) & 0xFFFFFEFF;
      *(_DWORD *)(a1 + 12) = v38;
      *(_DWORD *)(a1 + 12) = (*(int *)(UserSessionState + 17816) >> 6) ^ ((*(int *)(UserSessionState + 17816) >> 6) ^ v38) & 0xFFFFFFF7;
      if ( *(_DWORD *)(UserSessionState + 17820) == 4 )
      {
        v39 = *(_DWORD *)(UserSessionState + 17812);
        if ( (v39 & 2) != 0 && (v39 & 1) == 0 )
        {
          *(_DWORD *)(a1 + 8) = 3;
        }
      }
    }
  }
  return 1LL;
}
