/*
 * XREFs of PiDevCfgCopyDeviceKey
 * Callers:
 *     PiDevCfgCopyDeviceKeys
 *     PiDevCfgCopyDeviceProperties
 * Callees:
 *     __security_check_cookie
 *     _PnpCtxRegDeleteTree
 *     _PnpGetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetRegistryKeyInformation
 *     IopGetRegistryValue
 *     PiDevCfgConvertPropertyFromValue
 *     PiDevCfgGetKeySecurityDescriptor
 *     PiDevCfgParsePropertyKeyName
 *     PiDevCfgParseVariableName
 *     PiDevCfgPushCopyKeyEntry
 *     PiDevCfgResolveMultiSzValue
 *     PiDevCfgResolveVariable
 *     PiDevCfgSetObjectProperty
 *     PnpRegistryValueExists
 *     RtlInitUnicodeString
 *     RtlInitUnicodeStringEx
 *     ZwClose
 *     ZwCreateKey
 *     ZwDeleteValueKey
 *     ZwEnumerateKey
 *     ZwEnumerateValueKey
 *     ZwOpenKey
 *     ZwSetSecurityObject
 *     ZwSetValueKey
 */

__int64 __fastcall PiDevCfgCopyDeviceKey(
        HANDLE KeyHandle,
        void *a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        HANDLE *a6,
        __int64 a7)
{
  __int64 v7; // rsi
  __int64 v8; // r15
  int RegistryKeyInformation; // ebx
  ULONG v10; // edx
  ULONG v11; // eax
  ULONG v12; // edi
  WCHAR *Pool2; // rax
  WCHAR *v14; // r13
  WCHAR *v15; // r14
  ULONG v16; // r12d
  NTSTATUS v17; // eax
  WCHAR *v18; // rax
  int v19; // edi
  WCHAR *v20; // xmm0_8
  bool v21; // al
  int v22; // eax
  int v23; // ebx
  int v24; // edi
  unsigned int v25; // r12d
  unsigned int MaximumLength; // esi
  wchar_t *Buffer; // r14
  ULONG v28; // r15d
  int v29; // eax
  HANDLE v30; // rdi
  int v31; // ecx
  int v32; // eax
  PVOID v33; // rdi
  bool v34; // zf
  const WCHAR *v35; // rdx
  int v36; // eax
  ULONG v37; // ecx
  unsigned int v38; // r9d
  int v39; // eax
  wchar_t *v40; // rdi
  int v41; // eax
  int v42; // eax
  NTSTATUS v43; // eax
  PSECURITY_DESCRIPTOR v44; // r14
  ULONG v45; // r15d
  int v46; // r12d
  HANDLE v47; // rdi
  NTSTATUS v48; // eax
  wchar_t *v49; // rdi
  int v50; // eax
  int v51; // edx
  SECURITY_INFORMATION v52; // esi
  int v53; // r14d
  NTSTATUS v54; // eax
  HANDLE v55; // rdx
  __int64 v56; // rax
  ULONG Length; // [rsp+20h] [rbp-E0h]
  int ResultLength; // [rsp+28h] [rbp-D8h]
  unsigned int v60; // [rsp+68h] [rbp-98h] BYREF
  ULONG v61; // [rsp+6Ch] [rbp-94h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+70h] [rbp-90h] BYREF
  int v63; // [rsp+78h] [rbp-88h] BYREF
  PVOID v64; // [rsp+80h] [rbp-80h] BYREF
  __int64 v65; // [rsp+88h] [rbp-78h]
  HANDLE Handle; // [rsp+90h] [rbp-70h] BYREF
  HANDLE v67; // [rsp+98h] [rbp-68h] BYREF
  HANDLE v68; // [rsp+A0h] [rbp-60h]
  ULONG v69; // [rsp+A8h] [rbp-58h] BYREF
  UNICODE_STRING *v70; // [rsp+B0h] [rbp-50h] BYREF
  PVOID P; // [rsp+B8h] [rbp-48h] BYREF
  SECURITY_INFORMATION v72[4]; // [rsp+C0h] [rbp-40h] BYREF
  UNICODE_STRING ValueName; // [rsp+D0h] [rbp-30h] BYREF
  int v74; // [rsp+E0h] [rbp-20h]
  unsigned int v75; // [rsp+E4h] [rbp-1Ch] BYREF
  unsigned int v76; // [rsp+E8h] [rbp-18h]
  ULONG v77; // [rsp+ECh] [rbp-14h]
  ULONG Disposition; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v79; // [rsp+F8h] [rbp-8h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+100h] [rbp+0h] BYREF
  PVOID v81; // [rsp+130h] [rbp+30h] BYREF
  HANDLE KeyHandlea; // [rsp+138h] [rbp+38h]
  HANDLE *v83; // [rsp+140h] [rbp+40h]
  UNICODE_STRING v84; // [rsp+150h] [rbp+50h] BYREF
  UNICODE_STRING v85; // [rsp+160h] [rbp+60h] BYREF
  UNICODE_STRING v86; // [rsp+170h] [rbp+70h] BYREF
  UNICODE_STRING DestinationString; // [rsp+180h] [rbp+80h] BYREF
  GUID v88; // [rsp+190h] [rbp+90h] BYREF
  int v89; // [rsp+1A0h] [rbp+A0h]
  int v90; // [rsp+220h] [rbp+120h]

  v7 = a7;
  KeyHandlea = KeyHandle;
  v83 = a6;
  v8 = a3;
  v68 = a2;
  v89 = 0;
  Handle = 0LL;
  v67 = 0LL;
  SecurityDescriptor = 0LL;
  v72[0] = 0;
  v61 = 0;
  P = 0LL;
  Disposition = 0;
  v81 = 0LL;
  v60 = 0;
  v69 = 0;
  v76 = a4;
  v79 = a3;
  memset(&ObjectAttributes, 0, 44);
  v75 = 1;
  v86 = 0LL;
  v85 = 0LL;
  DestinationString = 0LL;
  ValueName = 0LL;
  v84 = 0LL;
  v88 = 0LL;
  RegistryKeyInformation = IopGetRegistryKeyInformation(KeyHandle, &P);
  if ( RegistryKeyInformation < 0 )
  {
    goto LABEL_183;
  }
  v10 = 2 * *((_DWORD *)P + 6) + 26;
  v61 = 2 * *((_DWORD *)P + 9) + 18;
  v11 = v61;
  if ( v61 <= v10 )
  {
    v11 = v10;
  }
  v12 = v11;
  v65 = v11;
  ExFreePoolWithTag(P, 0);
  Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, v12, 'cdpP');
  v14 = Pool2;
  if ( !Pool2 )
  {
    RegistryKeyInformation = -1073741670;
    goto LABEL_183;
  }
  v15 = Pool2;
  v77 = 0;
  v16 = 0;
  v74 = a5 & 1;
  while ( 1 )
  {
    v17 = ZwEnumerateValueKey(KeyHandlea, v16, KeyValueBasicInformation, v15, v12, &v61);
    RegistryKeyInformation = v17;
    if ( v17 >= 0 )
    {
      v15[((unsigned __int64)*((unsigned int *)v15 + 2) >> 1) + 6] = 0;
      RegistryKeyInformation = RtlInitUnicodeStringEx(&DestinationString, v15 + 6);
      if ( RegistryKeyInformation < 0 )
      {
        goto LABEL_178;
      }
      v19 = 0;
      ValueName = DestinationString;
      v20 = (WCHAR *)_mm_srli_si128((__m128i)DestinationString, 8).m128i_u64[0];
      v63 = 0;
      if ( a7 )
      {
        if ( *(_QWORD *)(a7 + 16) )
        {
          v21 = PiDevCfgParseVariableName(v20, &v84, &v63);
          v19 = v63;
          if ( v21 )
          {
            if ( (v63 & 0x400000) == 0 )
            {
              v70 = 0LL;
              v22 = PiDevCfgResolveVariable(a7, v84.Buffer, &v70);
              if ( v22 < 0 )
              {
                if ( v22 == -1073741772 )
                {
                  ValueName = v84;
                  goto LABEL_23;
                }
              }
              else if ( (unsigned int)(*(_DWORD *)&v70[2].Length - 1) <= 1
                     && *(_DWORD *)(&v70[2].MaximumLength + 1) <= 0xFFFEu )
              {
                ValueName.Buffer = v70[2].Buffer;
                ValueName.Length = *(&v70[2].MaximumLength + 1) - 2;
                ValueName.MaximumLength = *(&v70[2].MaximumLength + 1);
                goto LABEL_23;
              }
            }
            v7 = a7;
            goto LABEL_112;
          }
        }
      }
LABEL_23:
      v23 = *((_DWORD *)v15 + 1);
      v15[3] = 0;
      if ( (v23 & 0x400000) != 0 || v8 && !PiDevCfgParsePropertyKeyName(&ValueName.Length, &v88, &v75) )
      {
        goto LABEL_26;
      }
      if ( !v74 || ((v19 | v23) & 0x30000) != 0 )
      {
        if ( v8 )
        {
          if ( (unsigned int)PnpGetObjectProperty(
                               *(__int64 *)&PiPnpRtlCtx,
                               v8,
                               v76,
                               v68,
                               0LL,
                               (__int64)&v88,
                               &v60,
                               0LL,
                               0,
                               (__int64)&v69,
                               0) != -1073741789 )
          {
            goto LABEL_31;
          }
        }
        else if ( !PnpRegistryValueExists(v68, &ValueName) )
        {
LABEL_31:
          if ( ((v19 | v23) & 0x10000) == 0 )
          {
            goto LABEL_32;
          }
LABEL_26:
          v7 = a7;
LABEL_112:
          v12 = v65;
          goto LABEL_113;
        }
        if ( !v74 || ((v19 | v23) & 0x20000) != 0 )
        {
          goto LABEL_26;
        }
      }
LABEL_32:
      v64 = 0LL;
      P = 0LL;
      RegistryKeyInformation = IopGetRegistryValue(KeyHandlea, v20, 0, &v64);
      if ( RegistryKeyInformation < 0 )
      {
        goto LABEL_178;
      }
      v24 = *((_DWORD *)v64 + 1);
      v25 = v24 & 0xFFFF0000;
      MaximumLength = *((_DWORD *)v64 + 3);
      Buffer = (wchar_t *)((char *)v64 + *((unsigned int *)v64 + 2));
      v28 = (unsigned __int16)v24;
      if ( a7 && *(_QWORD *)(a7 + 16) )
      {
        if ( (unsigned int)(unsigned __int16)v24 - 1 > 1 )
        {
LABEL_59:
          if ( (unsigned __int16)v24 != 2 && (unsigned __int16)v24 != 7 )
          {
            goto LABEL_50;
          }
LABEL_61:
          v34 = (v24 & 0xC0000) == 0;
          v30 = v68;
          if ( v34 )
          {
            goto LABEL_51;
          }
          RegistryKeyInformation = PiDevCfgResolveMultiSzValue(
                                     v28,
                                     MaximumLength,
                                     Buffer,
                                     v25,
                                     v68,
                                     ValueName.Buffer,
                                     &v61,
                                     &P);
          v32 = 0;
          if ( RegistryKeyInformation < 0 )
          {
LABEL_56:
            RegistryKeyInformation = v32;
            goto LABEL_101;
          }
LABEL_63:
          MaximumLength = v61;
          v28 = 7;
          Buffer = (wchar_t *)P;
          if ( v61 >= 2 && !*(_WORD *)P )
          {
            v25 |= 0x200000u;
          }
LABEL_51:
          if ( !Buffer )
          {
LABEL_101:
            v7 = a7;
            goto LABEL_102;
          }
          if ( v28 == 0x8000 )
          {
            if ( v79 || !v83 )
            {
              goto LABEL_101;
            }
            v32 = PiDevCfgPushCopyKeyEntry(v83, Buffer, v30, -((v25 & 0x20000) != 0) - 0x7FFFFFFF);
            goto LABEL_56;
          }
          if ( !v28 && (v25 & 0x100000) != 0 )
          {
            goto LABEL_101;
          }
          v35 = (const WCHAR *)v79;
          v36 = v25 & 0x200000;
          v37 = 0;
          if ( !v79 )
          {
            if ( !v36 )
            {
              v33 = v64;
              v43 = ZwSetValueKey(v68, &ValueName, *(_DWORD *)v64, v28, Buffer, MaximumLength);
              v7 = a7;
              RegistryKeyInformation = v43;
              goto LABEL_103;
            }
            RegistryKeyInformation = ZwDeleteValueKey(v30, &ValueName);
            if ( RegistryKeyInformation == -1073741772 )
            {
              RegistryKeyInformation = 0;
            }
            goto LABEL_101;
          }
          if ( v36 )
          {
            v69 = 0;
            v41 = 0;
            v81 = 0LL;
            v60 = 0;
            v40 = 0LL;
            goto LABEL_86;
          }
          if ( v75 != 1 )
          {
            v38 = v75;
            v60 = v75;
            goto LABEL_84;
          }
          if ( v28 == 1 || v28 == 2 )
          {
            v38 = 18;
            goto LABEL_82;
          }
          if ( v28 != 3 )
          {
            switch ( v28 )
            {
              case 4u:
                v38 = 7;
                goto LABEL_82;
              case 7u:
                v38 = 8210;
                goto LABEL_82;
              case 0xBu:
                v38 = 9;
LABEL_82:
                v60 = v38;
LABEL_84:
                v39 = PiDevCfgConvertPropertyFromValue(v28, MaximumLength, Buffer, v38, (int *)&v69, &v81);
                v40 = (wchar_t *)v81;
                RegistryKeyInformation = v39;
                v41 = v60;
                v37 = v69;
                v35 = (const WCHAR *)v79;
LABEL_86:
                if ( RegistryKeyInformation >= 0 && (v40 || !v41) )
                {
                  v42 = PiDevCfgSetObjectProperty(
                          *(__int64 *)&PiPnpRtlCtx,
                          0LL,
                          v35,
                          v76,
                          v68,
                          ResultLength,
                          &v88,
                          v41,
                          v40,
                          v37,
                          0);
                  RegistryKeyInformation = v42;
                  if ( v42 == -1073741790 || !v60 && v42 == -1073741275 )
                  {
                    RegistryKeyInformation = 0;
                  }
                  if ( v40 )
                  {
                    if ( v40 != Buffer )
                    {
                      ExFreePoolWithTag(v40, 0);
                    }
                    v81 = 0LL;
                  }
                }
                goto LABEL_101;
            }
          }
          v38 = 4099;
          goto LABEL_82;
        }
        if ( MaximumLength >= 2
          && !Buffer[((unsigned __int64)MaximumLength >> 1) - 1]
          && PiDevCfgParseVariableName((char *)v64 + *((unsigned int *)v64 + 2), &v84, &v63) )
        {
          Buffer = v84.Buffer;
          v7 = a7;
          v70 = 0LL;
          v29 = PiDevCfgResolveVariable(a7, v84.Buffer, &v70);
          RegistryKeyInformation = v29;
          if ( v29 >= 0 )
          {
            v30 = v68;
            if ( (v63 & 0xC0000) == 0 )
            {
              v31 = *(_DWORD *)&v70[2].Length;
              v25 |= v31;
              MaximumLength = *(_DWORD *)(&v70[2].MaximumLength + 1);
              Buffer = v70[2].Buffer;
              v28 = (unsigned __int16)v31;
              goto LABEL_51;
            }
            RegistryKeyInformation = PiDevCfgResolveMultiSzValue(
                                       *(_DWORD *)&v70[2].Length,
                                       *(_DWORD *)(&v70[2].MaximumLength + 1),
                                       v70[2].Buffer,
                                       v63,
                                       v68,
                                       ValueName.Buffer,
                                       &v61,
                                       &P);
            if ( RegistryKeyInformation < 0 )
            {
              RegistryKeyInformation = 0;
LABEL_102:
              v33 = v64;
LABEL_103:
              if ( P )
              {
                ExFreePoolWithTag(P, 0);
              }
              goto LABEL_105;
            }
            goto LABEL_63;
          }
          RegistryKeyInformation = 0;
          if ( v29 != -1073741772 )
          {
            v33 = v64;
LABEL_105:
            if ( !v79 && v28 != 0x8000 && (v25 & 0x100000) != 0 )
            {
              PnpCtxRegDeleteTree(*(__int64 *)&PiPnpRtlCtx, v68, ValueName.Buffer);
            }
            ExFreePoolWithTag(v33, 0);
            if ( RegistryKeyInformation < 0 )
            {
              goto LABEL_178;
            }
            v8 = v79;
            v15 = v14;
            v16 = v77;
            goto LABEL_112;
          }
          MaximumLength = v84.MaximumLength;
LABEL_50:
          v30 = v68;
          goto LABEL_51;
        }
      }
      if ( (unsigned __int16)v24 == 1 )
      {
        goto LABEL_61;
      }
      goto LABEL_59;
    }
    if ( v17 == STATUS_NO_MORE_ENTRIES )
    {
      break;
    }
    if ( v17 != STATUS_BUFFER_OVERFLOW )
    {
      goto LABEL_178;
    }
    ExFreePoolWithTag(v14, 0);
    v12 = v61;
    v65 = v61;
    v18 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, v61, 'cdpP');
    v14 = v18;
    if ( !v18 )
    {
      v44 = SecurityDescriptor;
      RegistryKeyInformation = -1073741670;
      goto LABEL_181;
    }
    v15 = v18;
    --v16;
