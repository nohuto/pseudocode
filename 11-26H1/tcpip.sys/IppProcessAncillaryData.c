/*
 * XREFs of IppProcessAncillaryData
 * Callers:
 *     IppInspectBuildHeaders
 *     IppSendDatagramsCommon
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0qqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall IppProcessAncillaryData(__int64 a1, _QWORD *a2, unsigned __int64 a3, char a4, __int64 a5)
{
  __int64 v5; // r14
  __int64 result; // rax
  int v7; // esi
  int v11; // r11d
  __int64 v12; // rcx
  _QWORD *v13; // r13
  unsigned __int64 v14; // rax
  _DWORD *v15; // rdx
  int v16; // eax
  int v17; // eax
  unsigned int *v18; // r12
  unsigned __int64 v19; // rdx
  bool v20; // zf
  unsigned int v21; // eax
  unsigned int v22; // r8d
  __int64 *v23; // rdx
  int v24; // r10d
  char v25; // r8
  unsigned int v26; // eax
  char *v27; // rax
  __int64 v28; // r8
  char *v29; // r13
  unsigned __int16 v30; // ax
  char *v31; // rax
  char *v32; // rax
  char *v33; // r13
  __int64 v34; // rax
  __int16 v35; // cx
  const wchar_t *v36; // r9
  _WORD v37[2]; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 v38; // [rsp+34h] [rbp-1Ch] BYREF
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+38h] [rbp-18h] BYREF
  char v40; // [rsp+98h] [rbp+48h]

  v40 = a4;
  v5 = a5;
  result = 0LL;
  v7 = 0;
  v37[0] = 0;
  v38 = 0;
  LOBYTE(a5) = 0;
  v20 = (*(_BYTE *)(v5 + 184) & 2) == 0;
  ExtendedParameters = 0LL;
  if ( !v20 )
  {
    return result;
  }
  v11 = 4;
  while ( 1 )
  {
    do
    {
      while ( 1 )
      {
        do
        {
          while ( 1 )
          {
LABEL_3:
            if ( a3 < 0x10 )
            {
              return (unsigned int)v7;
            }
            v12 = *a2;
            v13 = a2;
            if ( *a2 < 0x10uLL )
            {
              v11 = 1;
              goto LABEL_12;
            }
            if ( ((v12 + 7) & 0xFFFFFFFFFFFFFFF0uLL) == 0 || (v14 = (v12 + 7) & 0xFFFFFFFFFFFFFFF8uLL, a3 < v14) )
            {
              v11 = 2;
              goto LABEL_12;
            }
            v15 = a2;
            a3 -= v14;
            a2 = (_QWORD *)((char *)a2 + v14);
            v16 = v15[2];
            if ( v16 == *(_DWORD *)(a1 + 24) )
            {
              break;
            }
            if ( v16 == 0xFFFF )
            {
              v20 = v15[3] == 12299;
            }
            else
            {
              if ( v16 != 17 )
              {
                goto LABEL_12;
              }
              v20 = v15[3] == 2;
            }
            if ( !v20 )
            {
              goto LABEL_12;
            }
          }
          v17 = v15[3];
        }
        while ( v17 == 51 );
        v18 = v15 + 4;
        v19 = v12 - 16;
        if ( v17 == 1 )
        {
          break;
        }
        switch ( v17 )
        {
          case 3:
            if ( *(_DWORD *)(v5 + 40) != 255 )
            {
              goto LABEL_3;
            }
            if ( v19 < 4 )
            {
              goto LABEL_40;
            }
            if ( a4 )
            {
              goto LABEL_3;
            }
            v26 = *v18;
            *(_DWORD *)(v5 + 40) = *v18;
            if ( v26 <= 0xFF )
            {
              goto LABEL_3;
            }
            v11 = 7;
            goto LABEL_12;
          case 14:
            v25 = *(_BYTE *)(v5 + 89);
            if ( (v25 & 8) != 0 )
            {
              goto LABEL_3;
            }
            if ( v19 < 4 )
            {
              goto LABEL_40;
            }
            *(_BYTE *)(v5 + 88) = (*v18 != 0 ? 4 : 0) | *(_BYTE *)(v5 + 88) & 0xFB;
            *(_BYTE *)(v5 + 89) = v25 | 8;
            goto LABEL_3;
          case 19:
          case 60:
            goto LABEL_3;
          case 21:
            if ( *(_DWORD *)(v5 + 36) != -1 )
            {
              goto LABEL_3;
            }
            if ( v19 < 4 )
            {
              goto LABEL_40;
            }
            v21 = *v18;
            *(_DWORD *)(v5 + 36) = *v18;
            if ( v21 <= 0xFF )
            {
              goto LABEL_3;
            }
            v11 = 6;
            goto LABEL_12;
          case 32:
            if ( *(_QWORD *)(v5 + 80) || v12 == 16 )
            {
              goto LABEL_3;
            }
            v7 = (*(__int64 (__fastcall **)(unsigned int *, unsigned __int64, _WORD *, __int64 *))(a1 + 328))(
                   v18,
                   v19,
                   v37,
                   &a5);
            *(_BYTE *)(v5 + 185) = (16 * (a5 & 1)) | *(_BYTE *)(v5 + 185) & 0xEF;
            if ( v7 < 0 )
            {
              v11 = 9;
LABEL_13:
              if ( (unk_14023682D & 4) != 0 )
              {
                McTemplateK0qqq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCPIP_IP_INVALID_ANCILLARY_DATA,
                  &MICROSOFT_TCPIP_PROVIDER,
                  v11,
                  *((_DWORD *)v13 + 2),
                  *((_DWORD *)v13 + 3));
              }
              return (unsigned int)v7;
            }
            ExtendedParameters.Reserved2 = 0LL;
            ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
            v27 = (char *)ExAllocatePool3(
                            POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                            v37[0],
                            'gnpI',
                            &ExtendedParameters,
                            1u);
            v29 = v27;
            if ( !v27 )
            {
              if ( unk_140236823 < 0 )
              {
                v36 = L"routing header copy 3 (IPNG)";
                goto LABEL_68;
              }
              return 3221225626LL;
            }
            memmove(v27, v18, v37[0]);
            v30 = v37[0];
            a4 = v40;
            v11 = 4;
            *(_QWORD *)(v5 + 80) = v29;
            *(_WORD *)(v5 + 50) = v30;
            if ( (int *)a1 != &Ipv4Global )
            {
              *(_QWORD *)(v5 + 248) = v29 + 8;
              goto LABEL_3;
            }
            if ( v30 <= 3u )
            {
              goto LABEL_3;
            }
            v31 = v29 + 3;
            goto LABEL_62;
          case 50:
            if ( v19 < 4 )
            {
LABEL_40:
              v11 = 5;
LABEL_12:
              v7 = -1073741811;
              goto LABEL_13;
            }
            v22 = *v18;
            if ( *v18 >= 3 )
            {
              v11 = 10;
              goto LABEL_12;
            }
            v23 = *(__int64 **)(*(_QWORD *)(v5 + 8) + 8LL);
            if ( v23 )
            {
              v24 = 0;
              if ( (v22 & 3) == 0 )
              {
                v24 = 4;
              }
              do
              {
                *((_DWORD *)v23 + 23) = v24 | (*((_DWORD *)v23 + 23) ^ ((unsigned __int8)*((_DWORD *)v23 + 23) ^ (unsigned __int8)v22) & 3) & 0xFFFFFFFB;
                v23 = (__int64 *)*v23;
              }
              while ( v23 );
            }
            break;
          default:
            v11 = 3;
            goto LABEL_12;
        }
      }
    }
    while ( *(_QWORD *)(v5 + 72) || v12 == 16 );
    v7 = (*(__int64 (__fastcall **)(unsigned int *, unsigned __int64, unsigned __int16 *, _WORD *, __int64 *))(a1 + 232))(
           v18,
           v19,
           &v38,
           v37,
           &a5);
    *(_BYTE *)(v5 + 185) = (16 * (a5 & 1)) | *(_BYTE *)(v5 + 185) & 0xEF;
    if ( v7 < 0 )
    {
      v11 = 8;
      goto LABEL_13;
    }
    ExtendedParameters.Reserved2 = 0LL;
    ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
    v32 = (char *)ExAllocatePool3(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v37[0], 'gnpI', &ExtendedParameters, 1u);
    v33 = v32;
    if ( !v32 )
    {
      break;
    }
    memmove(v32, v18, v37[0]);
    v34 = v38;
    v35 = v37[0];
    v11 = 4;
    a4 = v40;
    *(_QWORD *)(v5 + 72) = v33;
    *(_WORD *)(v5 + 48) = v35;
    if ( (_WORD)v34 )
    {
      v31 = &v33[v34];
LABEL_62:
      a4 = v40;
      *(_QWORD *)(v5 + 248) = v31;
    }
  }
  if ( unk_140236823 < 0 )
  {
    v36 = L"hop by hop options copy 3 (IPNG)";
LABEL_68:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v28, v36);
  }
  return 3221225626LL;
}
