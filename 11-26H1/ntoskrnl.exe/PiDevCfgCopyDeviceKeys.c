/*
 * XREFs of PiDevCfgCopyDeviceKeys
 * Callers:
 *     PiDevCfgConfigureDeviceInterface
 *     PiDevCfgConfigureDeviceKeyCallback
 *     PiDevCfgResetDeviceKeyCallback
 *     PipCommitPendingOsExtensionResource
 *     PipCommitPendingService
 * Callees:
 *     ExFreePoolWithTag
 *     PiDevCfgCopyDeviceKey
 *     PiDevCfgGetKeySecurityDescriptor
 *     PiDevCfgPopCopyKeyEntry
 *     PiDevCfgPushCopyKeyEntry
 *     ZwClose
 *     ZwSetSecurityObject
 */

__int64 __fastcall PiDevCfgCopyDeviceKeys(void *a1, void *a2, int a3, __int64 a4)
{
  int v8; // edi
  int v9; // ebx
  _QWORD *v10; // rbx
  PVOID *v11; // rax
  void *v12; // r14
  void *v13; // r15
  int v14; // esi
  SECURITY_INFORMATION SecurityInformation; // [rsp+40h] [rbp-38h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+48h] [rbp-30h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-28h] BYREF
  HANDLE v19; // [rsp+58h] [rbp-20h] BYREF
  __int64 v20; // [rsp+60h] [rbp-18h] BYREF
  PVOID P; // [rsp+68h] [rbp-10h]
  int v22; // [rsp+C0h] [rbp+48h] BYREF

  v22 = a3;
  SecurityDescriptor = 0LL;
  SecurityInformation = 0;
  P = &v20;
  Handle = 0LL;
  v20 = (__int64)&v20;
  v19 = 0LL;
  if ( (int)PiDevCfgGetKeySecurityDescriptor(a1, (a3 & 2) != 0, &SecurityDescriptor, &SecurityInformation) >= 0 )
  {
    ZwSetSecurityObject(a2, SecurityInformation, SecurityDescriptor);
    ExFreePoolWithTag(SecurityDescriptor, 0);
  }
  v8 = PiDevCfgPushCopyKeyEntry((HANDLE *)&v20, a1, a2, a3);
  while ( v8 >= 0 )
  {
    if ( !PiDevCfgPopCopyKeyEntry(&v20, &Handle, &v19, &v22) )
    {
      break;
    }
    v9 = v22;
    v8 = PiDevCfgCopyDeviceKey(Handle, v19, 0LL, 0, v22, (HANDLE *)&v20, a4);
    if ( (v9 & 0x40000000) != 0 )
    {
      ZwClose(Handle);
      ZwClose(v19);
    }
  }
  while ( (__int64 *)v20 != &v20 )
  {
    v10 = P;
    if ( *(__int64 **)P != &v20 || (v11 = (PVOID *)*((_QWORD *)P + 1), *v11 != P) )
    {
      __fastfail(3u);
    }
    P = (PVOID)*((_QWORD *)P + 1);
    *v11 = &v20;
    v12 = (void *)v10[2];
    v13 = (void *)v10[3];
    v14 = *((_DWORD *)v10 + 8);
    ExFreePoolWithTag(v10, 0);
    if ( !v10 )
    {
      break;
    }
    if ( (v14 & 0x40000000) != 0 )
    {
      ZwClose(v12);
      ZwClose(v13);
    }
  }
  return (unsigned int)v8;
}
