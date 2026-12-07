/*
 * XREFs of KiInitializeXSaveConfiguration
 * Callers:
 *     KiSystemStartup
 * Callees:
 *     __security_check_cookie
 *     HvlQueryVsmConnection
 *     KiGetIptInfo
 *     KiIntersectFeaturesWithLoader
 *     KiIntersectFeaturesWithPolicy
 *     KiParseLoadOptions
 *     memset_0
 *     RtlGetXSaveSupportedFeatures
 *     RtlUpdateXSaveSizeAndVolatileFeatures
 *     VslSynchronizeXSave
 */

char __fastcall KiInitializeXSaveConfiguration(__int64 a1, int a2)
{
  ULONG_PTR v4; // rdx
  unsigned int v5; // r8d
  int v6; // eax
  ULONG_PTR *v7; // rax
  _OWORD *v8; // rcx
  __int64 v9; // rdx
  __int128 v10; // xmm1
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-D0h] BYREF
  ULONG_PTR BugCheckParameter1[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v14; // [rsp+54h] [rbp-ACh]
  __int64 v15; // [rsp+258h] [rbp+158h]
  __int64 v16; // [rsp+378h] [rbp+278h]
  unsigned __int16 v17; // [rsp+384h] [rbp+284h]
  unsigned __int16 v18; // [rsp+386h] [rbp+286h]
  unsigned __int16 v19; // [rsp+388h] [rbp+288h]
  char v20; // [rsp+38Ah] [rbp+28Ah]
  unsigned __int8 v21; // [rsp+38Ch] [rbp+28Ch]

  memset_0(BugCheckParameter1, 0, 0x358uLL);
  if ( !a2 )
  {
    KiParseLoadOptions(*(const char **)(a1 + 216));
  }
  memset_0(BugCheckParameter1, 0, 0x358uLL);
  RtlGetXSaveSupportedFeatures((__int64)BugCheckParameter1);
  BugCheckParameter3[0] = 0LL;
  KiGetIptInfo((_DWORD *)BugCheckParameter3 + 1, (int *)BugCheckParameter3);
  if ( a2 )
  {
    v5 = v14;
    v4 = BugCheckParameter1[0];
  }
  else
  {
    KiIntersectFeaturesWithLoader(a1, (__int64)BugCheckParameter1);
    KiIntersectFeaturesWithPolicy(a1, (__int64 *)BugCheckParameter1);
    v4 = BugCheckParameter1[0];
    if ( KeTestRemovedFeatureMask )
    {
      v4 = ~KeTestRemovedFeatureMask & BugCheckParameter1[0];
      v15 &= ~KeTestRemovedFeatureMask;
      BugCheckParameter1[0] = v4;
    }
    v5 = v14;
    if ( KeTestDisableXSave )
    {
      v4 = 0LL;
      v5 = v14 & 0xFFFFFFF8;
      BugCheckParameter1[0] = 0LL;
      v14 &= 0xFFFFFFF8;
      v15 = 0LL;
    }
  }
  if ( (KiTrapFeatures & 0x20) != 0 )
  {
    v4 |= 0x80000uLL;
    v5 |= 3u;
    BugCheckParameter1[0] = v4;
    v14 = v5;
  }
  if ( a2 )
  {
    if ( (v4 & SharedUserData.XState.EnabledFeatures) != SharedUserData.XState.EnabledFeatures
      || (v15 & SharedUserData.XState.EnabledSupervisorFeatures) != SharedUserData.XState.EnabledSupervisorFeatures
      || (v16 & SharedUserData.XState.ExtendedFeatureDisableFeatures) != SharedUserData.XState.ExtendedFeatureDisableFeatures
      || (v5 & 1) == 0 && (SharedUserData.XState.ControlFlags & 1) != 0
      || (v5 & 2) == 0 && (SharedUserData.XState.ControlFlags & 2) != 0
      || (v5 & 4) == 0 && (SharedUserData.XState.ControlFlags & 4) != 0
      || v17 < SharedUserData.XState.MaxSveVectorLength
      || v18 < SharedUserData.XState.MaxSmeVectorLength
      || (v21 & SharedUserData.XState.SupportedSmeVectorLengths) != SharedUserData.XState.SupportedSmeVectorLengths
      || v19 < SharedUserData.XState.SmeZTRegisterCount
      || (v20 & 1) == 0 && (*((_BYTE *)&SharedUserData.XState.2 + 6) & 1) != 0 )
    {
      KeBugCheckEx(0x3Eu, (ULONG_PTR)BugCheckParameter1, 0xFFFFF780000003D8uLL, 1uLL, 0LL);
    }
    LOBYTE(v6) = LOBYTE(BugCheckParameter3[0]) & KiIptMsrMask;
    if ( (BugCheckParameter3[0] & (unsigned int)KiIptMsrMask) != (_DWORD)KiIptMsrMask )
    {
      KeBugCheckEx(
        0x3Eu,
        (unsigned int)KiIptSaveAreaLength,
        (unsigned int)KiIptMsrMask,
        HIDWORD(BugCheckParameter3[0]),
        LODWORD(BugCheckParameter3[0]));
    }
  }
  else
  {
    if ( (v4 & 0x40000) != 0 )
    {
      if ( (v5 & 2) != 0 && (v5 & 4) != 0 )
      {
        v4 &= v16 | 0xFFFFFFFFFFFBFFFFuLL;
      }
      else
      {
        v4 &= ~0x40000uLL;
      }
      BugCheckParameter1[0] = v4;
    }
    if ( ((v4 & 0x20000) != 0) != ((v4 & 0x40000) != 0) )
    {
      BugCheckParameter1[0] = v4 & 0xFFFFFFFFFFF9FFFFuLL;
    }
    RtlUpdateXSaveSizeAndVolatileFeatures((__int64)BugCheckParameter1);
    v7 = BugCheckParameter1;
    v8 = (_OWORD *)(MmWriteableSharedUserData + 984);
    v9 = 6LL;
    do
    {
      *v8 = *(_OWORD *)v7;
      v8[1] = *((_OWORD *)v7 + 1);
      v8[2] = *((_OWORD *)v7 + 2);
      v8[3] = *((_OWORD *)v7 + 3);
      v8[4] = *((_OWORD *)v7 + 4);
      v8[5] = *((_OWORD *)v7 + 5);
      v8[6] = *((_OWORD *)v7 + 6);
      v10 = *((_OWORD *)v7 + 7);
      v7 += 16;
      v8[7] = v10;
      v8 += 8;
      --v9;
    }
    while ( v9 );
    *v8 = *(_OWORD *)v7;
    v8[1] = *((_OWORD *)v7 + 1);
    v8[2] = *((_OWORD *)v7 + 2);
    v8[3] = *((_OWORD *)v7 + 3);
    v8[4] = *((_OWORD *)v7 + 4);
    *((_QWORD *)v8 + 10) = v7[10];
    KeEnabledSupervisorXStateFeatures = v15;
    if ( BugCheckParameter1[0] )
    {
      KeXStateLength = SharedUserData.XState.AllFeatureSize;
      KiXSaveAreaLength = SharedUserData.XState.AllNonLargeFeatureSize;
      KiXSaveAreaLengthFull = SharedUserData.XState.AllFeatureSize;
    }
    if ( (BugCheckParameter1[0] & 0x40000) != 0 )
    {
      LODWORD(KeDecoupledStateSaveAreaLength) = (SharedUserData.XState.AllFeatureSize + 63) & 0xFFFFFFC0;
      KeXStateStackSize = (KeDecoupledStateSaveAreaLength + 4095) & 0xFFFFF000;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 240) + 2872LL) & 0x20) != 0 )
    {
      KiXSaveAreaLength += HIDWORD(BugCheckParameter3[0]);
      KiXSaveAreaLengthFull += HIDWORD(BugCheckParameter3[0]);
      LODWORD(KiIptSaveAreaLength) = HIDWORD(BugCheckParameter3[0]);
      LODWORD(KiIptMsrMask) = BugCheckParameter3[0];
    }
    LOBYTE(v6) = HvlQueryVsmConnection(0LL);
    if ( (_BYTE)v6 )
    {
      v6 = VslSynchronizeXSave(BugCheckParameter1[0] | v15, v14);
      if ( v6 < 0 )
      {
        KeBugCheckEx(0x131u, 6uLL, v6, 0LL, 0LL);
      }
    }
  }
  return v6;
}
