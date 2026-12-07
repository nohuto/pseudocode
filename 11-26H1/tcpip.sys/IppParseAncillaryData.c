/*
 * XREFs of IppParseAncillaryData
 * Callers:
 *     IppInspectBuildHeaders
 * Callees:
 *     _guard_dispatch_icall
 *     IppInspectIsEndpointAdminOrSystem
 *     IppProcessEcnField
 *     McTemplateK0qqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall IppParseAncillaryData(
        int *a1,
        __int64 a2,
        _QWORD *a3,
        unsigned __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        __int64 a8,
        _BYTE *a9)
{
  __int64 v9; // r10
  int *v10; // r14
  int v11; // ebx
  int v12; // edi
  _DWORD *v13; // r13
  int v14; // r11d
  __int64 v16; // rcx
  unsigned __int64 v17; // rax
  int v18; // eax
  unsigned __int64 v19; // rdx
  int v20; // ecx
  unsigned int *v21; // r15
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  bool v25; // zf
  unsigned int v26; // r10d
  char v27; // al
  int v28; // eax
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  unsigned int v34; // eax
  char v35; // r8
  int v36; // eax
  __int64 v37; // r8
  char *v38; // r14
  __int64 v39; // rax
  __int16 v40; // cx
  char *v41; // rax
  char *v42; // r14
  unsigned __int16 v43; // ax
  char *v44; // rax
  unsigned __int8 v45; // r10
  unsigned int v46; // r11d
  char v47; // r10
  bool IsEndpointAdminOrSystem; // al
  const wchar_t *v49; // r9
  _BYTE v50[4]; // [rsp+30h] [rbp-38h] BYREF
  _WORD v51[2]; // [rsp+34h] [rbp-34h] BYREF
  unsigned __int16 v52[2]; // [rsp+38h] [rbp-30h] BYREF
  int v53; // [rsp+3Ch] [rbp-2Ch] BYREF
  unsigned int v54; // [rsp+40h] [rbp-28h]
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+48h] [rbp-20h] BYREF
  _QWORD *v58; // [rsp+C0h] [rbp+58h]
  unsigned __int64 v59; // [rsp+C8h] [rbp+60h]

  v9 = 0LL;
  v10 = a1;
  v51[0] = 0;
  v11 = 0;
  v52[0] = 0;
  v12 = 5;
  v50[0] = 0;
  v13 = 0LL;
  v53 = 12;
  ExtendedParameters = 0LL;
LABEL_2:
  while ( 2 )
  {
    v14 = 3;
    while ( 1 )
    {
      do
      {
        while ( 1 )
        {
          while ( 1 )
          {
            while ( 1 )
            {
              while ( 1 )
              {
                while ( 1 )
                {
                  if ( a4 < 0x10 )
                  {
                    goto LABEL_4;
                  }
                  v16 = *a3;
                  v13 = a3;
                  if ( *a3 < 0x10uLL )
                  {
                    v11 = -1073741811;
                    v12 = 1;
                    goto LABEL_32;
                  }
                  if ( ((v16 + 7) & 0xFFFFFFFFFFFFFFF0uLL) == 0 || (v17 = (v16 + 7) & 0xFFFFFFFFFFFFFFF8uLL, a4 < v17) )
                  {
                    v11 = -1073741811;
                    v12 = 2;
                    goto LABEL_5;
                  }
                  a3 = (_QWORD *)((char *)a3 + v17);
                  a4 -= v17;
                  v18 = v13[2];
                  v58 = a3;
                  v59 = a4;
                  if ( v18 == v10[6] )
                  {
                    break;
                  }
                  if ( v18 == 0xFFFF )
                  {
                    v25 = v13[3] == 12299;
                  }
                  else
                  {
                    if ( v18 != 17 )
                    {
LABEL_36:
                      v11 = -1073741811;
                      v12 = 4;
                      goto LABEL_32;
                    }
                    v25 = v13[3] == 2;
                  }
                  if ( !v25 )
                  {
                    goto LABEL_36;
                  }
                }
                v19 = v16 - 16;
                v20 = v13[3];
                v21 = v13 + 4;
                if ( v20 <= 32 )
                {
                  break;
                }
                v22 = v20 - 39;
                if ( !v22 )
                {
                  goto LABEL_25;
                }
                v23 = v22 - 11;
                if ( v23 )
                {
                  v24 = v23 - 1;
                  if ( v24 )
                  {
                    if ( v24 != 9 )
                    {
                      goto LABEL_95;
                    }
                    if ( a9 )
                    {
                      *a9 |= 1u;
                    }
                  }
                }
                else if ( a5 != v9 )
                {
                  if ( v19 < 4 )
                  {
                    goto LABEL_86;
                  }
                  v11 = IppProcessEcnField(*v21, a5, &v53);
                  if ( v11 < 0 )
                  {
                    goto LABEL_4;
                  }
                  a4 = v59;
                  goto LABEL_55;
                }
              }
              if ( v20 != 32 )
              {
                break;
              }
              if ( a9 )
              {
                *a9 |= 1u;
              }
              if ( a7 == (_BYTE)v9 && *(_QWORD *)(a8 + 8) == v9 && v19 )
              {
                v11 = (*((__int64 (__fastcall **)(_DWORD *, unsigned __int64, _WORD *, _BYTE *))v10 + 41))(
                        v13 + 4,
                        v19,
                        v51,
                        v50);
                LOBYTE(v9) = 0;
                *(_BYTE *)(a8 + 44) = (2 * (v50[0] & 1)) | *(_BYTE *)(a8 + 44) & 0xFD;
                if ( v11 < 0 )
                {
                  v12 = 9;
                  goto LABEL_32;
                }
                ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
                ExtendedParameters.Reserved2 = 0LL;
                v42 = (char *)ExAllocatePool3(
                                POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                                v51[0],
                                'gnpI',
                                &ExtendedParameters,
                                1u);
                if ( !v42 )
                {
                  if ( unk_140236823 < 0 )
                  {
                    v49 = L"routing header copy 3 (IPNG)";
LABEL_89:
                    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v37, v49);
                  }
LABEL_90:
                  v11 = -1073741670;
LABEL_4:
                  v12 = v53;
LABEL_5:
                  if ( v12 == 12 )
                  {
                    return (unsigned int)v11;
                  }
                  goto LABEL_31;
                }
                memmove(v42, v13 + 4, v51[0]);
                v43 = v51[0];
                a4 = v59;
                a3 = v58;
                *(_QWORD *)(a8 + 8) = v42;
                *(_WORD *)(a8 + 42) = v43;
                if ( a1 != &Ipv4Global )
                {
                  v44 = v42 + 8;
                  v9 = 0LL;
                  v10 = a1;
                  *(_QWORD *)(a8 + 16) = v44;
                  goto LABEL_2;
                }
                v14 = 3;
                v9 = 0LL;
                if ( v43 > 3u )
                {
                  v41 = v42 + 3;
                  goto LABEL_65;
                }
LABEL_66:
                v10 = a1;
              }
            }
            v30 = v20 - 1;
            if ( v30 )
            {
              break;
            }
            if ( a9 )
            {
              *a9 |= 1u;
            }
            if ( a7 == (_BYTE)v9 && *(_QWORD *)a8 == v9 && v19 )
            {
              v36 = (*((__int64 (__fastcall **)(_DWORD *, unsigned __int64, unsigned __int16 *, _WORD *, _BYTE *))v10
                     + 29))(
                      v13 + 4,
                      v19,
                      v52,
                      v51,
                      v50);
              LOBYTE(v9) = 0;
              v11 = v36;
              *(_BYTE *)(a8 + 44) = (2 * (v50[0] & 1)) | *(_BYTE *)(a8 + 44) & 0xFD;
              if ( v36 < 0 )
              {
                v12 = 8;
                goto LABEL_32;
              }
              ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
              ExtendedParameters.Reserved2 = 0LL;
              v38 = (char *)ExAllocatePool3(
                              POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                              v51[0],
                              'gnpI',
                              &ExtendedParameters,
                              1u);
              if ( !v38 )
              {
                if ( unk_140236823 < 0 )
                {
                  v49 = L"hop by hop options copy 3 (IPNG)";
                  goto LABEL_89;
                }
                goto LABEL_90;
              }
              memmove(v38, v13 + 4, v51[0]);
              v39 = v52[0];
              v9 = 0LL;
              v40 = v51[0];
              a4 = v59;
              a3 = v58;
              *(_QWORD *)a8 = v38;
              v14 = 3;
              *(_WORD *)(a8 + 40) = v40;
              if ( (_WORD)v39 )
              {
                v41 = &v38[v39];
LABEL_65:
                *(_QWORD *)(a8 + 16) = v41;
                goto LABEL_66;
              }
              goto LABEL_66;
            }
          }
          v31 = v30 - 2;
          if ( !v31 )
          {
            break;
          }
          v32 = v31 - 11;
          if ( v32 )
          {
            v33 = v32 - 5;
            if ( v33 )
            {
              if ( v33 != 2 )
              {
LABEL_95:
                v11 = -1073741811;
                v12 = v14;
                goto LABEL_32;
              }
              if ( *(_DWORD *)(a8 + 24) == -1 )
              {
                if ( v19 < 4 )
                {
                  goto LABEL_86;
                }
                v34 = *v21;
                *(_DWORD *)(a8 + 24) = *v21;
                if ( v34 > 0xFF )
                {
                  v11 = -1073741811;
                  v12 = 6;
                  goto LABEL_32;
                }
              }
            }
          }
          else
          {
            if ( a9 )
            {
              *a9 |= 1u;
            }
            if ( a7 == (_BYTE)v9 )
            {
              v35 = *(_BYTE *)(a8 + 37);
              if ( (v35 & 8) == 0 )
              {
                if ( v19 < 4 )
                {
LABEL_86:
                  v11 = -1073741811;
                  goto LABEL_32;
                }
                *(_BYTE *)(a8 + 36) = (*v21 != 0 ? 4 : 0) | *(_BYTE *)(a8 + 36) & 0xFB;
                *(_BYTE *)(a8 + 37) = v35 | 8;
              }
LABEL_55:
              a3 = v58;
            }
          }
        }
LABEL_25:
        ;
      }
      while ( *(_DWORD *)(a8 + 28) != 255 );
      if ( v19 < 4 )
      {
        goto LABEL_86;
      }
      v26 = *v21;
      v54 = v26;
      if ( v26 > 0xFF )
      {
        v11 = -1073741811;
        v12 = 7;
LABEL_31:
        LOBYTE(v9) = 0;
        goto LABEL_32;
      }
      if ( a6 )
      {
        break;
      }
      *(_WORD *)(a8 + 29) = *(_WORD *)((char *)&v54 + 1);
      v27 = HIBYTE(v54);
      *(_BYTE *)(a8 + 28) = v26;
      v9 = 0LL;
      *(_BYTE *)(a8 + 31) = v27;
    }
    v11 = IppProcessEcnField(v26 & 3, a5, &v53);
    if ( v11 < 0 )
    {
      goto LABEL_4;
    }
    v47 = v45 >> 2;
    if ( v47 != 48 && v47 != 56 )
    {
      v9 = 0LL;
LABEL_82:
      a4 = v59;
      a3 = v58;
      if ( !*((_BYTE *)v10 + 19731) )
      {
        *(_DWORD *)(a8 + 28) = v46 >> 2;
      }
      continue;
    }
    break;
  }
  IsEndpointAdminOrSystem = IppInspectIsEndpointAdminOrSystem(a2);
  v9 = 0LL;
  if ( IsEndpointAdminOrSystem )
  {
    goto LABEL_82;
  }
  v11 = -1073741790;
  v12 = 11;
LABEL_32:
  if ( (unk_14023682D & 4) != 0 )
  {
    if ( v13 )
    {
      v28 = v13[2];
      v29 = v13[3];
    }
    else
    {
      LOBYTE(v28) = v9;
      LOBYTE(v29) = v9;
    }
    McTemplateK0qqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_IP_INVALID_ANCILLARY_DATA,
      &MICROSOFT_TCPIP_PROVIDER,
      v12,
      v28,
      v29);
  }
  return (unsigned int)v11;
}
