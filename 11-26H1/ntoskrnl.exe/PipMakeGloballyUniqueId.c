/*
 * XREFs of PipMakeGloballyUniqueId
 * Callers:
 *     PiCreateDriverSwDeviceCallback
 *     PiProcessNewDeviceNode
 * Callees:
 *     __security_check_cookie
 *     _CmOpenDeviceRegKey
 *     _PnpCtxGetCachedContextBaseKey
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     RtlStringCbCopyW
 *     RtlStringCbPrintfW
 *     RtlStringCchCopyW
 *     RtlStringCchPrintfExW
 *     RtlStringCchPrintfW
 *     RtlUpcaseUnicodeString
 *     ZwClose
 *     ZwQueryValueKey
 *     ZwSetValueKey
 */

__int64 __fastcall PipMakeGloballyUniqueId(__int64 a1, __int64 a2, wchar_t **a3)
{
  __int64 v3; // r14
  wchar_t **v4; // r12
  struct _KTHREAD *CurrentThread; // rax
  wchar_t *v7; // r15
  wchar_t *v8; // rdi
  wchar_t *v9; // rsi
  __int64 v10; // rax
  const wchar_t *v11; // rdx
  int CachedContextBaseKey; // ebx
  size_t v13; // rdx
  wchar_t *v14; // rax
  __int64 v15; // rax
  wchar_t *Pool2; // rax
  wchar_t *Buffer; // rcx
  int v19; // edx
  int v20; // ebx
  wchar_t *v21; // rax
  unsigned int v22; // eax
  __int64 v23; // rcx
  ULONG Length[2]; // [rsp+20h] [rbp-79h]
  PULONG ResultLength; // [rsp+28h] [rbp-71h]
  __int64 v26; // [rsp+30h] [rbp-69h]
  __int64 v27; // [rsp+38h] [rbp-61h]
  ULONG v28; // [rsp+50h] [rbp-49h] BYREF
  wchar_t **v29; // [rsp+58h] [rbp-41h]
  unsigned int Data; // [rsp+60h] [rbp-39h] BYREF
  UNICODE_STRING ValueName; // [rsp+68h] [rbp-31h] BYREF
  unsigned int v32; // [rsp+78h] [rbp-21h]
  HANDLE v33; // [rsp+80h] [rbp-19h] BYREF
  HANDLE KeyHandle; // [rsp+88h] [rbp-11h] BYREF
  __int64 v35; // [rsp+90h] [rbp-9h]
  size_t cbDest; // [rsp+98h] [rbp-1h]
  __int64 v37; // [rsp+A0h] [rbp+7h]
  _BYTE KeyValueInformation[4]; // [rsp+A8h] [rbp+Fh] BYREF
  int v39; // [rsp+ACh] [rbp+13h]
  int v40; // [rsp+B0h] [rbp+17h]
  unsigned int v41; // [rsp+B4h] [rbp+1Bh]

  v29 = a3;
  Data = 0;
  KeyHandle = 0LL;
  v3 = -1LL;
  v28 = 0;
  v4 = a3;
  ValueName = 0LL;
  CurrentThread = KeGetCurrentThread();
  v37 = a2;
  v7 = 0LL;
  v33 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
  if ( a1 )
  {
    v10 = *(_QWORD *)(*(_QWORD *)(a1 + 312) + 40LL);
  }
  else
  {
    v10 = 0LL;
  }
  v11 = *(const wchar_t **)(v10 + 48);
  v35 = v10;
  CachedContextBaseKey = CmOpenDeviceRegKey(*(_QWORD **)&PiPnpRtlCtx, v11, 16, 0, 131103, 0, (__int64)&KeyHandle, 0LL);
  if ( CachedContextBaseKey >= 0 )
  {
    ValueName.Buffer = L"UniqueParentID";
    *(_DWORD *)&ValueName.Length = 1966108;
    CachedContextBaseKey = ZwQueryValueKey(
                             KeyHandle,
                             &ValueName,
                             KeyValuePartialInformation,
                             KeyValueInformation,
                             0x10u,
                             &v28);
    if ( CachedContextBaseKey >= 0 )
    {
      if ( v39 != 4 || v40 != 4 )
      {
        CachedContextBaseKey = -1073741811;
        goto LABEL_17;
      }
      v32 = v41;
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x12uLL, 'nepP');
      v8 = Pool2;
      if ( Pool2 )
      {
        RtlStringCbPrintfW(Pool2, 0x12uLL, L"%x", v32);
LABEL_10:
        if ( v37 )
        {
          v15 = -1LL;
          do
          {
            ++v15;
          }
          while ( *(_WORD *)(v37 + 2 * v15) );
        }
        else
        {
          LODWORD(v15) = 0;
        }
        do
        {
          ++v3;
        }
        while ( v8[v3] );
        v28 = v3 + v15 + 2;
        v7 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v28, 'nepP');
        if ( v7 )
        {
          if ( v37 )
          {
            RtlStringCchPrintfW(v7, v28, L"%s&%s", v8, v37);
          }
          else
          {
            RtlStringCchCopyW(v7, v28, v8);
          }
          goto LABEL_16;
        }
      }
    }
    else
    {
      *(_DWORD *)&ValueName.Length = 1966108;
      ValueName.Buffer = L"ParentIdPrefix";
      v28 = 66;
      v9 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x42uLL, 'nepP');
      if ( v9 )
      {
        CachedContextBaseKey = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, v9, v28, &v28);
        if ( CachedContextBaseKey < 0 )
        {
          v28 = 31;
          CachedContextBaseKey = RtlUpcaseUnicodeString(&ValueName, (PCUNICODE_STRING)(v35 + 40), 1u);
          if ( CachedContextBaseKey < 0 )
          {
            goto LABEL_16;
          }
          Buffer = ValueName.Buffer;
          v19 = 0;
          while ( Buffer < &ValueName.Buffer[(unsigned __int64)ValueName.Length >> 1] )
          {
            v19 = *Buffer++ + 37 * v19;
          }
          v20 = -314159269 * v19;
          if ( -314159269 * v19 < 0 )
          {
            v20 = 314159269 * v19;
          }
          RtlFreeAnsiString(&ValueName);
          cbDest = 2 * v28;
          v21 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, cbDest, 'nepP');
          v8 = v21;
          if ( !v21 )
          {
            goto LABEL_15;
          }
          v32 = v20 % 1000000007;
          LODWORD(ResultLength) = *(_DWORD *)(v35 + 152);
          Length[0] = v20 % 1000000007;
          RtlStringCbPrintfW(v21, cbDest, L"%s.%x.%x", L"NextParentID", *(_QWORD *)Length, ResultLength);
          CachedContextBaseKey = PnpCtxGetCachedContextBaseKey(*(__int64 *)&PiPnpRtlCtx, 5, &v33);
          if ( CachedContextBaseKey < 0 )
          {
            goto LABEL_16;
          }
          RtlInitUnicodeString(&ValueName, v8);
          if ( ZwQueryValueKey(v33, &ValueName, KeyValuePartialInformation, KeyValueInformation, 0x10u, &v28) >= 0
            && v39 == 4
            && v40 == 4 )
          {
            v22 = v41;
          }
          else
          {
            v22 = 0;
          }
          Data = v22 + 1;
          CachedContextBaseKey = ZwSetValueKey(v33, &ValueName, 0, 4u, &Data, 4u);
          if ( CachedContextBaseKey < 0 )
          {
            goto LABEL_16;
          }
          ValueName.Buffer = L"ParentIdPrefix";
          --Data;
          LODWORD(v27) = v32;
          *(_DWORD *)&ValueName.Length = 1966108;
          v33 = v8;
          LODWORD(v26) = *(_DWORD *)(v35 + 152);
          RtlStringCchPrintfExW(v8, cbDest >> 1, (NTSTRSAFE_PWSTR *)&v33, 0LL, 0, L"%x&%x&%x", v26, v27, Data);
          v23 = ((_BYTE *)v33 - (_BYTE *)v8) >> 1;
          v28 = v23 + 1;
          CachedContextBaseKey = ZwSetValueKey(KeyHandle, &ValueName, 0, 1u, v8, 2 * v23 + 2);
          if ( CachedContextBaseKey < 0 )
          {
            goto LABEL_16;
          }
          goto LABEL_10;
        }
        if ( *((_DWORD *)v9 + 1) != 1 )
        {
          CachedContextBaseKey = -1073741811;
          goto LABEL_16;
        }
        v13 = *((unsigned int *)v9 + 2);
        cbDest = v13;
        v14 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v13, 'nepP');
        v8 = v14;
        if ( v14 )
        {
          RtlStringCbCopyW(v14, cbDest, v9 + 6);
          goto LABEL_10;
        }
      }
    }
LABEL_15:
    CachedContextBaseKey = -1073741670;
LABEL_16:
    v4 = v29;
LABEL_17:
    ZwClose(KeyHandle);
  }
  ExReleaseResourceLite(&PnpRegistryDeviceResource);
  KeLeaveCriticalRegion();
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  *v4 = v7;
  return (unsigned int)CachedContextBaseKey;
}
