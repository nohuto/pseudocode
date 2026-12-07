/*
 * XREFs of _RegRtlCreateTreeTransacted
 * Callers:
 *     _PnpCtxRegCreateTree
 *     _SysCtxRegCreateTree
 *     DrvDbAcquireDatabaseNodeBaseKey
 *     DrvDbOpenObjectRegKey
 *     PiDqOpenUserObjectRegKey
 * Callees:
 *     _RegRtlCreateKeyTransacted
 *     _RegRtlIsPredefinedKey
 *     _RegRtlOpenPredefinedKey
 *     _wcsnicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     NtCreateKeyTransacted_Stub
 *     RtlInitUnicodeStringEx
 *     RtlStringCchCopyExW
 *     wcschr
 *     ZwClose
 *     ZwCreateKey
 */

__int64 __fastcall RegRtlCreateTreeTransacted(
        HANDLE Handle,
        NTSTRSAFE_PCWSTR pszSrc,
        ULONG CreateOptions,
        ACCESS_MASK DesiredAccess,
        void *a5,
        char a6,
        PHANDLE KeyHandle,
        PULONG Disposition,
        UNICODE_STRING *a9)
{
  __int64 v13; // rcx
  signed int inited; // ebx
  __int64 v15; // r9
  int v16; // edx
  HANDLE v17; // rcx
  NTSTRSAFE_PCWSTR v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdi
  wchar_t *Pool2; // rax
  wchar_t *v23; // rsi
  const wchar_t *v24; // rdi
  __int64 v25; // r14
  const WCHAR *v26; // rbx
  wchar_t *v27; // rax
  ULONG *v28; // rdx
  ACCESS_MASK v29; // r9d
  ULONG v30; // r8d
  void *v31; // rax
  char v32; // cl
  const wchar_t *v33; // rcx
  int Class; // [rsp+20h] [rbp-81h]
  HANDLE Handlea; // [rsp+50h] [rbp-51h] BYREF
  HANDLE v36; // [rsp+58h] [rbp-49h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-41h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-31h] BYREF

  v36 = 0LL;
  Handlea = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  if ( !RegRtlIsPredefinedKey((__int64)Handle)
    || (inited = RegRtlOpenPredefinedKey(v13, (__int64)&Handlea), inited >= 0) )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, pszSrc);
    if ( inited >= 0 )
    {
      v16 = (CreateOptions & 8) != 0 ? 448 : 192;
      if ( a6 )
      {
        v16 = (CreateOptions & 8) != 0 ? 450 : 194;
      }
      ObjectAttributes.Length = 48;
      v17 = Handle;
      ObjectAttributes.SecurityQualityOfService = 0LL;
      if ( Handlea )
      {
        v17 = Handlea;
      }
      ObjectAttributes.RootDirectory = v17;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.SecurityDescriptor = a5;
      ObjectAttributes.Attributes = v16 | 0x200;
      if ( a9 )
      {
        inited = NtCreateKeyTransacted_Stub(
                   (__int64)KeyHandle,
                   DesiredAccess,
                   (__int64)&ObjectAttributes,
                   v15,
                   Class,
                   CreateOptions,
                   (__int64)a9,
                   (__int64)Disposition);
        if ( inited == -1073741702 )
        {
          inited = -1072103420;
        }
      }
      else
      {
        inited = ZwCreateKey(KeyHandle, DesiredAccess, &ObjectAttributes, 0, 0LL, CreateOptions, Disposition);
      }
    }
  }
  if ( Handlea )
  {
    ZwClose(Handlea);
  }
  if ( inited == -1073741772 )
  {
    if ( !pszSrc )
    {
      return (unsigned int)-1073741811;
    }
    v19 = pszSrc;
    v20 = 0x7FFFLL;
    do
    {
      if ( !*v19 )
      {
        break;
      }
      ++v19;
      --v20;
    }
    while ( v20 );
    inited = v20 == 0 ? 0xC000000D : 0;
    v21 = (0x7FFF - v20) & -(__int64)(v20 != 0);
    if ( v20 )
    {
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2 * v21 + 2, 'LGER');
      v23 = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741801;
      }
      inited = RtlStringCchCopyExW(Pool2, v21 + 1, pszSrc, 0LL, 0LL, 0x100u);
      if ( inited )
      {
        goto LABEL_44;
      }
      v24 = v23;
      v25 = (__int64)Handle;
      if ( !Handle && !wcsnicmp(v23, L"\\REGISTRY\\MACHINE\\", 0x12uLL) )
      {
        v25 = 2147483650LL;
        v24 = v23 + 18;
      }
      while ( 1 )
      {
        v26 = v24;
        v27 = wcschr(v24, 0x5Cu);
        v28 = 0LL;
        v24 = v27;
        if ( v27 )
        {
          *v27 = 0;
          do
          {
            v33 = v24++;
          }
          while ( *v24 == 92 );
          if ( *v24 )
          {
            v24 = v33 + 1;
            if ( v33 != (const wchar_t *)-2LL )
            {
              v30 = CreateOptions & 0xFFFFFFFC;
              v29 = 4;
              v31 = 0LL;
              v32 = 0;
              goto LABEL_25;
            }
          }
          else
          {
            v24 = 0LL;
          }
        }
        v29 = DesiredAccess;
        v30 = CreateOptions;
        v31 = a5;
        v32 = a6;
        v28 = Disposition;
LABEL_25:
        inited = RegRtlCreateKeyTransacted(v25, v26, v30, v29, v31, v32, &v36, v28, a9);
        if ( (HANDLE)v25 != Handle && v25 != 2147483650LL )
        {
          ZwClose((HANDLE)v25);
        }
        if ( inited )
        {
          goto LABEL_44;
        }
        if ( !v24 )
        {
          *KeyHandle = v36;
LABEL_44:
          ExFreePoolWithTag(v23, 0);
          return (unsigned int)inited;
        }
        v25 = (__int64)v36;
      }
    }
  }
  return (unsigned int)inited;
}
