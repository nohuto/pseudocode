/*
 * XREFs of SepOneWayLinkLogonSessionsEx
 * Callers:
 *     SepOneWayLinkLogonSessions
 * Callees:
 *     Feature_295645497__private_IsEnabledDeviceUsageNoInline
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     SepDeReferenceLogonSessionDirect
 *     SepDuplicateToken
 *     SepReferenceLogonSession
 *     SepRemoveTokenLogonSession
 *     SepStopReferencingLogonSession
 *     SeSinglePrivilegeCheck
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall SepOneWayLinkLogonSessionsEx(__int64 a1, void *a2, KPROCESSOR_MODE a3)
{
  PVOID v6; // rsi
  _QWORD *v7; // r12
  int v8; // ebx
  char v9; // r15
  int IsEnabledDeviceUsageNoInline; // eax
  ACCESS_MASK v11; // edx
  NTSTATUS v12; // eax
  int v13; // eax
  _DWORD *v14; // rax
  __int64 v15; // rcx
  int v16; // eax
  PVOID v18; // [rsp+40h] [rbp-39h] BYREF
  PVOID Object; // [rsp+48h] [rbp-31h] BYREF
  _QWORD *v20; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v21[96]; // [rsp+58h] [rbp-21h] BYREF
  PVOID v22; // [rsp+F8h] [rbp+7Fh] BYREF

  v22 = 0LL;
  v6 = 0LL;
  v18 = 0LL;
  v20 = 0LL;
  memset(v21, 0, 44);
  v7 = 0LL;
  Object = (PVOID)(unsigned int)Feature_AdminlessElevatedToken__private_featureState;
  if ( (Feature_AdminlessElevatedToken__private_featureState & 0x10) == 0 )
  {
    LODWORD(Object) = Feature_AdminlessElevatedToken__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_AdminlessElevatedToken__private_descriptor,
      Feature_AdminlessElevatedToken__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      (char)Object,
      3,
      (__int64)&Feature_AdminlessElevatedToken__private_descriptor);
  }
  if ( !SeSinglePrivilegeCheck(SeCreateTokenPrivilege, a3) )
  {
    v8 = -1073741727;
LABEL_32:
    if ( v22 )
    {
      ObfDereferenceObjectWithTag(v22, 'tlfD');
    }
    if ( (unsigned int)Feature_295645497__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v18 )
      {
        ObfDereferenceObjectWithTag(v18, 'tlfD');
      }
      if ( v7 )
      {
        SepDeReferenceLogonSessionDirect(v7);
      }
    }
    goto LABEL_39;
  }
  if ( *(_DWORD *)(a1 + 192) != 1 )
  {
LABEL_6:
    v8 = -1073741811;
    goto LABEL_32;
  }
  v9 = 0;
  if ( a2 )
  {
    IsEnabledDeviceUsageNoInline = Feature_295645497__private_IsEnabledDeviceUsageNoInline();
    Object = 0LL;
    v11 = 136;
    if ( !IsEnabledDeviceUsageNoInline )
    {
      v11 = 8;
    }
    v12 = ObReferenceObjectByHandle(a2, v11, (POBJECT_TYPE)SeTokenObjectType, a3, &Object, 0LL);
    v6 = Object;
    v8 = v12;
    if ( v12 < 0 )
    {
      goto LABEL_32;
    }
    if ( *(_QWORD *)(a1 + 216) != *((_QWORD *)Object + 27) )
    {
      if ( !(unsigned int)Feature_295645497__private_IsEnabledDeviceUsageNoInline() )
      {
        goto LABEL_6;
      }
      v9 = 1;
    }
  }
  *(_DWORD *)v21 = 48;
  memset(&v21[8], 0, 20);
  *(_OWORD *)&v21[32] = 0LL;
  v8 = SepDuplicateToken(a1, v21, 0, 1, 0, 0, 0, (char **)&v22);
  if ( v8 < 0 )
  {
    goto LABEL_32;
  }
  if ( (unsigned int)Feature_295645497__private_IsEnabledDeviceUsageNoInline() && v9 )
  {
    v8 = SepDuplicateToken((__int64)v6, v21, 0, 1, 0, 0, 0, (char **)&v18);
    if ( v8 < 0 )
    {
      goto LABEL_32;
    }
    v13 = SepReferenceLogonSession((_DWORD *)v18 + 6, (__int64 *)&v20);
    v7 = v20;
    v8 = v13;
    if ( v13 < 0 )
    {
      goto LABEL_32;
    }
    *(_QWORD *)(*((_QWORD *)v22 + 27) + 24LL) = *(_QWORD *)(*((_QWORD *)v18 + 27) + 8LL);
    *(_DWORD *)(*(_QWORD *)(a1 + 216) + 40LL) |= 2u;
    *((_DWORD *)v22 + 50) |= 0x8000000u;
    *(_QWORD *)(*((_QWORD *)v18 + 27) + 56LL) = v18;
    *(_QWORD *)(*((_QWORD *)v18 + 27) + 16LL) = *(_QWORD *)(*((_QWORD *)v22 + 27) + 8LL);
    *(_DWORD *)(*((_QWORD *)v18 + 27) + 40LL) |= 4u;
    v14 = v18;
  }
  else
  {
    v15 = *(_QWORD *)(a1 + 216);
    v16 = *(_DWORD *)(v15 + 40);
    if ( a2 )
    {
      *(_DWORD *)(v15 + 40) = v16 | 4;
      goto LABEL_24;
    }
    *(_DWORD *)(v15 + 40) = v16 | 2;
    v14 = v22;
  }
  v14[50] |= 0x8000000u;
LABEL_24:
  *(_QWORD *)(*(_QWORD *)(a1 + 216) + 56LL) = v22;
  if ( SeTokenLeakTracking )
  {
    SepRemoveTokenLogonSession((__int64)v22);
    if ( (unsigned int)Feature_295645497__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v9 )
      {
        SepRemoveTokenLogonSession((__int64)v18);
      }
    }
  }
  v8 = SepStopReferencingLogonSession((__int64)v22);
  if ( v8 < 0 )
  {
    goto LABEL_32;
  }
  if ( (unsigned int)Feature_295645497__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v9 )
    {
      v8 = SepStopReferencingLogonSession((__int64)v18);
      if ( v8 < 0 )
      {
        goto LABEL_32;
      }
    }
  }
LABEL_39:
  if ( v6 )
  {
    ObfDereferenceObjectWithTag(v6, 'tlfD');
  }
  return (unsigned int)v8;
}
