/*
 * XREFs of _PnpSetPropertyWorker
 * Callers:
 *     _PnpSetGenericStoreProperty
 * Callees:
 *     __security_check_cookie
 *     _PnpCtxRegDeleteTree
 *     _PnpCtxRegSetValue
 *     _PnpOpenPropertiesKey
 *     _RegRtlIsPredefinedKey
 *     _RegRtlOpenPredefinedKey
 *     NtCreateKeyTransacted_Stub
 *     RtlInitUnicodeStringEx
 *     RtlStringCchPrintfExW
 *     swprintf_s
 *     ZwClose
 *     ZwCreateKey
 */

__int64 __fastcall PnpSetPropertyWorker(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        __int64 a4,
        int a5,
        void *a6,
        ULONG a7)
{
  const WCHAR *v8; // rax
  int v11; // ebx
  HANDLE v12; // rsi
  __int64 v13; // rax
  __int64 v14; // r14
  __int64 v15; // rcx
  int inited; // edi
  __int64 v17; // r9
  HANDLE v18; // rsi
  __int64 v19; // rax
  __int64 v20; // r14
  __int64 v21; // rcx
  int KeyTransacted_Stub; // edi
  __int64 v23; // r9
  int v24; // eax
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  int dwFlags; // [rsp+20h] [rbp-F0h]
  int pszFormat; // [rsp+28h] [rbp-E8h]
  HANDLE v31; // [rsp+90h] [rbp-80h] BYREF
  ULONG v32; // [rsp+98h] [rbp-78h] BYREF
  ULONG Disposition; // [rsp+9Ch] [rbp-74h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-70h] BYREF
  HANDLE KeyHandle; // [rsp+D0h] [rbp-40h] BYREF
  HANDLE Handle; // [rsp+D8h] [rbp-38h] BYREF
  UNICODE_STRING DestinationString; // [rsp+E0h] [rbp-30h] BYREF
  HANDLE v38; // [rsp+F0h] [rbp-20h] BYREF
  const WCHAR *v39; // [rsp+F8h] [rbp-18h]
  void *v40; // [rsp+100h] [rbp-10h]
  wchar_t Dst[12]; // [rsp+108h] [rbp-8h] BYREF
  wchar_t pszDest[40]; // [rsp+120h] [rbp+10h] BYREF

  v8 = a3;
  v40 = a6;
  v39 = a3;
  Disposition = 0;
  v32 = 0;
  v38 = 0LL;
  KeyHandle = 0LL;
  Handle = 0LL;
  if ( a7 > 0x7FFFFFFF )
  {
    return (unsigned int)-1073741811;
  }
  if ( a3 )
  {
    v28 = 85LL;
    while ( *v8 )
    {
      ++v8;
      if ( !--v28 )
      {
        v11 = -1073741811;
        goto LABEL_33;
      }
    }
    v8 = a3;
  }
  if ( a5 == 25 && v8 && *v8 )
  {
    return (unsigned int)-1073741811;
  }
  if ( RtlStringCchPrintfExW(pszDest, 0x27uLL, 0LL, 0LL, 0x800u, L"{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}") < 0 )
  {
    goto LABEL_40;
  }
  swprintf_s(Dst, 9uLL, L"%04lX", *(unsigned int *)(a4 + 16));
  v11 = PnpOpenPropertiesKey(a1, a2, 0LL, 4u, 1, pszFormat, &v38);
  if ( v11 < 0 )
  {
    v38 = 0LL;
    goto LABEL_33;
  }
  v12 = v38;
  if ( a1 && (v13 = *(_QWORD *)(a1 + 224)) != 0 )
  {
    v14 = *(_QWORD *)(v13 + 8);
    v31 = 0LL;
    memset(&ObjectAttributes, 0, 44);
    DestinationString = 0LL;
    if ( !RegRtlIsPredefinedKey((__int64)v38) || (inited = RegRtlOpenPredefinedKey(v15, (__int64)&v31), inited >= 0) )
    {
      inited = RtlInitUnicodeStringEx(&DestinationString, pszDest);
      if ( inited >= 0 )
      {
        ObjectAttributes.Length = 48;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_OPENIF|OBJ_KERNEL_HANDLE;
        if ( v31 )
        {
          v12 = v31;
        }
        ObjectAttributes.RootDirectory = v12;
        ObjectAttributes.ObjectName = &DestinationString;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        if ( !v14 )
        {
LABEL_13:
          inited = ZwCreateKey(&KeyHandle, KEY_CREATE_SUB_KEY, &ObjectAttributes, 0, 0LL, 0, &Disposition);
          goto LABEL_14;
        }
        inited = NtCreateKeyTransacted_Stub(
                   (__int64)&KeyHandle,
                   4LL,
                   (__int64)&ObjectAttributes,
                   v17,
                   dwFlags,
                   0,
                   v14,
                   (__int64)&Disposition);
        if ( inited == -1073741702 )
        {
          inited = -1072103420;
        }
      }
    }
  }
  else
  {
    v31 = 0LL;
    memset(&ObjectAttributes, 0, 44);
    DestinationString = 0LL;
    if ( !RegRtlIsPredefinedKey((__int64)v38) || (inited = RegRtlOpenPredefinedKey(v26, (__int64)&v31), inited >= 0) )
    {
      inited = RtlInitUnicodeStringEx(&DestinationString, pszDest);
      if ( inited >= 0 )
      {
        ObjectAttributes.Length = 48;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_OPENIF|OBJ_KERNEL_HANDLE;
        if ( v31 )
        {
          v12 = v31;
        }
        ObjectAttributes.RootDirectory = v12;
        ObjectAttributes.ObjectName = &DestinationString;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        goto LABEL_13;
      }
    }
  }
LABEL_14:
  if ( v31 )
  {
    ZwClose(v31);
  }
  if ( inited == -1073741444 )
  {
    goto LABEL_40;
  }
  if ( inited < 0 )
  {
    v11 = inited;
    KeyHandle = 0LL;
    goto LABEL_33;
  }
  v18 = KeyHandle;
  if ( a1 && (v19 = *(_QWORD *)(a1 + 224)) != 0 )
  {
    v20 = *(_QWORD *)(v19 + 8);
    v31 = 0LL;
    memset(&ObjectAttributes, 0, 44);
    DestinationString = 0LL;
    if ( !RegRtlIsPredefinedKey((__int64)KeyHandle)
      || (KeyTransacted_Stub = RegRtlOpenPredefinedKey(v21, (__int64)&v31), KeyTransacted_Stub >= 0) )
    {
      KeyTransacted_Stub = RtlInitUnicodeStringEx(&DestinationString, Dst);
      if ( KeyTransacted_Stub >= 0 )
      {
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_OPENIF|OBJ_KERNEL_HANDLE;
        ObjectAttributes.Length = 48;
        if ( v31 )
        {
          v18 = v31;
        }
        ObjectAttributes.RootDirectory = v18;
        ObjectAttributes.ObjectName = &DestinationString;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        if ( !v20 )
        {
LABEL_25:
          KeyTransacted_Stub = ZwCreateKey(&Handle, 0x10006u, &ObjectAttributes, 0, 0LL, 0, &v32);
          goto LABEL_26;
        }
        KeyTransacted_Stub = NtCreateKeyTransacted_Stub(
                               (__int64)&Handle,
                               65542LL,
                               (__int64)&ObjectAttributes,
                               v23,
                               dwFlags,
                               0,
                               v20,
                               (__int64)&v32);
        if ( KeyTransacted_Stub == -1073741702 )
        {
          KeyTransacted_Stub = -1072103420;
        }
      }
    }
  }
  else
  {
    v31 = 0LL;
    memset(&ObjectAttributes, 0, 44);
    DestinationString = 0LL;
    if ( !RegRtlIsPredefinedKey((__int64)KeyHandle)
      || (KeyTransacted_Stub = RegRtlOpenPredefinedKey(v27, (__int64)&v31), KeyTransacted_Stub >= 0) )
    {
      KeyTransacted_Stub = RtlInitUnicodeStringEx(&DestinationString, Dst);
      if ( KeyTransacted_Stub >= 0 )
      {
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_OPENIF|OBJ_KERNEL_HANDLE;
        ObjectAttributes.Length = 48;
        if ( v31 )
        {
          v18 = v31;
        }
        ObjectAttributes.RootDirectory = v18;
        ObjectAttributes.ObjectName = &DestinationString;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        goto LABEL_25;
      }
    }
  }
LABEL_26:
  if ( v31 )
  {
    ZwClose(v31);
  }
  if ( KeyTransacted_Stub == -1073741444 )
  {
LABEL_40:
    v11 = -1073741595;
LABEL_33:
    if ( Handle )
    {
      ZwClose(Handle);
      if ( v11 < 0 && v32 == 1 )
      {
        PnpCtxRegDeleteTree(a1, KeyHandle, Dst);
      }
    }
    goto LABEL_35;
  }
  if ( KeyTransacted_Stub >= 0 )
  {
    v24 = PnpCtxRegSetValue((__int64)v40, Handle, v39, a5 | 0xFFFF0000, v40, a7);
    if ( v24 != -1073741444 )
    {
      if ( v24 < 0 )
      {
        v11 = v24;
      }
      goto LABEL_33;
    }
    goto LABEL_40;
  }
  Handle = 0LL;
  v11 = KeyTransacted_Stub;
LABEL_35:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
    if ( v11 < 0 && Disposition == 1 )
    {
      PnpCtxRegDeleteTree(a1, v38, pszDest);
    }
  }
  if ( v38 )
  {
    ZwClose(v38);
  }
  return (unsigned int)v11;
}
