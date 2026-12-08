/*
 * XREFs of PiDevCfgQueryDriverNode
 * Callers:
 *     PiDevCfgFindDeviceDriver
 * Callees:
 *     __security_check_cookie
 *     _PnpOpenObjectRegKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopOpenRegistryKeyEx
 *     memset_0
 *     PiDevCfgEnforceDriverPolicy
 *     PiDevCfgFreeDriverNode
 *     PiDevCfgGetDriverPackageId
 *     PiDevCfgOpenDriverConfiguration
 *     PiDevCfgQueryObjectProperties
 *     PipCheckComputerSupported
 *     PnpDuplicateUnicodeString
 *     PnpRegistryValueExists
 *     RtlCreateUnicodeString
 *     RtlFreeAnsiString
 *     RtlpQueryRegistryValues
 *     ZwClose
 */

__int64 __fastcall PiDevCfgQueryDriverNode(
        PCWSTR SourceString,
        PCWSTR a2,
        int a3,
        int a4,
        char a5,
        _DWORD *a6,
        __int64 *a7)
{
  int v8; // r12d
  int DriverPackageId; // ebx
  __int64 v12; // rcx
  wchar_t *Buffer; // rbx
  __int64 v14; // rax
  char *Pool2; // rax
  __int64 v16; // rdi
  _QWORD *v17; // rax
  PVOID *v19; // r14
  int v20; // ecx
  __int64 v21; // rcx
  char v22; // al
  __int64 v23; // rcx
  char v24; // al
  unsigned __int64 v25; // r8
  int v26; // eax
  NTSTATUS v27; // eax
  NTSTATUS v28; // eax
  const WCHAR *v29; // rdx
  int v30; // eax
  __int64 v31; // rcx
  char v32; // al
  ULONG v33; // [rsp+20h] [rbp-E0h]
  char v34; // [rsp+40h] [rbp-C0h] BYREF
  char v35; // [rsp+41h] [rbp-BFh] BYREF
  char v36; // [rsp+42h] [rbp-BEh] BYREF
  char v37; // [rsp+43h] [rbp-BDh] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  int v39; // [rsp+50h] [rbp-B0h] BYREF
  int v40; // [rsp+54h] [rbp-ACh] BYREF
  HANDLE v41; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE v43; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING v44; // [rsp+78h] [rbp-88h] BYREF
  int v45; // [rsp+88h] [rbp-78h]
  __int64 v46; // [rsp+90h] [rbp-70h] BYREF
  HANDLE v47; // [rsp+98h] [rbp-68h] BYREF
  UNICODE_STRING v48; // [rsp+A0h] [rbp-60h] BYREF
  __int64 *v49; // [rsp+B0h] [rbp-50h]
  ULONG v50[2]; // [rsp+C0h] [rbp-40h] BYREF
  int v51; // [rsp+C8h] [rbp-38h]
  char *v52; // [rsp+D0h] [rbp-30h]
  int v53; // [rsp+D8h] [rbp-28h]
  int v54; // [rsp+E0h] [rbp-20h]
  __int64 *v55; // [rsp+E8h] [rbp-18h]
  int v56; // [rsp+F0h] [rbp-10h]
  UNICODE_STRING *v57; // [rsp+F8h] [rbp-8h]
  int v58; // [rsp+100h] [rbp+0h]
  int v59; // [rsp+104h] [rbp+4h]
  int v60; // [rsp+108h] [rbp+8h]
  __int64 *v61; // [rsp+110h] [rbp+10h]
  int v62; // [rsp+118h] [rbp+18h]
  __int64 *v63; // [rsp+120h] [rbp+20h]
  int v64; // [rsp+128h] [rbp+28h]
  int v65; // [rsp+130h] [rbp+30h]
  __int64 *v66; // [rsp+138h] [rbp+38h]
  int v67; // [rsp+140h] [rbp+40h]
  __int64 v68; // [rsp+148h] [rbp+48h]
  int v69; // [rsp+150h] [rbp+50h]
  int v70; // [rsp+158h] [rbp+58h]
  __int64 *v71; // [rsp+160h] [rbp+60h]
  int v72; // [rsp+168h] [rbp+68h]
  __int64 v73; // [rsp+170h] [rbp+70h]
  unsigned int v74; // [rsp+178h] [rbp+78h]
  int v75; // [rsp+17Ch] [rbp+7Ch]
  int v76; // [rsp+180h] [rbp+80h]
  int v77[2]; // [rsp+190h] [rbp+90h] BYREF
  int v78; // [rsp+198h] [rbp+98h]
  const wchar_t *v79; // [rsp+1A0h] [rbp+A0h]
  __int64 v80; // [rsp+1A8h] [rbp+A8h]
  int v81; // [rsp+1B0h] [rbp+B0h]
  __int64 (__fastcall *v82)(__int64, int, _QWORD *, int, int, _QWORD *); // [rsp+1C8h] [rbp+C8h]
  const wchar_t *v83; // [rsp+1D8h] [rbp+D8h]
  __int64 v84; // [rsp+1E0h] [rbp+E0h]
  int v85; // [rsp+208h] [rbp+108h]
  const wchar_t *v86; // [rsp+210h] [rbp+110h]
  __int64 v87; // [rsp+218h] [rbp+118h]
  int v88; // [rsp+220h] [rbp+120h]

  v49 = a7;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  v8 = -1;
  UnicodeString.Buffer = 0LL;
  Handle = 0LL;
  v37 = 0;
  *(_QWORD *)&v48.Length = 0LL;
  v48.Buffer = 0LL;
  v35 = 0;
  v40 = -1;
  v46 = -1LL;
  v34 = 0;
  v36 = 0;
  v44 = 0LL;
  v47 = 0LL;
  v43 = 0LL;
  v41 = 0LL;
  v45 = a3;
  v39 = -16777216;
  DriverPackageId = PiDevCfgGetDriverPackageId((__int64)SourceString, (__int64)&UnicodeString);
  if ( DriverPackageId >= 0 )
  {
    DriverPackageId = PnpOpenObjectRegKey(
                        *(__int64 *)&PiPnpRtlCtx,
                        (__int64)UnicodeString.Buffer,
                        8,
                        131097,
                        0,
                        (__int64)&Handle);
    if ( DriverPackageId >= 0 )
    {
      memset_0(v50, 0, 0xC8uLL);
      *(_QWORD *)v50 = DEVPKEY_DriverPackage_Invalidated;
      v52 = &v37;
      v55 = DEVPKEY_DriverPackage_TargetComputerIds;
      v57 = &v48;
      v51 = 17;
      v53 = 1;
      v56 = 8210;
      v59 = 6;
      DriverPackageId = PiDevCfgQueryObjectProperties(v12, (__int64)UnicodeString.Buffer, 8u, Handle, (__int64)v50, 2u);
      if ( DriverPackageId >= 0 )
      {
        if ( v54 >= 0 && v37 == -1 )
        {
          DriverPackageId = -1073741738;
          goto LABEL_24;
        }
        Buffer = 0LL;
        if ( v60 >= 0 && v48.Buffer && v48.Length > 2u )
        {
          Buffer = v48.Buffer;
          if ( !*v48.Buffer )
          {
            goto LABEL_16;
          }
          do
          {
            if ( PipCheckComputerSupported(Buffer) )
            {
              break;
            }
            v14 = -1LL;
            do
            {
              ++v14;
            }
            while ( Buffer[v14] );
            Buffer += v14 + 1;
          }
          while ( *Buffer );
          if ( !*Buffer )
          {
            goto LABEL_16;
          }
        }
        if ( (a5 & 8) != 0 && !Buffer )
        {
LABEL_16:
          DriverPackageId = -1073740764;
          goto LABEL_24;
        }
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x1B8uLL, 'cdpP');
        v16 = (__int64)Pool2;
        if ( !Pool2 )
        {
          DriverPackageId = -1073741670;
          goto LABEL_24;
        }
        v17 = Pool2 + 208;
        *(_QWORD *)(v16 + 216) = v17;
        *v17 = v17;
        *(_QWORD *)(v16 + 376) = v16 + 368;
        *(_QWORD *)(v16 + 368) = v16 + 368;
        if ( RtlCreateUnicodeString((PUNICODE_STRING)(v16 + 40), SourceString)
          && PnpDuplicateUnicodeString((UNICODE_STRING *)(v16 + 56), &UnicodeString)
          && RtlCreateUnicodeString((PUNICODE_STRING)(v16 + 72), a2)
          && (!Buffer || RtlCreateUnicodeString((PUNICODE_STRING)(v16 + 128), Buffer)) )
        {
          memset_0(v50, 0, 0xC8uLL);
          *(_QWORD *)v50 = DEVPKEY_DriverPackage_DriverDate;
          v51 = 16;
          v52 = (char *)(v16 + 112);
          v19 = (PVOID *)(v16 + 144);
          v56 = 9;
          v55 = DEVPKEY_DriverPackage_DriverVersion;
          v53 = 8;
          v57 = (UNICODE_STRING *)(v16 + 120);
          v58 = 8;
          v61 = (__int64 *)&DEVPKEY_DriverPackage_SignerScore;
          v63 = (__int64 *)&v39;
          v66 = DEVPKEY_DriverPackage_ExtensionId;
          v71 = DEVPKEY_DriverPackage_ExtensionContractIds;
          v62 = 7;
          v64 = 4;
          v67 = 13;
          v68 = v16 + 188;
          v69 = 16;
          v72 = 4109;
          v73 = v16 + 144;
          v75 = 2;
          DriverPackageId = PiDevCfgQueryObjectProperties(
                              16LL,
                              (__int64)UnicodeString.Buffer,
                              8u,
                              Handle,
                              (__int64)v50,
                              5u);
          if ( DriverPackageId >= 0 )
          {
            if ( v54 < 0 )
            {
              *(_QWORD *)(v16 + 112) = 0LL;
            }
            if ( v60 < 0 )
            {
              *(_QWORD *)(v16 + 120) = 0LL;
            }
            if ( v65 < 0 )
            {
              v39 = -16777216;
            }
            if ( v70 < 0 )
            {
              *(_OWORD *)(v16 + 188) = 0LL;
            }
            if ( v76 >= 0 )
            {
              if ( (v74 & 0xF) != 0 )
              {
                ExFreePoolWithTag(*v19, 0);
                *v19 = 0LL;
              }
              else
              {
                *(_DWORD *)(v16 + 152) = v74 >> 4;
              }
            }
            else
            {
              *v19 = 0LL;
            }
            if ( (a5 & 4) != 0 )
            {
              v20 = -1;
            }
            else
            {
              v20 = (unsigned __int16)v45 | a4 & 0xFF0000 | v39 & ((a5 & 1) != 0 ? -268435456 : -16777216);
            }
            *(_DWORD *)(v16 + 108) = v20;
            if ( (a5 & 2) != 0 )
            {
              memset_0(v50, 0, 0xC8uLL);
              *(_QWORD *)v50 = DEVPKEY_DriverPackage_F6;
              v52 = &v34;
              v51 = 17;
              v53 = 1;
              DriverPackageId = PiDevCfgQueryObjectProperties(
                                  v21,
                                  (__int64)UnicodeString.Buffer,
                                  8u,
                                  Handle,
                                  (__int64)v50,
                                  1u);
              if ( DriverPackageId < 0 )
              {
                goto LABEL_23;
              }
              if ( v54 >= 0 )
              {
                v22 = v34;
              }
              else
              {
                v22 = 0;
                v34 = 0;
              }
              if ( v22 == -1 )
              {
                *(_DWORD *)(v16 + 184) |= 2u;
              }
            }
            if ( a6 && (*a6 & 2) != 0 )
            {
              memset_0(v50, 0, 0xC8uLL);
              *(_QWORD *)v50 = &DEVPKEY_DriverPackage_Inbox;
              v52 = &v35;
              v55 = DEVPKEY_DriverPackage_CatalogAttributes;
              v57 = (UNICODE_STRING *)&v40;
              v61 = DEVPKEY_DriverPackage_CertificationVersion;
              v63 = &v46;
              v51 = 17;
              v53 = 1;
              v56 = 7;
              v58 = 4;
              v62 = 9;
              v64 = 8;
              DriverPackageId = PiDevCfgQueryObjectProperties(
                                  v23,
                                  (__int64)UnicodeString.Buffer,
                                  8u,
                                  Handle,
                                  (__int64)v50,
                                  3u);
              if ( DriverPackageId < 0 )
              {
                goto LABEL_23;
              }
              if ( v54 >= 0 )
              {
                v24 = v35;
              }
              else
              {
                v24 = 0;
                v35 = 0;
              }
              if ( v60 >= 0 )
              {
                v8 = v40;
              }
              else
              {
                v40 = -1;
              }
              if ( v65 >= 0 )
              {
                v25 = v46;
              }
              else
              {
                v25 = -1LL;
                v46 = -1LL;
              }
              v26 = PiDevCfgEnforceDriverPolicy((__int64)a6, v8, v25, v24 == -1);
              if ( v26 < 0 )
              {
                *(_DWORD *)(v16 + 184) |= 0x200u;
                *(_DWORD *)(v16 + 432) = v26;
              }
            }
            v44.Buffer = L"Descriptors";
            *(_DWORD *)&v44.Length = 1572886;
            v27 = IopOpenRegistryKeyEx(&v47, Handle, &v44, 0x20019u);
            DriverPackageId = v27;
            if ( v27 == STATUS_OBJECT_NAME_NOT_FOUND )
            {
              goto LABEL_78;
            }
            if ( v27 < 0 )
            {
              goto LABEL_23;
            }
            v28 = IopOpenRegistryKeyEx(&v43, v47, (UNICODE_STRING *)(v16 + 72), 0x20019u);
            DriverPackageId = v28;
            if ( v28 == STATUS_OBJECT_NAME_NOT_FOUND )
            {
LABEL_78:
              DriverPackageId = 0;
            }
            else
            {
              if ( v28 < 0 )
              {
                goto LABEL_23;
              }
              memset_0(v77, 0, 0xE0uLL);
              v79 = L"Configuration";
              v81 = 0x1000000;
              v80 = v16 + 88;
              v78 = 288;
              DriverPackageId = RtlpQueryRegistryValues(-1073741824, (const WCHAR *)v43, (__int64)v77, 0LL, v33, 1);
              if ( DriverPackageId < 0 )
              {
                goto LABEL_23;
              }
              if ( !*(_WORD *)(v16 + 88) && *(_QWORD *)(v16 + 96) )
              {
                RtlFreeAnsiString((PUNICODE_STRING)(v16 + 88));
              }
            }
            v29 = *(const WCHAR **)(v16 + 96);
            if ( v29 )
            {
              v30 = PiDevCfgOpenDriverConfiguration(Handle, v29, &v41);
              DriverPackageId = v30;
              if ( v30 == -1073741772 )
              {
                DriverPackageId = 0;
              }
              else
              {
                if ( v30 < 0 )
                {
                  goto LABEL_23;
                }
                memset_0(v77, 0, 0xE0uLL);
                v88 = 117440512;
                *(_QWORD *)v77 = PiDevCfgQueryDriverVersionValueCallback;
                v79 = L"DriverDate";
                v82 = PiDevCfgQueryDriverVersionValueCallback;
                v80 = v16 + 112;
                v87 = v16 + 160;
                v83 = L"DriverVersion";
                v85 = 304;
                v84 = v16 + 120;
                v86 = L"ExcludeIds";
                DriverPackageId = RtlpQueryRegistryValues(-1073741824, (const WCHAR *)v41, (__int64)v77, 0LL, v33, 1);
                if ( DriverPackageId < 0 )
                {
                  goto LABEL_23;
                }
                if ( *(_WORD *)(v16 + 160) <= 2u && *(_QWORD *)(v16 + 168) )
                {
                  RtlFreeAnsiString((PUNICODE_STRING)(v16 + 160));
                }
              }
            }
            if ( !PnpBootMode )
            {
              goto LABEL_103;
            }
            *(_DWORD *)&v44.Length = 1572886;
            v44.Buffer = L"ConfigFlags";
            if ( !v41 || !PnpRegistryValueExists(v41, &v44) )
            {
              *(_DWORD *)(v16 + 184) |= 4u;
            }
            if ( (*(_DWORD *)(v16 + 184) & 0x24) != 0 )
            {
              goto LABEL_103;
            }
            memset_0(v50, 0, 0xC8uLL);
            *(_QWORD *)v50 = DEVPKEY_DriverPackage_NeedsReconfig;
            v52 = &v36;
            v51 = 17;
            v53 = 1;
            DriverPackageId = PiDevCfgQueryObjectProperties(
                                v31,
                                (__int64)UnicodeString.Buffer,
                                8u,
                                Handle,
                                (__int64)v50,
                                1u);
            if ( DriverPackageId >= 0 )
            {
              if ( v54 >= 0 )
              {
                v32 = v36;
              }
              else
              {
                v32 = 0;
                v36 = 0;
              }
              if ( v32 == -1 )
              {
                *(_DWORD *)(v16 + 184) |= 4u;
              }
LABEL_103:
              *(_QWORD *)(v16 + 16) = Handle;
              *(_QWORD *)(v16 + 24) = v43;
              *(_QWORD *)(v16 + 32) = v41;
              Handle = 0LL;
              v43 = 0LL;
              v41 = 0LL;
              *v49 = v16;
              goto LABEL_24;
            }
          }
        }
        else
        {
          DriverPackageId = -1073741670;
        }
LABEL_23:
        PiDevCfgFreeDriverNode(v16);
      }
    }
  }
LABEL_24:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v43 )
  {
    ZwClose(v43);
  }
  if ( v47 )
  {
    ZwClose(v47);
  }
  if ( v41 )
  {
    ZwClose(v41);
  }
  RtlFreeAnsiString(&UnicodeString);
  RtlFreeAnsiString(&v48);
  return (unsigned int)DriverPackageId;
}
