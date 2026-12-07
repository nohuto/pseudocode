/*
 * XREFs of PiDevCfgInitResolveContext
 * Callers:
 *     PiDevCfgConfigureDeviceKeys
 *     PiDevCfgVerifyDeviceAllowed
 * Callees:
 *     _PnpCtxRegDeleteTree
 *     ExAllocatePool2
 *     PiDevCfgFreeResolveContext
 *     PiDrvDbResolveKeyFilePaths
 *     ZwClose
 *     ZwOpenKey
 */

__int64 __fastcall PiDevCfgInitResolveContext(__int64 a1, void *a2, __int64 a3)
{
  NTSTATUS v5; // eax
  int v6; // ebx
  NTSTATUS v7; // eax
  PVOID Pool2; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  _QWORD *v12; // rcx
  _DWORD v13[2]; // [rsp+20h] [rbp-48h] BYREF
  const wchar_t *v14; // [rsp+28h] [rbp-40h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-38h] BYREF
  HANDLE KeyHandle; // [rsp+90h] [rbp+28h] BYREF

  KeyHandle = 0LL;
  v13[1] = 0;
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_QWORD *)(a3 + 24) = 0LL;
  *(_QWORD *)a3 = a1;
  v14 = L"Variables";
  ObjectAttributes.RootDirectory = a2;
  *(_QWORD *)(a3 + 16) = 0LL;
  v13[0] = 1310738;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v13;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v5 = ZwOpenKey((PHANDLE)(a3 + 16), KEY_READ, &ObjectAttributes);
  v6 = v5;
  if ( v5 != STATUS_OBJECT_NAME_NOT_FOUND )
  {
    if ( v5 < 0 )
    {
      goto LABEL_4;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x7F0uLL, 'cdpP');
    *(_QWORD *)(a3 + 24) = Pool2;
    if ( !Pool2 )
    {
      v6 = -1073741670;
      goto LABEL_4;
    }
    v10 = 0LL;
    do
    {
      v11 = v10++;
      v12 = (_QWORD *)(*(_QWORD *)(a3 + 24) + 16 * v11);
      v12[1] = v12;
      *v12 = v12;
    }
    while ( v10 != 127 );
  }
  v13[0] = 3014700;
  v14 = L"Setup\\ResolveFilePaths";
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  KeyHandle = 0LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v13;
  ObjectAttributes.RootDirectory = a2;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  v6 = v7;
  if ( v7 == STATUS_OBJECT_NAME_NOT_FOUND || v7 == STATUS_KEY_DELETED )
  {
    goto LABEL_3;
  }
  if ( v7 < 0 )
  {
    goto LABEL_4;
  }
  v6 = PiDrvDbResolveKeyFilePaths(a2);
  if ( v6 < 0 )
  {
LABEL_3:
    v6 = 0;
    goto LABEL_4;
  }
  PnpCtxRegDeleteTree(*(__int64 *)&PiPnpRtlCtx, KeyHandle, 0LL);
LABEL_4:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( v6 < 0 )
  {
    PiDevCfgFreeResolveContext(a3);
  }
  return (unsigned int)v6;
}
