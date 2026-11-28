/*
 * XREFs of ArbBuildAssignmentOrdering @ 0x1C0031F10
 * Callers:
 *     ArbInitializeArbiterInstance @ 0x1C002F480 (ArbInitializeArbiterInstance.c)
 *     PciApplyBrokenVideoHack @ 0x1C0049C24 (PciApplyBrokenVideoHack.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0007E70 (__security_check_cookie.c)
 *     ZwClose_0 @ 0x1C0007EB8 (ZwClose_0.c)
 *     ZwCreateKey_0 @ 0x1C0007EBE (ZwCreateKey_0.c)
 *     RtlInitUnicodeString_0 @ 0x1C0007EC4 (RtlInitUnicodeString_0.c)
 *     ZwOpenKey_0 @ 0x1C0007ECA (ZwOpenKey_0.c)
 *     ZwQueryValueKey_0 @ 0x1C0007ED0 (ZwQueryValueKey_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00080C0 (memmove.c)
 *     ArbpGetRegistryValue @ 0x1C002B698 (ArbpGetRegistryValue.c)
 */

__int64 __fastcall ArbBuildAssignmentOrdering(__int64 a1, __int64 a2, const WCHAR *a3)
{
  _DWORD *v4; // r12
  void *v6; // rcx
  void *v7; // rcx
  PVOID PoolWithTag; // rax
  PVOID v9; // rax
  int RegistryValue; // r15d
  HANDLE v11; // rsi
  NTSTATUS v12; // eax
  _DWORD *v13; // rax
  _DWORD *v14; // rbx
  bool v15; // zf
  char *v16; // rsi
  char *v17; // rbx
  int v18; // edx
  HANDLE v19; // rsi
  NTSTATUS v20; // eax
  _DWORD *v21; // rax
  _DWORD *v22; // rbx
  const WCHAR *v23; // rdx
  HANDLE v24; // r14
  NTSTATUS v25; // eax
  PVOID v26; // rax
  void *v27; // rsi
  char *v28; // r13
  char *v29; // r14
  int v30; // edx
  struct _KEVENT *v31; // rcx
  unsigned __int64 v33; // r14
  unsigned __int64 v34; // r15
  unsigned __int16 v35; // ax
  unsigned __int64 v36; // rbx
  unsigned __int64 v37; // rsi
  unsigned __int16 v38; // ax
  unsigned __int64 v39; // rsi
  unsigned __int64 v40; // r15
  _BYTE *v41; // rax
  _BYTE *v42; // r12
  unsigned __int16 v43; // cx
  char *v44; // rbx
  unsigned __int64 *v45; // rax
  unsigned __int64 v46; // rcx
  unsigned __int64 v47; // rdx
  __int64 v48; // rbx
  const WCHAR *v49; // rdx
  PVOID v50; // rax
  PVOID v51; // r12
  const void *v52; // rdx
  void *v53; // rcx
  void *v54; // rcx
  PVOID v55; // rax
  PVOID v56; // r15
  const void *v57; // rdx
  PVOID v58; // rsi
  void *v59; // rcx
  _DWORD *v60; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  ULONG ResultLength; // [rsp+50h] [rbp-B0h] BYREF
  ULONG v63; // [rsp+54h] [rbp-ACh] BYREF
  ULONG Length; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE KeyHandle; // [rsp+60h] [rbp-A0h] BYREF
  int v66; // [rsp+68h] [rbp-98h] BYREF
  const wchar_t *v67; // [rsp+70h] [rbp-90h]
  unsigned __int64 v68; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v69; // [rsp+80h] [rbp-80h] BYREF
  char v70[8]; // [rsp+88h] [rbp-78h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-70h] BYREF
  _UNICODE_STRING ValueName; // [rsp+C0h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-30h] BYREF
  _UNICODE_STRING v74; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v75; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v76; // [rsp+100h] [rbp+0h]

  KeyHandle = 0LL;
  v4 = 0LL;
  Handle = 0LL;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(*(PVOID *)(a1 + 8), Executive, 0, 0, 0LL);
  v6 = *(void **)(a1 + 64);
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  v7 = *(void **)(a1 + 80);
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  *(_DWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x100uLL, 0x4C627241u);
  *(_QWORD *)(a1 + 64) = PoolWithTag;
  if ( PoolWithTag )
  {
    *(_DWORD *)(a1 + 56) = 0x100000;
    v9 = ExAllocatePoolWithTag(PagedPool, 0x100uLL, 0x4C627241u);
    *(_QWORD *)(a1 + 80) = v9;
    if ( v9 )
    {
      *(_DWORD *)(a1 + 72) = 0x100000;
      v67 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Arbiters";
      v66 = 7733366;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&v66;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      RegistryValue = ZwOpenKey_0(&KeyHandle, 0x20019u, &ObjectAttributes);
      if ( RegistryValue < 0 )
        goto LABEL_80;
      v66 = 1966110;
      v67 = L"AllocationOrder";
      ObjectAttributes.RootDirectory = KeyHandle;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&v66;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      RegistryValue = ZwOpenKey_0(&Handle, 0x20019u, &ObjectAttributes);
      if ( RegistryValue < 0 )
        goto LABEL_80;
      v11 = Handle;
      RtlInitUnicodeString_0(&DestinationString, L"Pci");
      v12 = ZwQueryValueKey_0(v11, &DestinationString, KeyValueFullInformationAlign64, 0LL, 0, &Length);
      if ( v12 != -1073741789 && v12 != -2147483643 )
      {
        RegistryValue = -1073741823;
        goto LABEL_80;
      }
      v13 = ExAllocatePoolWithTag(PagedPool, Length, 0x4D627241u);
      v14 = v13;
      if ( !v13 )
      {
        RegistryValue = -1073741670;
        goto LABEL_80;
      }
      RegistryValue = ZwQueryValueKey_0(v11, &DestinationString, KeyValueFullInformationAlign64, v13, Length, &Length);
      if ( RegistryValue < 0 )
      {
        ExFreePoolWithTag(v14, 0);
        goto LABEL_80;
      }
      v15 = v14[1] == 1;
      v4 = v14;
      v60 = v14;
      if ( v15 )
      {
        v49 = (const WCHAR *)((char *)v14 + (unsigned int)v14[2]);
        if ( v49[((unsigned __int64)(unsigned int)v14[3] >> 1) - 1] )
        {
          RegistryValue = -1073741811;
          goto LABEL_80;
        }
        RegistryValue = ArbpGetRegistryValue(Handle, v49, &v60);
        if ( RegistryValue < 0 )
          goto LABEL_80;
        ExFreePoolWithTag(v14, 0);
        v4 = v60;
      }
      ZwClose_0(Handle);
      Handle = 0LL;
      if ( v4[1] != 10 )
      {
        RegistryValue = -1073741811;
        goto LABEL_80;
      }
      v16 = (char *)v4 + (unsigned int)v4[2] + 32;
      v17 = v16 + 8;
      if ( v16 + 8 < &v16[32 * *((unsigned int *)v16 + 1) + 8] )
      {
        do
        {
          v18 = *(_DWORD *)(a1 + 32);
          v75 = *(_OWORD *)v17;
          v76 = *((_OWORD *)v17 + 1);
          if ( BYTE1(v75) == v18 || BYTE1(v75) == 7 && v18 == 3 )
          {
            RegistryValue = (*(__int64 (__fastcall **)(__int128 *, unsigned __int64 *, unsigned __int64 *, char *, char *))(a1 + 120))(
                              &v75,
                              &v68,
                              &v69,
                              v70,
                              v70);
            if ( RegistryValue < 0 )
              goto LABEL_79;
            v33 = v69;
            v34 = v68;
            if ( v69 < v68 )
              goto LABEL_91;
            v35 = *(_WORD *)(a1 + 56);
            if ( v35 == *(_WORD *)(a1 + 58) )
            {
              v50 = ExAllocatePoolWithTag(PagedPool, 16LL * (v35 + 8), 0x4C627241u);
              v51 = v50;
              if ( !v50 )
              {
LABEL_78:
                RegistryValue = -1073741670;
                goto LABEL_79;
              }
              v52 = *(const void **)(a1 + 64);
              if ( v52 )
              {
                memmove(v50, v52, 16LL * *(unsigned __int16 *)(a1 + 56));
                ExFreePoolWithTag(*(PVOID *)(a1 + 64), 0);
              }
              *(_WORD *)(a1 + 58) += 8;
              *(_QWORD *)(a1 + 64) = v51;
            }
            *(_QWORD *)(*(_QWORD *)(a1 + 64) + 16LL * *(unsigned __int16 *)(a1 + 56)) = v34;
            *(_QWORD *)(*(_QWORD *)(a1 + 64) + 16LL * (unsigned __int16)(*(_WORD *)(a1 + 56))++ + 8) = v33;
          }
          v17 += 32;
        }
        while ( v17 < &v16[32 * *((unsigned int *)v16 + 1) + 8] );
        v4 = v60;
      }
      ExFreePoolWithTag(v4, 0);
      v67 = L"ReservedResources";
      ObjectAttributes.RootDirectory = KeyHandle;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&v66;
      v66 = 2228258;
      v4 = 0LL;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      RegistryValue = ZwCreateKey_0(&Handle, 0x20019u, &ObjectAttributes, 0, 0LL, 0, 0LL);
      if ( RegistryValue < 0 )
        goto LABEL_80;
      v19 = Handle;
      RtlInitUnicodeString_0(&ValueName, a3);
      v20 = ZwQueryValueKey_0(v19, &ValueName, KeyValueFullInformationAlign64, 0LL, 0, &ResultLength);
      if ( v20 != -1073741789 && v20 != -2147483643 )
      {
        RegistryValue = -1073741823;
        goto LABEL_80;
      }
      v21 = ExAllocatePoolWithTag(PagedPool, ResultLength, 0x4D627241u);
      v22 = v21;
      if ( !v21 )
      {
        RegistryValue = -1073741670;
        goto LABEL_80;
      }
      RegistryValue = ZwQueryValueKey_0(
                        v19,
                        &ValueName,
                        KeyValueFullInformationAlign64,
                        v21,
                        ResultLength,
                        &ResultLength);
      if ( RegistryValue < 0 )
      {
        ExFreePoolWithTag(v22, 0);
        goto LABEL_80;
      }
      v15 = v22[1] == 1;
      v4 = v22;
      v60 = v22;
      if ( v15 )
      {
        v23 = (const WCHAR *)((char *)v22 + (unsigned int)v22[2]);
        if ( v23[((unsigned __int64)(unsigned int)v22[3] >> 1) - 1] )
        {
          RegistryValue = -1073741811;
          goto LABEL_80;
        }
        v24 = Handle;
        RtlInitUnicodeString_0(&v74, v23);
        v25 = ZwQueryValueKey_0(v24, &v74, KeyValueFullInformationAlign64, 0LL, 0, &v63);
        if ( v25 != -1073741789 && v25 != -2147483643 )
        {
          RegistryValue = -1073741823;
          goto LABEL_80;
        }
        v26 = ExAllocatePoolWithTag(PagedPool, v63, 0x4D627241u);
        v27 = v26;
        if ( !v26 )
        {
          RegistryValue = -1073741670;
          goto LABEL_80;
        }
        RegistryValue = ZwQueryValueKey_0(v24, &v74, KeyValueFullInformationAlign64, v26, v63, &v63);
        if ( RegistryValue < 0 )
        {
          ExFreePoolWithTag(v27, 0);
          goto LABEL_80;
        }
        ExFreePoolWithTag(v22, 0);
        v60 = v27;
        v4 = v27;
      }
      ZwClose_0(Handle);
      Handle = 0LL;
      v28 = (char *)v4 + (unsigned int)v4[2] + 32;
      v29 = v28 + 8;
      if ( v28 + 8 < &v28[32 * *((unsigned int *)v28 + 1) + 8] )
      {
        do
        {
          v30 = *(_DWORD *)(a1 + 32);
          v75 = *(_OWORD *)v29;
          v76 = *((_OWORD *)v29 + 1);
          if ( BYTE1(v75) == v30 || BYTE1(v75) == 7 && v30 == 3 )
          {
            RegistryValue = (*(__int64 (__fastcall **)(__int128 *, unsigned __int64 *, unsigned __int64 *, char *, char *))(a1 + 120))(
                              &v75,
                              &v68,
                              &v69,
                              v70,
                              v70);
            if ( RegistryValue < 0 )
              goto LABEL_79;
            v36 = v69;
            v37 = v68;
            if ( v69 < v68 )
            {
LABEL_91:
              RegistryValue = -1073741811;
LABEL_79:
              v4 = v60;
              goto LABEL_80;
            }
            v38 = *(_WORD *)(a1 + 72);
            if ( v38 == *(_WORD *)(a1 + 74) )
            {
              v55 = ExAllocatePoolWithTag(PagedPool, 16LL * (v38 + 8), 0x4C627241u);
              v56 = v55;
              if ( !v55 )
                goto LABEL_78;
              v57 = *(const void **)(a1 + 80);
              if ( v57 )
              {
                memmove(v55, v57, 16LL * *(unsigned __int16 *)(a1 + 72));
                ExFreePoolWithTag(*(PVOID *)(a1 + 80), 0);
              }
              *(_WORD *)(a1 + 74) += 8;
              *(_QWORD *)(a1 + 80) = v56;
            }
            *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL * *(unsigned __int16 *)(a1 + 72)) = v37;
            *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL * (unsigned __int16)(*(_WORD *)(a1 + 72))++ + 8) = v36;
            v39 = v69;
            v40 = v68;
            if ( v69 < v68 )
            {
              RegistryValue = -1073741811;
              goto LABEL_79;
            }
            v41 = ExAllocatePoolWithTag(PagedPool, 16LL * (2 * *(unsigned __int16 *)(a1 + 56) + 1), 0x4C627241u);
            v42 = v41;
            if ( !v41 )
            {
              RegistryValue = -1073741670;
              goto LABEL_79;
            }
            v43 = *(_WORD *)(a1 + 56);
            v44 = v41;
            if ( v43 )
            {
              v45 = *(unsigned __int64 **)(a1 + 64);
              if ( v45 < &v45[2 * v43] )
              {
                do
                {
                  v46 = *v45;
                  if ( v39 >= *v45 && (v47 = v45[1], v40 <= v47) )
                  {
                    if ( v40 <= v46 )
                    {
                      if ( v39 >= v47 )
                        goto LABEL_50;
                      *(_QWORD *)v44 = v39 + 1;
                      *((_QWORD *)v44 + 1) = v45[1];
                    }
                    else
                    {
                      if ( v39 < v47 )
                      {
                        *(_QWORD *)v44 = v39 + 1;
                        *((_QWORD *)v44 + 1) = v45[1];
                        *((_QWORD *)v44 + 2) = *v45;
                        *((_QWORD *)v44 + 3) = v40 - 1;
                        v44 += 32;
                        goto LABEL_50;
                      }
                      *(_QWORD *)v44 = v46;
                      *((_QWORD *)v44 + 1) = v40 - 1;
                    }
                  }
                  else
                  {
                    *(_OWORD *)v44 = *(_OWORD *)v45;
                  }
                  v44 += 16;
LABEL_50:
                  v45 += 2;
                }
                while ( (unsigned __int64)v45 < *(_QWORD *)(a1 + 64)
                                              + 16 * (unsigned __int64)*(unsigned __int16 *)(a1 + 56) );
              }
            }
            v48 = (v44 - v42) >> 4;
            if ( (_WORD)v48 )
            {
              if ( (unsigned __int16)v48 > *(_WORD *)(a1 + 58) )
              {
                v58 = ExAllocatePoolWithTag(PagedPool, 16LL * (unsigned __int16)v48, 0x4C627241u);
                if ( !v58 )
                {
                  RegistryValue = -1073741670;
                  ExFreePoolWithTag(v42, 0);
                  goto LABEL_79;
                }
                v59 = *(void **)(a1 + 64);
                if ( v59 )
                  ExFreePoolWithTag(v59, 0);
                *(_QWORD *)(a1 + 64) = v58;
                *(_WORD *)(a1 + 58) = v48;
              }
              memmove(*(void **)(a1 + 64), v42, 16LL * (unsigned __int16)v48);
            }
            ExFreePoolWithTag(v42, 0);
            *(_WORD *)(a1 + 56) = v48;
          }
          v29 += 32;
        }
        while ( v29 < &v28[32 * *((unsigned int *)v28 + 1) + 8] );
        v4 = v60;
      }
      ExFreePoolWithTag(v4, 0);
      ZwClose_0(KeyHandle);
      v31 = *(struct _KEVENT **)(a1 + 8);
      KeyHandle = 0LL;
      KeSetEvent(v31, 0, 0);
      KeLeaveCriticalRegion();
      return 0LL;
    }
    *(_DWORD *)(a1 + 72) = 0;
    RegistryValue = -1073741670;
  }
  else
  {
    *(_DWORD *)(a1 + 56) = 0;
    RegistryValue = -1073741670;
  }
LABEL_80:
  if ( KeyHandle )
    ZwClose_0(KeyHandle);
  if ( Handle )
    ZwClose_0(Handle);
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  v53 = *(void **)(a1 + 64);
  if ( v53 )
  {
    ExFreePoolWithTag(v53, 0);
    *(_DWORD *)(a1 + 56) = 0;
  }
  v54 = *(void **)(a1 + 80);
  if ( v54 )
  {
    ExFreePoolWithTag(v54, 0);
    *(_DWORD *)(a1 + 72) = 0;
  }
  KeSetEvent(*(PRKEVENT *)(a1 + 8), 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)RegistryValue;
}
