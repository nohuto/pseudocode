/*
 * XREFs of LocalConvertStringSDToSD_Rev1
 * Callers:
 *     SeConvertStringSecurityDescriptorToSecurityDescriptor
 * Callees:
 *     _wcsnicmp
 *     LocalGetAclForString
 *     LocalpConvertStringSidToSid
 *     LookupSidInTable
 *     RtlMakeSelfRelativeSD
 *     RtlNtStatusToDosError
 *     SddlpAlloc
 *     SddlpFree
 */

__int64 __fastcall LocalConvertStringSDToSD_Rev1(
        __int64 a1,
        __int64 a2,
        char a3,
        wchar_t *a4,
        PSECURITY_DESCRIPTOR *a5,
        ULONG *a6)
{
  void *v6; // r13
  void *v7; // r12
  char v8; // r14
  char v9; // si
  __int16 v10; // di
  wchar_t v11; // ax
  wchar_t *v12; // rsi
  unsigned int i; // ebx
  int v14; // ecx
  __int64 v15; // rax
  wchar_t *v16; // rsi
  unsigned int j; // ebx
  unsigned int AclForString; // ebx
  __int16 v19; // di
  __int16 v20; // di
  void *v21; // rax
  __int16 v22; // di
  void *v23; // rax
  void **v24; // rsi
  PVOID v25; // rax
  int SelfRelativeSD; // eax
  _WORD *v28; // rsi
  _BYTE *v29; // rax
  char v30; // al
  _WORD *v31; // rsi
  _BYTE *v32; // rax
  NTSTATUS v33; // eax
  NTSTATUS v34; // eax
  int v35; // [rsp+28h] [rbp-79h]
  wchar_t *v36; // [rsp+48h] [rbp-59h] BYREF
  int v37; // [rsp+50h] [rbp-51h]
  ULONG BufferLength; // [rsp+54h] [rbp-4Dh] BYREF
  __int64 v39; // [rsp+58h] [rbp-49h] BYREF
  void *v40; // [rsp+60h] [rbp-41h] BYREF
  void *v41; // [rsp+68h] [rbp-39h] BYREF
  void *v42; // [rsp+70h] [rbp-31h] BYREF
  __int128 AbsoluteSecurityDescriptor; // [rsp+78h] [rbp-29h] BYREF
  __int128 v44; // [rsp+88h] [rbp-19h]
  void *v45; // [rsp+98h] [rbp-9h]
  __int64 v46[9]; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v47; // [rsp+F8h] [rbp+57h] BYREF
  __int64 v48; // [rsp+100h] [rbp+5Fh]
  char v49; // [rsp+108h] [rbp+67h]
  char v50; // [rsp+110h] [rbp+6Fh]

  v49 = a3;
  v48 = a2;
  v47 = a1;
  v39 = 0LL;
  v6 = 0LL;
  v40 = 0LL;
  v7 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v36 = 0LL;
  BufferLength = 0;
  if ( !a4 || !a5 )
  {
    return 87LL;
  }
  v49 = 0;
  v8 = 0;
  LOBYTE(v47) = 0;
  v9 = 0;
  LOBYTE(v48) = 0;
  v10 = 0;
  v50 = 0;
  v37 = 0;
  if ( a6 )
  {
    *a6 = 0;
  }
  while ( a4 )
  {
    v11 = *a4;
    if ( *a4 )
    {
      switch ( v11 )
      {
        case 'D':
          if ( a4[1] != 58 || v41 )
          {
            goto LABEL_130;
          }
          v12 = a4 + 2;
          if ( a4[2] != 40 )
          {
            v37 = 0;
            do
            {
              if ( *v12 != 32 )
              {
                break;
              }
              ++v12;
            }
            while ( v12 );
LABEL_13:
            for ( i = 0; i < 6; ++i )
            {
              if ( ((__int64)(&ControlLookup)[3 * i + 1] & 1) != 0
                && !wcsnicmp(v12, (&ControlLookup)[3 * i], *((unsigned int *)&ControlLookup + 6 * i + 2)) )
              {
                HIWORD(v14) = HIWORD(v37);
                LOWORD(v14) = *((_WORD *)&ControlLookup + 12 * i + 6) | v37;
                v15 = *((unsigned int *)&ControlLookup + 6 * i + 2);
                v37 = v14;
                for ( v12 += v15; v12; ++v12 )
                {
                  if ( *v12 != 32 )
                  {
                    break;
                  }
                }
                goto LABEL_13;
              }
            }
            v8 = v47;
            v36 = v12;
          }
          v35 = 0;
          AclForString = LocalGetAclForString(v12, 1, (const void **)&v41, &v36);
          if ( AclForString )
          {
            goto LABEL_70;
          }
          a4 = v36;
          v9 = 1;
          LOBYTE(v48) = 1;
          break;
        case 'G':
          AclForString = 87;
          if ( a4[1] != 58 )
          {
            goto LABEL_70;
          }
          if ( v7 )
          {
            goto LABEL_70;
          }
          v31 = a4 + 2;
          v47 = 0LL;
          if ( a4 == (wchar_t *)-4LL )
          {
            goto LABEL_70;
          }
          v8 = 0;
          if ( !*v31 || !a4[3] )
          {
            AclForString = 1332;
            goto LABEL_70;
          }
          AclForString = 0;
          v36 = a4 + 4;
          v32 = LookupSidInTable(a4 + 2, 0LL, 0LL, (__int64)a4, v35, 0, &v47);
          if ( v32 )
          {
            v7 = (void *)*((_QWORD *)v32 + 2);
            goto LABEL_91;
          }
          v7 = (void *)v47;
          if ( v47 )
          {
            v8 = 1;
LABEL_91:
            v40 = v7;
          }
          else
          {
            v36 -= 2;
            v34 = LocalpConvertStringSidToSid(v31, &v40, &v36);
            if ( v34 < 0 && (AclForString = RtlNtStatusToDosError(v34)) != 0 )
            {
              v7 = v40;
            }
            else
            {
              v7 = v40;
              if ( v40 )
              {
                v8 = 1;
              }
            }
          }
          if ( AclForString )
          {
            goto LABEL_70;
          }
          LOBYTE(v47) = v8;
          goto LABEL_46;
        case 'O':
          AclForString = 87;
          if ( a4[1] != 58 )
          {
            goto LABEL_70;
          }
          if ( v6 )
          {
            goto LABEL_70;
          }
          v28 = a4 + 2;
          v46[0] = 0LL;
          if ( a4 == (wchar_t *)-4LL )
          {
            goto LABEL_70;
          }
          if ( !*v28 || !a4[3] )
          {
            AclForString = 1332;
            goto LABEL_72;
          }
          v49 = 0;
          v36 = a4 + 4;
          AclForString = 0;
          v29 = LookupSidInTable(a4 + 2, 0LL, 0LL, (__int64)a4, v35, 0, v46);
          if ( v29 )
          {
            v6 = (void *)*((_QWORD *)v29 + 2);
            v30 = 0;
            v39 = (__int64)v6;
LABEL_82:
            if ( AclForString )
            {
              goto LABEL_70;
            }
            v49 = v30;
            goto LABEL_46;
          }
          v6 = (void *)v46[0];
          if ( v46[0] )
          {
            v39 = v46[0];
          }
          else
          {
            v36 -= 2;
            v33 = LocalpConvertStringSidToSid(v28, &v39, &v36);
            if ( v33 < 0 )
            {
              AclForString = RtlNtStatusToDosError(v33);
              if ( AclForString )
              {
                v6 = (void *)v39;
                goto LABEL_125;
              }
            }
            v6 = (void *)v39;
            if ( !v39 )
            {
LABEL_125:
              v30 = v49;
              goto LABEL_82;
            }
          }
          v30 = 1;
          v49 = 1;
          goto LABEL_82;
        case ' ':
          ++a4;
          break;
        default:
          if ( v11 != 83 || a4[1] != 58 || v42 )
          {
LABEL_130:
            AclForString = 87;
            goto LABEL_70;
          }
          v16 = a4 + 2;
          if ( a4[2] != 40 )
          {
            v10 = 0;
            do
            {
              if ( *v16 != 32 )
              {
                break;
              }
              ++v16;
            }
            while ( v16 );
LABEL_31:
            for ( j = 0; j < 6; ++j )
            {
              if ( ((__int64)(&ControlLookup)[3 * j + 1] & 2) != 0
                && !wcsnicmp(v16, (&ControlLookup)[3 * j], *((unsigned int *)&ControlLookup + 6 * j + 2)) )
              {
                v10 |= *((_WORD *)&ControlLookup + 12 * j + 6);
                for ( v16 += *((unsigned int *)&ControlLookup + 6 * j + 2); v16; ++v16 )
                {
                  if ( *v16 != 32 )
                  {
                    break;
                  }
                }
                goto LABEL_31;
              }
            }
            v8 = v47;
            v36 = v16;
          }
          v35 = 0;
          AclForString = LocalGetAclForString(v16, 0, (const void **)&v42, &v36);
          if ( AclForString )
          {
            goto LABEL_70;
          }
          v50 = 1;
LABEL_46:
          a4 = v36;
          v9 = v48;
          break;
      }
    }
    else
    {
      a4 = 0LL;
    }
  }
  AbsoluteSecurityDescriptor = 0LL;
  v45 = 0LL;
  v19 = v37 | v10;
  LOBYTE(AbsoluteSecurityDescriptor) = 1;
  WORD1(AbsoluteSecurityDescriptor) = v19;
  v44 = 0LL;
  if ( v6 )
  {
    if ( v19 < 0 )
    {
      AclForString = RtlNtStatusToDosError(STATUS_INVALID_SECURITY_DESCR);
      if ( AclForString )
      {
        goto LABEL_70;
      }
    }
    else
    {
      *((_QWORD *)&AbsoluteSecurityDescriptor + 1) = v6;
      v19 &= ~1u;
      WORD1(AbsoluteSecurityDescriptor) = v19;
    }
  }
  if ( v7 )
  {
    if ( v19 < 0 )
    {
      AclForString = RtlNtStatusToDosError(STATUS_INVALID_SECURITY_DESCR);
      if ( AclForString )
      {
        goto LABEL_70;
      }
    }
    else
    {
      *(_QWORD *)&v44 = v7;
      v19 &= ~2u;
      WORD1(AbsoluteSecurityDescriptor) = v19;
    }
  }
  if ( v9 )
  {
    if ( v19 < 0 )
    {
      AclForString = RtlNtStatusToDosError(STATUS_INVALID_SECURITY_DESCR);
      if ( AclForString )
      {
        goto LABEL_70;
      }
    }
    else
    {
      v20 = v19 | 4;
      v21 = 0LL;
      if ( v41 )
      {
        v21 = v41;
      }
      v45 = v21;
      v19 = v20 & 0xFFF7;
      WORD1(AbsoluteSecurityDescriptor) = v19;
    }
  }
  if ( v50 )
  {
    if ( v19 < 0 )
    {
      AclForString = RtlNtStatusToDosError(STATUS_INVALID_SECURITY_DESCR);
      if ( AclForString )
      {
        goto LABEL_70;
      }
    }
    else
    {
      v22 = v19 | 0x10;
      v23 = 0LL;
      if ( v42 )
      {
        v23 = v42;
      }
      *((_QWORD *)&v44 + 1) = v23;
      v19 = v22 & 0xFFDF;
      WORD1(AbsoluteSecurityDescriptor) = v19;
    }
  }
  if ( v19 < 0
    || (v24 = a5, RtlMakeSelfRelativeSD(&AbsoluteSecurityDescriptor, *a5, &BufferLength) != STATUS_BUFFER_TOO_SMALL) )
  {
    AclForString = 122;
    goto LABEL_70;
  }
  v25 = SddlpAlloc(BufferLength);
  *v24 = v25;
  if ( !v25 )
  {
    AclForString = 8;
    goto LABEL_70;
  }
  if ( SWORD1(AbsoluteSecurityDescriptor) < 0 )
  {
    SelfRelativeSD = -1073741593;
    goto LABEL_65;
  }
  AclForString = 0;
  SelfRelativeSD = RtlMakeSelfRelativeSD(&AbsoluteSecurityDescriptor, v25, &BufferLength);
  if ( SelfRelativeSD < 0 )
  {
LABEL_65:
    AclForString = RtlNtStatusToDosError(SelfRelativeSD);
    SddlpFree(*v24);
    *v24 = 0LL;
    if ( AclForString )
    {
      goto LABEL_70;
    }
  }
  if ( a6 )
  {
    *a6 = BufferLength;
  }
LABEL_70:
  if ( v49 == 1 )
  {
    SddlpFree(v6);
  }
LABEL_72:
  if ( v8 == 1 )
  {
    SddlpFree(v7);
  }
  SddlpFree(v41);
  SddlpFree(v42);
  return AclForString;
}
