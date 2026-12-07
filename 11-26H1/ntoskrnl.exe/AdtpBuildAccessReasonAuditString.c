/*
 * XREFs of AdtpBuildAccessReasonAuditString
 * Callers:
 *     AdtpPackageParameters
 * Callees:
 *     __security_check_cookie
 *     AdtpBuildAccessReasonAuditStringInternal
 *     AdtpBuildContextFromSecurityDescriptor
 *     AdtpBuildStagingReasonAuditStringInternal
 *     AdtpEtwBuildDashString
 *     AdtpIsSDValidSelfRelative
 *     AdtpPermissionBitPosition
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     RtlLengthSecurityDescriptor
 *     RtlValidSecurityDescriptor
 */

__int64 __fastcall AdtpBuildAccessReasonAuditString(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        char a4,
        int a5,
        _QWORD *a6,
        __int64 a7,
        unsigned int *a8,
        char *a9)
{
  NTSTATUS v9; // ebx
  _QWORD *v10; // r12
  unsigned int v11; // r13d
  char v12; // r14
  __int64 v13; // rsi
  char *v14; // rdi
  char v15; // dl
  int v16; // ecx
  NTSTATUS IsSDValidSelfRelative; // eax
  __int64 v18; // r15
  unsigned int v19; // esi
  __int64 v20; // r14
  unsigned int v21; // r9d
  int v22; // r9d
  __int64 v23; // rdi
  int v24; // eax
  int v25; // r9d
  __int64 v26; // rdx
  __int64 v27; // rdi
  int v28; // r15d
  __int64 v29; // r14
  int v30; // eax
  __int64 v31; // r15
  unsigned int v32; // r14d
  __int64 v33; // rax
  unsigned int v34; // ecx
  _WORD *Pool2; // rdi
  char v36; // al
  unsigned int v37; // r13d
  unsigned int v38; // eax
  unsigned int v39; // r14d
  const void *v40; // rdx
  unsigned int i; // edi
  void *v42; // rcx
  int v44; // [rsp+28h] [rbp-D8h]
  bool v45; // [rsp+60h] [rbp-A0h] BYREF
  char v46; // [rsp+61h] [rbp-9Fh]
  char v47; // [rsp+62h] [rbp-9Eh]
  _BYTE v48[13]; // [rsp+63h] [rbp-9Dh] BYREF
  int v49[2]; // [rsp+70h] [rbp-90h]
  int v50[2]; // [rsp+78h] [rbp-88h]
  char *v51; // [rsp+80h] [rbp-80h]
  __int128 v52; // [rsp+88h] [rbp-78h] BYREF
  PVOID P; // [rsp+98h] [rbp-68h]
  __int128 v54; // [rsp+A0h] [rbp-60h] BYREF
  PVOID v55; // [rsp+B0h] [rbp-50h]
  __int64 v56; // [rsp+B8h] [rbp-48h]
  unsigned int *v57; // [rsp+C0h] [rbp-40h]
  char *v58; // [rsp+C8h] [rbp-38h]
  _QWORD *v59; // [rsp+D0h] [rbp-30h]
  _WORD v60[4]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD Src[63]; // [rsp+E8h] [rbp-18h]

  v9 = 0;
  v10 = a6;
  v11 = 0;
  v58 = a9;
  v56 = a7;
  v57 = a8;
  v47 = a4;
  *(_QWORD *)&v48[5] = a3;
  *(_QWORD *)v49 = a2;
  *(_QWORD *)v50 = a1;
  v59 = a6;
  *(_DWORD *)&v48[1] = 0;
  v48[0] = 0;
  v45 = 0;
  v52 = 0LL;
  P = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  if ( !*a3 )
  {
    goto LABEL_2;
  }
  v46 = 0;
  v12 = 0;
  v51 = 0LL;
  v13 = 0LL;
  v14 = (char *)(a3 + 36);
  v15 = 1;
  while ( (unsigned int)v13 < 0x20 )
  {
    v16 = a3[v13 + 1] & 0xFF0000;
    switch ( v16 )
    {
      case 0:
        goto LABEL_24;
      case 327680:
      case 65536:
      case 131072:
        if ( !v14 || !RtlValidSecurityDescriptor(v14) )
        {
          goto LABEL_15;
        }
        v12 = 1;
        break;
      case 196608:
      case 262144:
      case 393216:
        IsSDValidSelfRelative = AdtpIsSDValidSelfRelative(v14, &v45);
        if ( IsSDValidSelfRelative < 0 )
        {
          if ( IsSDValidSelfRelative != STATUS_UNKNOWN_REVISION )
          {
            goto LABEL_15;
          }
        }
        else if ( !v45 )
        {
          goto LABEL_15;
        }
        v51 = &v14[RtlLengthSecurityDescriptor(v14)];
        v9 = AdtpIsSDValidSelfRelative(v51, 0LL);
        if ( v9 < 0 )
        {
LABEL_15:
          v9 = STATUS_INVALID_PARAMETER;
          goto LABEL_71;
        }
        v12 = 1;
        v46 = 1;
        break;
      default:
        goto LABEL_23;
    }
    a3 = *(_DWORD **)&v48[5];
LABEL_23:
    v15 = 0;
LABEL_24:
    v13 = (unsigned int)(v13 + 1);
  }
  if ( v15 != 1 )
  {
    v18 = (__int64)(a3 + 1);
    v19 = 0;
    memset_0(v60, 0, 0x200uLL);
    if ( v12 == 1 )
    {
      AdtpBuildContextFromSecurityDescriptor(v14, (__int64)&v52);
    }
    if ( v46 == 1 )
    {
      AdtpBuildContextFromSecurityDescriptor(v51, (__int64)&v54);
    }
    v20 = 0LL;
    while ( 2 )
    {
      if ( (unsigned int)v20 < 7 )
      {
        v21 = *((_DWORD *)AdtpStandardAccessTypes + v20);
        if ( v47 == 1 )
        {
          if ( *(int *)(v18 + 4LL * (unsigned __int8)AdtpPermissionBitPosition(v21)) < 0 )
          {
            v23 = 8LL * v11;
            v24 = AdtpBuildStagingReasonAuditStringInternal(
                    *(const UNICODE_STRING **)v50,
                    *(const UNICODE_STRING **)v49,
                    (__int64)&v52,
                    (size_t)&v54,
                    v22,
                    v44,
                    v18,
                    (__int64)&v60[v23]);
            goto LABEL_37;
          }
        }
        else
        {
          v25 = **(_DWORD **)&v48[5] & v21;
          if ( v25 )
          {
            v23 = 8LL * v11;
            LOBYTE(v44) = *(_BYTE *)(*(_QWORD *)&v48[5] + 136LL);
            v24 = AdtpBuildAccessReasonAuditStringInternal(
                    *(const UNICODE_STRING **)v50,
                    *(const UNICODE_STRING **)v49,
                    (__int64)&v52,
                    (__int64)&v54,
                    v25,
                    v44,
                    v18,
                    (__int64)&v60[v23],
                    0,
                    0,
                    0,
                    v48);
LABEL_37:
            v9 = v24;
            if ( v24 < 0 )
            {
              goto LABEL_67;
            }
            v19 += (unsigned __int16)v60[v23];
            *(_DWORD *)&v48[1] = ++v11;
          }
        }
        v20 = (unsigned int)(v20 + 1);
        continue;
      }
      break;
    }
    v26 = *(_QWORD *)&v48[5];
    if ( !**(_WORD **)&v48[5] )
    {
LABEL_51:
      v31 = v19 >> 1;
      v32 = v31 + 1;
      if ( v56 && v57 && (v33 = *v57, v34 = v31 + v33 + 1, v34 < 0x400) )
      {
        Pool2 = (_WORD *)(v56 + 2 * v33);
        *v57 = v34;
        v36 = 0;
      }
      else
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v32, 'kAeS');
        if ( !Pool2 )
        {
          v9 = STATUS_NO_MEMORY;
          goto LABEL_67;
        }
        v36 = 1;
      }
      v37 = 0;
      *v58 = v36;
      v38 = *(_DWORD *)&v48[1];
      if ( *(_DWORD *)&v48[1] )
      {
        v39 = 0;
        do
        {
          v40 = (const void *)Src[2 * v37];
          if ( v40 )
          {
            memmove((char *)Pool2 + v39, v40, (unsigned __int16)v60[8 * v37]);
            v39 += (unsigned __int16)v60[8 * v37];
            v38 = *(_DWORD *)&v48[1];
          }
          ++v37;
        }
        while ( v37 < v38 );
        v10 = v59;
        LOWORD(v32) = v31 + 1;
      }
      v11 = *(_DWORD *)&v48[1];
      Pool2[v31] = 0;
      if ( v10 )
      {
        *v10 = Pool2;
        v10[1] = (v19 & 0xFFFFFFFE) + 2;
      }
      else
      {
        MEMORY[8] = Pool2;
        MEMORY[2] = 2 * v32;
        MEMORY[0] = 2 * v32 - 2;
      }
      goto LABEL_67;
    }
    v27 = 0LL;
    v28 = 1;
    while ( 2 )
    {
      if ( (unsigned int)v27 >= 0x10 )
      {
        goto LABEL_51;
      }
      if ( v47 == 1 )
      {
        if ( *(int *)(v26 + 4 + 4 * v27) < 0 )
        {
          v29 = 8LL * v11;
          v30 = AdtpBuildStagingReasonAuditStringInternal(
                  *(const UNICODE_STRING **)v50,
                  *(const UNICODE_STRING **)v49,
                  (__int64)&v52,
                  (size_t)&v54,
                  v28,
                  v44,
                  v26 + 4,
                  (__int64)&v60[v29]);
          goto LABEL_48;
        }
      }
      else if ( (*(_DWORD *)v26 & v28) != 0 )
      {
        v29 = 8LL * v11;
        LOBYTE(v44) = *(_BYTE *)(v26 + 136);
        v30 = AdtpBuildAccessReasonAuditStringInternal(
                *(const UNICODE_STRING **)v50,
                *(const UNICODE_STRING **)v49,
                (__int64)&v52,
                (__int64)&v54,
                *(_DWORD *)v26 & (unsigned int)v28,
                v44,
                v26 + 4,
                (__int64)&v60[v29],
                0,
                0,
                0,
                v48);
LABEL_48:
        v9 = v30;
        if ( v30 < 0 )
        {
          goto LABEL_67;
        }
        v26 = *(_QWORD *)&v48[5];
        v19 += (unsigned __int16)v60[v29];
        *(_DWORD *)&v48[1] = ++v11;
      }
      v27 = (unsigned int)(v27 + 1);
      v28 *= 2;
      continue;
    }
  }
LABEL_2:
  if ( a6 )
  {
    AdtpEtwBuildDashString(a6);
    goto LABEL_71;
  }
LABEL_67:
  for ( i = 0; i < v11; ++i )
  {
    v42 = (void *)Src[2 * i];
    if ( v42 )
    {
      ExFreePoolWithTag(v42, 0);
    }
  }
LABEL_71:
  if ( DWORD2(v52) && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( DWORD2(v54) && v55 )
  {
    ExFreePoolWithTag(v55, 0);
  }
  return (unsigned int)v9;
}