LABEL_113:
    v77 = ++v16;
  }
  if ( v8 )
  {
    RegistryKeyInformation = 0;
LABEL_178:
    v44 = SecurityDescriptor;
  }
  else
  {
    v44 = SecurityDescriptor;
    if ( v83 )
    {
      v45 = 0;
      v46 = a5 | 0x40000000;
      v90 = a5 & 2;
      while ( 1 )
      {
        Length = v12;
        v47 = KeyHandlea;
        v48 = ZwEnumerateKey(KeyHandlea, v45, KeyBasicInformation, v14, Length, &v61);
        RegistryKeyInformation = v48;
        if ( v48 >= 0 )
        {
          break;
        }
        if ( v48 == STATUS_NO_MORE_ENTRIES )
        {
          goto LABEL_176;
        }
        if ( v48 != STATUS_BUFFER_OVERFLOW )
        {
          goto LABEL_179;
        }
        ExFreePoolWithTag(v14, 0);
        v12 = v61;
        v65 = v61;
        v14 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, v61, 'cdpP');
        if ( !v14 )
        {
          RegistryKeyInformation = -1073741670;
          goto LABEL_181;
        }
        --v45;
LABEL_167:
        ++v45;
      }
      v14[((unsigned __int64)*((unsigned int *)v14 + 3) >> 1) + 8] = 0;
      RegistryKeyInformation = RtlInitUnicodeStringEx(&v86, v14 + 8);
      if ( RegistryKeyInformation < 0 )
      {
        goto LABEL_179;
      }
      v85 = v86;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = v47;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      ObjectAttributes.ObjectName = &v86;
      RegistryKeyInformation = ZwOpenKey(&Handle, KEY_READ, &ObjectAttributes);
      if ( RegistryKeyInformation < 0 )
      {
        goto LABEL_179;
      }
      v63 = 0;
      v49 = 0LL;
      if ( v7 && *(_QWORD *)(v7 + 16) && PiDevCfgParseVariableName(v86.Buffer, &v84, &v63) )
      {
        v70 = 0LL;
        v50 = PiDevCfgResolveVariable(v7, v84.Buffer, &v70);
        if ( v50 < 0 )
        {
          if ( v50 == -1073741772 )
          {
            v85 = v84;
            goto LABEL_137;
          }
        }
        else
        {
          v51 = *(_DWORD *)&v70[2].Length;
          if ( (unsigned int)(v51 - 1) <= 1 )
          {
            v85.Buffer = v70[2].Buffer;
            v85.Length = *(&v70[2].MaximumLength + 1) - 2;
            v85.MaximumLength = *(&v70[2].MaximumLength + 1);
            goto LABEL_137;
          }
          if ( v51 == 7 )
          {
            v49 = v70[2].Buffer;
            goto LABEL_137;
          }
        }
        ZwClose(Handle);
        Handle = 0LL;
LABEL_166:
        v12 = v65;
        goto LABEL_167;
      }
LABEL_137:
      RegistryKeyInformation = PiDevCfgGetKeySecurityDescriptor(Handle, v90 != 0, &SecurityDescriptor, v72);
      if ( RegistryKeyInformation >= 0 )
      {
        v52 = v72[0];
        v44 = SecurityDescriptor;
      }
      else
      {
        RegistryKeyInformation = 0;
        SecurityDescriptor = 0LL;
        v44 = 0LL;
        v72[0] = 0;
        v52 = 0;
      }
      if ( !v49 )
      {
        ObjectAttributes.RootDirectory = v68;
        ObjectAttributes.SecurityQualityOfService = 0LL;
        ObjectAttributes.ObjectName = &v85;
        ObjectAttributes.Length = 48;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        ObjectAttributes.SecurityDescriptor = v44;
        RegistryKeyInformation = ZwCreateKey(&v67, KEY_ALL_ACCESS, &ObjectAttributes, 0, 0LL, 0, &Disposition);
        if ( RegistryKeyInformation >= 0 )
        {
          if ( Disposition == 2 && v44 )
          {
            ZwSetSecurityObject(v67, v52, v44);
          }
          RegistryKeyInformation = PiDevCfgPushCopyKeyEntry(v83, Handle, v67, v46);
          if ( RegistryKeyInformation < 0 )
          {
            ZwClose(v67);
          }
          Handle = 0LL;
          v67 = 0LL;
        }
LABEL_160:
        if ( v44 )
        {
          ExFreePoolWithTag(v44, 0);
          v44 = 0LL;
          SecurityDescriptor = 0LL;
        }
        if ( Handle )
        {
          ZwClose(Handle);
          Handle = 0LL;
        }
        if ( RegistryKeyInformation < 0 )
        {
          goto LABEL_179;
        }
        v7 = a7;
        goto LABEL_166;
      }
      v53 = v63 & 0x10000;
      while ( 2 )
      {
        if ( !*v49 )
        {
LABEL_159:
          v44 = SecurityDescriptor;
          goto LABEL_160;
        }
        RtlInitUnicodeString(&v85, v49);
        ObjectAttributes.RootDirectory = v68;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &v85;
        ObjectAttributes.SecurityDescriptor = SecurityDescriptor;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        ObjectAttributes.SecurityQualityOfService = 0LL;
        v54 = ZwOpenKey(&v67, KEY_ALL_ACCESS, &ObjectAttributes);
        RegistryKeyInformation = v54;
        if ( v54 >= 0 )
        {
          if ( SecurityDescriptor )
          {
            ZwSetSecurityObject(v67, v52, SecurityDescriptor);
          }
          goto LABEL_150;
        }
        if ( v54 != STATUS_OBJECT_NAME_NOT_FOUND )
        {
          goto LABEL_159;
        }
        if ( v53 )
        {
          RegistryKeyInformation = 0;
        }
        else
        {
          RegistryKeyInformation = ZwCreateKey(&v67, KEY_ALL_ACCESS, &ObjectAttributes, 0, 0LL, 0, 0LL);
          if ( RegistryKeyInformation < 0 )
          {
            goto LABEL_159;
          }
LABEL_150:
          v55 = Handle;
          if ( !Handle )
          {
            ObjectAttributes.RootDirectory = KeyHandlea;
            ObjectAttributes.Length = 48;
            ObjectAttributes.ObjectName = &v86;
            ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            RegistryKeyInformation = ZwOpenKey(&Handle, KEY_READ, &ObjectAttributes);
            if ( RegistryKeyInformation < 0 )
            {
              goto LABEL_158;
            }
            v55 = Handle;
          }
          RegistryKeyInformation = PiDevCfgPushCopyKeyEntry(v83, v55, v67, v46);
          if ( RegistryKeyInformation < 0 )
          {
LABEL_158:
            ZwClose(v67);
            v67 = 0LL;
            goto LABEL_159;
          }
          Handle = 0LL;
          v67 = 0LL;
        }
        v56 = -1LL;
        do
        {
          ++v56;
        }
        while ( v49[v56] );
        v49 += v56 + 1;
        continue;
      }
    }
LABEL_176:
    RegistryKeyInformation = 0;
  }
LABEL_179:
  if ( v14 )
  {
    ExFreePoolWithTag(v14, 0);
  }
LABEL_181:
  if ( v44 )
  {
    ExFreePoolWithTag(v44, 0);
  }
LABEL_183:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v67 )
  {
    ZwClose(v67);
  }
  return (unsigned int)RegistryKeyInformation;
}
