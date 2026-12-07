/*
 * XREFs of IopQuerySecureDeviceClassState
 * Callers:
 *     IopCreateSecureDeviceClassSettings
 * Callees:
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     IopGetSecurityDescriptorInformation
 *     SeCaptureSecurityDescriptor
 */

__int64 __fastcall IopQuerySecureDeviceClassState(HANDLE KeyHandle, __int64 a2)
{
  _WORD *v3; // r14
  NTSTATUS RegistryValue; // eax
  PVOID v6; // rbx
  int SecurityDescriptorInformation; // edi
  void *v8; // rcx
  NTSTATUS v10; // eax
  char *v11; // rcx
  __int64 v12; // rax
  int v13; // edx
  NTSTATUS v14; // eax
  char *v15; // rcx
  __int64 v16; // rax
  int v17; // edx
  char *v18; // rcx
  __int64 v19; // rax
  int v20; // edx
  __int64 v21; // [rsp+30h] [rbp-10h] BYREF
  BOOLEAN v22; // [rsp+78h] [rbp+38h] BYREF
  int v23; // [rsp+80h] [rbp+40h] BYREF
  PVOID P; // [rsp+88h] [rbp+48h] BYREF

  v22 = 0;
  *(_OWORD *)a2 = 0LL;
  v23 = 0;
  *(_QWORD *)(a2 + 16) = 0LL;
  v3 = 0LL;
  v21 = 0LL;
  P = 0LL;
  RegistryValue = IopGetRegistryValue(KeyHandle, L"Security", 0, &P);
  v6 = P;
  SecurityDescriptorInformation = RegistryValue;
  if ( RegistryValue >= 0 )
  {
    if ( *((_DWORD *)P + 1) != 3 )
    {
      SecurityDescriptorInformation = -1073741492;
      goto LABEL_3;
    }
    SecurityDescriptorInformation = SeCaptureSecurityDescriptor(
                                      (unsigned __int16 *)((char *)P + *((unsigned int *)P + 2)),
                                      0,
                                      1,
                                      1,
                                      (unsigned __int16 **)&v21);
    if ( SecurityDescriptorInformation < 0 )
    {
      v3 = (_WORD *)v21;
      goto LABEL_13;
    }
    ExFreePoolWithTag(v6, 0);
    v3 = (_WORD *)v21;
    v6 = 0LL;
    P = 0LL;
  }
  else
  {
    if ( RegistryValue != STATUS_OBJECT_NAME_NOT_FOUND )
    {
LABEL_3:
      v8 = *(void **)(a2 + 8);
      if ( v8 )
      {
        ExFreePoolWithTag(v8, 0);
      }
      *(_OWORD *)a2 = 0LL;
      *(_QWORD *)(a2 + 16) = 0LL;
      goto LABEL_16;
    }
    SecurityDescriptorInformation = 0;
  }
  if ( v3 )
  {
    SecurityDescriptorInformation = IopGetSecurityDescriptorInformation(v3, &v22, &v23);
    if ( SecurityDescriptorInformation < 0 )
    {
      goto LABEL_13;
    }
    if ( !v22 )
    {
      *(_DWORD *)a2 |= 2u;
      *(_QWORD *)(a2 + 8) = v3;
      v3 = 0LL;
    }
  }
  if ( (*(_DWORD *)a2 & 1) == 0 )
  {
    v10 = IopGetRegistryValue(KeyHandle, L"DeviceType", 0, &P);
    SecurityDescriptorInformation = v10;
    if ( v10 < 0 )
    {
      if ( v10 != STATUS_OBJECT_NAME_NOT_FOUND )
      {
        goto LABEL_12;
      }
      v6 = P;
    }
    else
    {
      v11 = (char *)P;
      if ( *((_DWORD *)P + 1) == 4 && *((_DWORD *)P + 3) == 4 )
      {
        v12 = *((unsigned int *)P + 2);
        *(_DWORD *)a2 |= 1u;
        v13 = *(_DWORD *)&v11[v12];
      }
      else
      {
        v13 = 0;
      }
      *(_DWORD *)(a2 + 4) = v13;
      ExFreePoolWithTag(v11, 0);
      v6 = 0LL;
      P = 0LL;
    }
  }
  if ( (*(_DWORD *)a2 & 4) == 0 )
  {
    v14 = IopGetRegistryValue(KeyHandle, L"DeviceCharacteristics", 0, &P);
    SecurityDescriptorInformation = v14;
    if ( v14 >= 0 )
    {
      v15 = (char *)P;
      if ( *((_DWORD *)P + 1) == 4 && *((_DWORD *)P + 3) == 4 )
      {
        v16 = *((unsigned int *)P + 2);
        *(_DWORD *)a2 |= 4u;
        v17 = *(_DWORD *)&v15[v16];
      }
      else
      {
        v17 = 0;
      }
      *(_DWORD *)(a2 + 16) = v17;
      ExFreePoolWithTag(v15, 0);
      v6 = 0LL;
      P = 0LL;
      goto LABEL_8;
    }
    if ( v14 == STATUS_OBJECT_NAME_NOT_FOUND )
    {
      v6 = P;
      goto LABEL_8;
    }
LABEL_12:
    v6 = P;
    goto LABEL_13;
  }
LABEL_8:
  if ( (*(_DWORD *)a2 & 8) != 0 )
  {
    goto LABEL_13;
  }
  SecurityDescriptorInformation = IopGetRegistryValue(KeyHandle, L"Exclusive", 0, &P);
  if ( SecurityDescriptorInformation < 0 )
  {
    if ( SecurityDescriptorInformation == -1073741772 )
    {
      SecurityDescriptorInformation = 0;
    }
    goto LABEL_12;
  }
  v18 = (char *)P;
  if ( *((_DWORD *)P + 1) == 4 && *((_DWORD *)P + 3) == 4 )
  {
    v19 = *((unsigned int *)P + 2);
    *(_DWORD *)a2 |= 8u;
    v20 = *(_DWORD *)&v18[v19];
  }
  else
  {
    v20 = 0;
  }
  *(_DWORD *)(a2 + 20) = v20;
  ExFreePoolWithTag(v18, 0);
  v6 = 0LL;
LABEL_13:
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  if ( SecurityDescriptorInformation < 0 )
  {
    goto LABEL_3;
  }
LABEL_16:
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  return (unsigned int)SecurityDescriptorInformation;
}
