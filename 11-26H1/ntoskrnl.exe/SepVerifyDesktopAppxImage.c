/*
 * XREFs of SepVerifyDesktopAppxImage
 * Callers:
 *     SepDesktopAppxSubProcessToken
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_TrustedLaunchHosts__private_IsEnabledDeviceUsageNoInline
 *     ObfDereferenceObjectWithTag
 *     ObQuerySecurityObject
 *     PsReferenceProcessFilePointer
 *     RtlCreateSecurityDescriptor
 *     SeGetTrustLabelAce
 *     SepVerifyDesktopAppxPackageName
 */

__int64 __fastcall SepVerifyDesktopAppxImage(__int64 a1, void *a2, __int64 a3, char a4, _BYTE *a5)
{
  void *v5; // rdi
  char v6; // r12
  _BYTE *v7; // rsi
  int v11; // ebx
  int v12; // eax
  _BYTE *Pool2; // rax
  __int64 TrustLabelAce; // r14
  bool v15; // zf
  _BYTE v17[8]; // [rsp+30h] [rbp-D0h] BYREF
  SIZE_T NumberOfBytes; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C0h]
  _BYTE SecurityDescriptor[512]; // [rsp+50h] [rbp-B0h] BYREF

  v5 = 0LL;
  v6 = 0;
  v19 = a3;
  v7 = 0LL;
  NumberOfBytes = 0LL;
  v17[0] = 0;
  *a5 = 0;
  if ( !(unsigned int)Feature_TrustedLaunchHosts__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (*(_DWORD *)(a1 + 1532) & 1) != 0 )
    {
      goto LABEL_4;
    }
    v11 = PsReferenceProcessFilePointer((_EX_RUNDOWN_REF *)a1, &NumberOfBytes);
    if ( v11 >= 0 )
    {
      goto LABEL_12;
    }
    goto LABEL_31;
  }
  if ( a1 )
  {
    if ( (*(_DWORD *)(a1 + 1532) & 1) != 0 )
    {
LABEL_4:
      v11 = 0;
      goto LABEL_32;
    }
    v11 = PsReferenceProcessFilePointer((_EX_RUNDOWN_REF *)a1, &NumberOfBytes);
    if ( v11 >= 0 )
    {
      v6 = 1;
LABEL_12:
      v5 = (void *)NumberOfBytes;
      goto LABEL_13;
    }
LABEL_31:
    v5 = (void *)NumberOfBytes;
    goto LABEL_32;
  }
  if ( !a2 )
  {
    v11 = -1073741776;
    goto LABEL_32;
  }
  v5 = a2;
LABEL_13:
  LODWORD(NumberOfBytes) = 512;
  v7 = SecurityDescriptor;
  v11 = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
  if ( v11 < 0 )
  {
    goto LABEL_32;
  }
  v12 = ObQuerySecurityObject((__int64)v5, 132, (__int64)SecurityDescriptor, 512, &NumberOfBytes);
  if ( v12 == -1073741789 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, '  eS');
    v7 = Pool2;
    if ( !Pool2 )
    {
      v11 = -1073741801;
      goto LABEL_32;
    }
    v11 = RtlCreateSecurityDescriptor(Pool2, 1u);
    if ( v11 < 0 )
    {
      goto LABEL_32;
    }
    v12 = ObQuerySecurityObject((__int64)v5, 132, (__int64)v7, NumberOfBytes, &NumberOfBytes);
  }
  if ( v12 < 0 )
  {
    goto LABEL_4;
  }
  if ( !v7 )
  {
    v11 = -1073739509;
    goto LABEL_32;
  }
  TrustLabelAce = 0LL;
  v11 = SepVerifyDesktopAppxPackageName(v19, (__int64)v7, v17);
  if ( v11 >= 0 && a4 == 1 )
  {
    TrustLabelAce = SeGetTrustLabelAce((__int64)v7);
  }
  if ( v17[0] == 1 )
  {
    if ( a4 == 1 )
    {
      if ( !TrustLabelAce )
      {
        v11 = -1073740702;
        goto LABEL_32;
      }
    }
    else if ( a4 )
    {
      goto LABEL_32;
    }
    *a5 = 1;
  }
LABEL_32:
  if ( (unsigned int)Feature_TrustedLaunchHosts__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !v5 )
    {
      goto LABEL_38;
    }
    v15 = v6 == 0;
  }
  else
  {
    v15 = v5 == 0LL;
  }
  if ( !v15 )
  {
    ObfDereferenceObjectWithTag(v5, 'tlfD');
  }
LABEL_38:
  if ( v7 && v7 != SecurityDescriptor )
  {
    ExFreePoolWithTag(v7, 0);
  }
  return (unsigned int)v11;
}
