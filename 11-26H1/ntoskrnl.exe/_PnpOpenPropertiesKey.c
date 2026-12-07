/*
 * XREFs of _PnpOpenPropertiesKey
 * Callers:
 *     _CmDeleteInstallerClassMappedPropertyFromRegValue
 *     _CmDeleteInterfaceClassMappedPropertyFromRegValue
 *     _CmGetInstallerClassMappedPropertyFromRegValue
 *     _CmGetInstallerClassRegPropWorker
 *     _CmSetInstallerClassMappedPropertyFromRegValue
 *     _CmSetInstallerClassRegPropWorker
 *     _CmSetInterfaceClassMappedPropertyFromRegValue
 *     _PnpDeletePropertyWorker
 *     _PnpGetGenericStorePropertyKeys
 *     _PnpGetGenericStorePropertyLocales
 *     _PnpSetPropertyWorker
 * Callees:
 *     __security_check_cookie
 *     _PnpCtxRegCreateTree
 *     _PnpGetPropertiesSecurityDescriptor
 *     _RegRtlOpenKeyTransacted
 *     _SysCtxRegCreateKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlStringCchPrintfExW
 *     RtlValidSecurityDescriptor
 *     ZwClose
 */

__int64 __fastcall PnpOpenPropertiesKey(
        __int64 a1,
        __int64 a2,
        const wchar_t *a3,
        ACCESS_MASK a4,
        char a5,
        int a6,
        HANDLE *a7)
{
  void *v7; // rsi
  const wchar_t *v11; // rax
  __int64 v12; // rcx
  wchar_t *Pool2; // rbx
  unsigned int v15; // edi
  NTSTATUS v16; // edi
  __int64 v17; // rax
  __int64 v18; // rcx
  NTSTATUS v19; // eax
  char v20; // bp
  __int64 v21; // rax
  __int64 v22; // rcx
  int Key; // eax
  ACCESS_MASK v24; // ebp
  void *PropertiesSecurityDescriptor; // rax
  __int64 v26; // rcx
  const wchar_t *v27; // [rsp+30h] [rbp-118h]
  ACCESS_MASK v28; // [rsp+50h] [rbp-F8h]
  HANDLE v29; // [rsp+58h] [rbp-F0h]
  wchar_t pszDest[64]; // [rsp+70h] [rbp-D8h] BYREF

  v7 = 0LL;
  v28 = a4;
  v29 = 0LL;
  *a7 = 0LL;
  if ( a3 )
  {
    v11 = a3;
    v12 = 512LL;
    while ( *v11 )
    {
      ++v11;
      if ( !--v12 )
      {
        return 3221225485LL;
      }
    }
    if ( (unsigned __int64)(512 - v12) >= 0x30 )
    {
      v15 = 512 - v12 + 12;
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v15, 'RPNP');
      if ( !Pool2 )
      {
        return 3221225495LL;
      }
    }
    else
    {
      Pool2 = pszDest;
      v15 = 59;
    }
    v27 = L"Properties";
    v16 = RtlStringCchPrintfExW(Pool2, v15, 0LL, 0LL, 0x800u, L"%s\\%s");
    if ( v16 < 0 )
    {
      goto LABEL_15;
    }
    if ( a1 && (v17 = *(_QWORD *)(a1 + 224)) != 0 )
    {
      v18 = *(_QWORD *)(v17 + 8);
    }
    else
    {
      v18 = 0LL;
    }
    v19 = RegRtlOpenKeyTransacted(a2, Pool2, 0, v28, a7, v18);
    if ( v19 == STATUS_KEY_DELETED )
    {
      v16 = STATUS_OBJECT_NAME_NOT_FOUND;
      goto LABEL_15;
    }
    if ( v19 != STATUS_OBJECT_NAME_NOT_FOUND || (v20 = a5) == 0 )
    {
      v16 = v19;
      goto LABEL_15;
    }
    a4 = v28;
  }
  else
  {
    v20 = a5;
    v16 = 0;
    Pool2 = 0LL;
  }
  if ( a1 && (v21 = *(_QWORD *)(a1 + 224)) != 0 )
  {
    v22 = *(_QWORD *)(v21 + 8);
  }
  else
  {
    v22 = 0LL;
  }
  Key = RegRtlOpenKeyTransacted(a2, L"Properties", 0, a4, a7, v22);
  if ( Key != -1073741772 )
  {
    v24 = v28;
    goto LABEL_28;
  }
  if ( !v20 )
  {
    goto LABEL_30;
  }
  PropertiesSecurityDescriptor = PnpGetPropertiesSecurityDescriptor();
  v7 = PropertiesSecurityDescriptor;
  if ( PropertiesSecurityDescriptor )
  {
    if ( !RtlValidSecurityDescriptor(PropertiesSecurityDescriptor) )
    {
      v16 = STATUS_INTERNAL_ERROR;
      goto LABEL_38;
    }
    if ( a1 )
    {
      v26 = *(_QWORD *)(a1 + 224);
    }
    else
    {
      v26 = 0LL;
    }
    v24 = v28;
    Key = SysCtxRegCreateKey(v26, a2, L"Properties", 0, v28, v7, (int)v27, a7, 0LL);
LABEL_28:
    if ( Key == -1073741444 )
    {
      v16 = STATUS_OBJECT_NAME_NOT_FOUND;
    }
    else
    {
      if ( Key < 0 )
      {
LABEL_30:
        v16 = Key;
        goto LABEL_31;
      }
      if ( a3 )
      {
        v29 = *a7;
        *a7 = 0LL;
        Key = PnpCtxRegCreateTree(a1, v29, a3, 0, v24, 0LL, a7, 0LL);
        if ( Key == -1073741444 )
        {
          v16 = STATUS_OBJECT_NAME_NOT_FOUND;
        }
        else if ( Key < 0 )
        {
          goto LABEL_30;
        }
      }
    }
LABEL_31:
    if ( !v7 )
    {
LABEL_32:
      v7 = v29;
      goto LABEL_15;
    }
LABEL_38:
    ExFreePoolWithTag(v7, 0);
    goto LABEL_32;
  }
  v7 = 0LL;
  v16 = STATUS_INTERNAL_ERROR;
LABEL_15:
  if ( Pool2 && Pool2 != pszDest )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v7 )
  {
    ZwClose(v7);
  }
  return (unsigned int)v16;
}
