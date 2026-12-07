/*
 * XREFs of PpDevCfgProcessDeviceOperations
 * Callers:
 *     IopInitializeDeviceInstanceKey
 *     PiProcessNewDeviceNode
 * Callees:
 *     _CmGetDeviceRegProp
 *     _PnpCtxRegDeleteTree
 *     memset_0
 *     PiDevCfgConfigureDeviceKeys
 *     PiDevCfgFreeDeviceContext
 *     PiDevCfgInitDeviceContext
 *     PiDevCfgSetDeviceRegProp
 *     ZwClose
 *     ZwOpenKey
 */

__int64 __fastcall PpDevCfgProcessDeviceOperations(__int64 a1, void *a2)
{
  bool v4; // zf
  NTSTATUS v5; // eax
  int inited; // ebx
  int v8; // r14d
  const wchar_t *v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  int v12; // [rsp+40h] [rbp-79h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-71h] BYREF
  __int128 v14; // [rsp+50h] [rbp-69h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-59h] BYREF
  __int64 v16[16]; // [rsp+90h] [rbp-29h] BYREF
  int v17; // [rsp+120h] [rbp+67h] BYREF
  unsigned int v18; // [rsp+130h] [rbp+77h] BYREF
  int v19; // [rsp+138h] [rbp+7Fh] BYREF

  KeyHandle = 0LL;
  v14 = 0LL;
  memset_0(v16, 0, 0x58uLL);
  v4 = *(_QWORD *)(a1 + 48) == 0LL;
  v17 = 0;
  v19 = 0;
  v12 = 0;
  v18 = 0;
  if ( v4 )
  {
    inited = -1073741808;
  }
  else
  {
    LODWORD(v14) = 2752552;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&v14;
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    *((_QWORD *)&v14 + 1) = L"PendingConfiguration";
    *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
    ObjectAttributes.RootDirectory = a2;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v5 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
    inited = v5;
    if ( v5 == STATUS_OBJECT_NAME_NOT_FOUND )
    {
      inited = 0;
    }
    else if ( v5 >= 0 )
    {
      inited = PiDevCfgInitDeviceContext(*(const wchar_t **)(a1 + 48), a2, v16);
      if ( inited >= 0 )
      {
        inited = PiDevCfgConfigureDeviceKeys(a1, (__int64)v16, KeyHandle, 0xFFFFFFFF, &v19, 0LL);
        if ( inited >= 0 )
        {
          PnpCtxRegDeleteTree(*(__int64 *)&PiPnpRtlCtx, a2, L"PendingConfiguration");
          v8 = v19;
          if ( v19 )
          {
            v9 = *(const wchar_t **)(a1 + 48);
            v18 = 4;
            if ( (int)CmGetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, v9, a2, 11, &v12, (wchar_t *)&v17, &v18, 0) >= 0
              && v12 == 4
              && v18 == 4 )
            {
              v11 = v17;
            }
            else
            {
              v11 = 0;
            }
            v17 = v8 | v11;
            PiDevCfgSetDeviceRegProp(v10, (__int64)v16, 11, 4u, &v17, 4u);
          }
        }
      }
    }
    if ( KeyHandle )
    {
      ZwClose(KeyHandle);
    }
  }
  PiDevCfgFreeDeviceContext((__int64)v16);
  return (unsigned int)inited;
}
