/*
 * XREFs of DxgkHandleIndirectEscape
 * Callers:
 *     DxgkEscape
 * Callees:
 *     ??0AUTO_PNPPOWER_LOCK@@QEAA@PEAU_COMMON_PNP_CONTEXT@@_N11@Z
 *     ?Acquire@AUTO_REMOVE_LOCK@@QEAAJXZ
 *     ?DpiIndirectEscapeAccessCheck@@YAJXZ
 *     ?DpiIndirectStartAdapter@@YAJPEAU_UNICODE_STRING@@PEBXK@Z
 *     ?Free@?$AUTO_FREE_POOL@PEAUIDD_COMPLETION_CONTEXT@@@@QEAAXXZ
 *     ?Release@AUTO_PNPPOWER_LOCK@@QEAAXXZ
 *     ?Release@AUTO_REMOVE_LOCK@@QEAAXXZ
 *     DpiIndirectDdiIoControl
 *     DxgkGetDeviceObjectFromAdapter
 *     DxgkGetIndirectDisplayRenderAdapterByHandle
 *     DxgkIddGetAdapterSessionDiagnostics
 *     DxgkIddHandleSetDisplayConfig
 *     DxgkSetIndirectDisplayHostProcess
 *     DxgkSetIndirectDisplayRenderAdapterByHandle
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkHandleIndirectEscape(unsigned int a1, unsigned int *a2)
{
  int v4; // eax
  _DWORD *v5; // r14
  struct _LUID *v6; // rdi
  _QWORD *Pool2; // rsi
  unsigned int v8; // eax
  struct _LUID *v9; // r15
  char v10; // r12
  unsigned int v11; // eax
  unsigned int v12; // ebx
  unsigned int v13; // eax
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // eax
  unsigned int v22; // eax
  int AdapterSessionDiagnostics; // eax
  unsigned int v24; // eax
  PVOID v25; // r13
  __int64 v26; // r15
  unsigned int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rcx
  PVOID Object[2]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v31[72]; // [rsp+50h] [rbp-48h] BYREF
  int DeviceObjectFromAdapter; // [rsp+A0h] [rbp+8h] BYREF
  void *v33; // [rsp+B0h] [rbp+18h] BYREF
  struct _LUID *v34; // [rsp+B8h] [rbp+20h] BYREF

  DeviceObjectFromAdapter = 0;
  if ( a1 < 0x30 )
  {
    DeviceObjectFromAdapter = -1073741789;
    WdLogSingleEntry1(2LL, -1073741789LL);
    WdLogGlobalForLineNumber = 1424;
    return (unsigned int)DeviceObjectFromAdapter;
  }
  if ( a2[1] != 5 )
  {
    v4 = DpiIndirectEscapeAccessCheck();
    DeviceObjectFromAdapter = v4;
    if ( v4 < 0 )
    {
      WdLogSingleEntry1(2LL, v4);
      WdLogGlobalForLineNumber = 1445;
      return (unsigned int)DeviceObjectFromAdapter;
    }
  }
  v5 = a2 + 10;
  a2[10] = 0;
  v6 = 0LL;
  v34 = 0LL;
  Pool2 = 0LL;
  v33 = 0LL;
  v8 = a2[3];
  v9 = 0LL;
  if ( !v8 )
  {
LABEL_11:
    v10 = 0;
    v11 = a2[6];
    if ( v11 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v11, 'trpD');
      AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free(&v33);
      v33 = Pool2;
      Object[0] = 0LL;
      AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free(Object);
      if ( !Pool2 )
      {
        DeviceObjectFromAdapter = -1073741801;
        WdLogSingleEntry1(6LL, -1073741801LL);
        WdLogGlobalForLineNumber = 1486;
        goto LABEL_14;
      }
    }
    v13 = a2[3];
    if ( v13 )
    {
      RtlCopyFromUser(v9, *((volatile void **)a2 + 2), v13);
    }
    v14 = a2[1];
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( !v15 )
      {
        Object[0] = 0LL;
        DeviceObjectFromAdapter = DxgkGetDeviceObjectFromAdapter(*a2, (__int64)a2, Object);
        if ( DeviceObjectFromAdapter >= 0 )
        {
          v25 = Object[0];
          v26 = *((_QWORD *)Object[0] + 8);
          if ( *(_BYTE *)(v26 + 1158) )
          {
            Object[0] = *((PVOID *)Object[0] + 8);
            LOBYTE(Object[1]) = 0;
            DeviceObjectFromAdapter = AUTO_REMOVE_LOCK::Acquire((_IO_REMOVE_LOCK **)Object);
            if ( DeviceObjectFromAdapter >= 0 )
            {
              AUTO_PNPPOWER_LOCK::AUTO_PNPPOWER_LOCK((AUTO_PNPPOWER_LOCK *)v31, (struct _COMMON_PNP_CONTEXT *)v26);
              DeviceObjectFromAdapter = DpiIndirectDdiIoControl(
                                          v26,
                                          a2[3],
                                          (__int64)v6,
                                          a2[6],
                                          (__int64)Pool2,
                                          (__int64)(a2 + 10));
              AUTO_PNPPOWER_LOCK::Release((AUTO_PNPPOWER_LOCK *)v31);
            }
            AUTO_REMOVE_LOCK::Release(Object);
          }
          else
          {
            DeviceObjectFromAdapter = -1073741275;
          }
          ObfDereferenceObject(v25);
        }
        goto LABEL_53;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        DxgkIddHandleSetDisplayConfig(*a2, a2[3], (unsigned int *)v6, a2[6], Pool2, a2 + 10, &DeviceObjectFromAdapter);
        v10 = 1;
        goto LABEL_53;
      }
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( v18 )
        {
          v19 = v18 - 1;
          if ( v19 )
          {
            v20 = v19 - 1;
            if ( v20 )
            {
              if ( v20 == 1 )
              {
                v21 = a2[6];
                if ( v21 < 8 )
                {
                  DeviceObjectFromAdapter = -1073741811;
                  WdLogSingleEntry1(2LL, v21);
                  WdLogGlobalForLineNumber = 1656;
                  goto LABEL_14;
                }
                *Pool2 = qword_140169388;
                *v5 = 8;
              }
              else
              {
                DeviceObjectFromAdapter = -1073741637;
                WdLogSingleEntry1(2LL, -1073741637LL);
                WdLogGlobalForLineNumber = 1672;
              }
            }
            else
            {
              if ( a2[3] < 8 )
              {
                DeviceObjectFromAdapter = -1073741811;
                WdLogSingleEntry1(2LL, a2[6]);
                WdLogGlobalForLineNumber = 1642;
                goto LABEL_14;
              }
              qword_140169388 = (__int64)*v6;
            }
          }
          else
          {
            v22 = a2[6];
            if ( v22 < 0x10 )
            {
              DeviceObjectFromAdapter = -1073741811;
              WdLogSingleEntry1(2LL, v22);
              WdLogGlobalForLineNumber = 1615;
              goto LABEL_14;
            }
            DeviceObjectFromAdapter = DxgkGetIndirectDisplayRenderAdapterByHandle(*a2, Pool2, Pool2 + 1);
            if ( DeviceObjectFromAdapter >= 0 )
            {
              *v5 = 16;
            }
          }
LABEL_53:
          if ( DeviceObjectFromAdapter >= 0 || v10 )
          {
            if ( a2[6] >= *v5 )
            {
              if ( *v5 )
              {
                RtlCopyToUser(*((volatile void **)a2 + 4), Pool2, (unsigned int)*v5);
              }
            }
            else
            {
              DeviceObjectFromAdapter = -1073741811;
              WdLogSingleEntry1(2LL, -1073741811LL);
              WdLogGlobalForLineNumber = 1688;
            }
          }
          goto LABEL_14;
        }
        AdapterSessionDiagnostics = DxgkIddGetAdapterSessionDiagnostics(*a2, a2[6], (unsigned __int8 *)Pool2, a2 + 10);
      }
      else
      {
        v24 = a2[3];
        if ( v24 < 8 )
        {
          DeviceObjectFromAdapter = -1073741811;
          WdLogSingleEntry1(2LL, v24);
          WdLogGlobalForLineNumber = 1601;
          goto LABEL_14;
        }
        AdapterSessionDiagnostics = DxgkSetIndirectDisplayRenderAdapterByHandle(*a2, v6);
      }
      DeviceObjectFromAdapter = AdapterSessionDiagnostics;
      goto LABEL_53;
    }
    v27 = a2[3];
    if ( v27 < 0x258 )
    {
      DeviceObjectFromAdapter = -1073741811;
      WdLogSingleEntry1(2LL, v27);
      WdLogGlobalForLineNumber = 1520;
      goto LABEL_14;
    }
    *(_OWORD *)Object = 0LL;
    HIWORD(v6[64].HighPart) = 0;
    RtlInitUnicodeString((PUNICODE_STRING)Object, (PCWSTR)v6);
    DeviceObjectFromAdapter = DpiIndirectStartAdapter((struct _UNICODE_STRING *)Object, v6, a2[3]);
    if ( DeviceObjectFromAdapter >= 0 )
    {
      DxgkSetIndirectDisplayHostProcess(v29, v28);
    }
    goto LABEL_53;
  }
  v6 = (struct _LUID *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v8, 'trpD');
  AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free((void **)&v34);
  v34 = v6;
  Object[0] = 0LL;
  AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free(Object);
  if ( v6 )
  {
    v9 = v6;
    goto LABEL_11;
  }
  DeviceObjectFromAdapter = -1073741801;
  WdLogSingleEntry1(6LL, -1073741801LL);
  WdLogGlobalForLineNumber = 1468;
LABEL_14:
  v12 = DeviceObjectFromAdapter;
  AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free(&v33);
  AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free((void **)&v34);
  return v12;
}
