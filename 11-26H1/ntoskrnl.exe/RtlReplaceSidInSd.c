/*
 * XREFs of RtlReplaceSidInSd
 * Callers:
 *     <none>
 * Callees:
 *     memcmp
 *     memmove
 *     RtlGetDaclSecurityDescriptor
 *     RtlGetGroupSecurityDescriptor
 *     RtlGetOwnerSecurityDescriptor
 *     RtlGetSaclSecurityDescriptor
 *     RtlLengthSid
 *     RtlSubAuthorityCountSid
 */

NTSTATUS __stdcall RtlReplaceSidInSd(
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PSID OldSid,
        PSID NewSid,
        ULONG *NumChanges)
{
  PSECURITY_DESCRIPTOR v4; // r15
  char *v6; // r12
  int v8; // edi
  NTSTATUS result; // eax
  int v10; // r13d
  char *v11; // rdi
  unsigned int v12; // r13d
  int v13; // eax
  int v14; // edx
  int v15; // ecx
  char *v16; // rdi
  int v17; // eax
  int v18; // edx
  int v19; // ecx
  __int64 v20; // r15
  char *v21; // r9
  unsigned __int8 *v22; // rdi
  char *v23; // rcx
  char *v24; // rdx
  char *v25; // r8
  char *v26; // r12
  ULONG v27; // eax
  int v28; // eax
  int v29; // edx
  int v30; // ecx
  __int64 v31; // rsi
  char *v32; // r9
  unsigned __int8 *v33; // rdi
  char *v34; // rcx
  char *v35; // r8
  char *v36; // rdx
  char *v37; // r12
  ULONG v38; // eax
  int v39; // eax
  int v40; // r8d
  int v41; // ecx
  BOOLEAN OwnerDefaulted[8]; // [rsp+20h] [rbp-10h] BYREF
  PSID Owner; // [rsp+28h] [rbp-8h] BYREF
  const void *DaclPresent; // [rsp+88h] [rbp+58h] BYREF

  v4 = SecurityDescriptor;
  LOBYTE(DaclPresent) = 0;
  *NumChanges = 0;
  v6 = (char *)NewSid;
  Owner = 0LL;
  v8 = *RtlSubAuthorityCountSid(OldSid);
  result = RtlGetOwnerSecurityDescriptor(v4, &Owner, OwnerDefaulted);
  if ( result >= 0 )
  {
    v10 = v8;
    v11 = (char *)Owner;
    v12 = 4 * v10;
    if ( Owner )
    {
      if ( *(_BYTE *)Owner == *(_BYTE *)OldSid )
      {
        v13 = *((unsigned __int8 *)OldSid + 1);
        v14 = *((unsigned __int8 *)Owner + 1);
        if ( (_BYTE)v14 == (_BYTE)v13 || v14 == v13 + 1 )
        {
          v15 = *(_DWORD *)((char *)Owner + 2) - *(_DWORD *)((char *)OldSid + 2);
          if ( !v15 )
          {
            v15 = *((unsigned __int16 *)Owner + 3) - *((unsigned __int16 *)OldSid + 3);
          }
          if ( !v15 && !memcmp((char *)Owner + 8, (char *)OldSid + 8, v12) )
          {
            memmove(v11 + 8, v6 + 8, v12);
            ++*NumChanges;
          }
        }
      }
    }
    Owner = 0LL;
    result = RtlGetGroupSecurityDescriptor(v4, &Owner, OwnerDefaulted);
    if ( result >= 0 )
    {
      v16 = (char *)Owner;
      if ( Owner )
      {
        if ( *(_BYTE *)Owner == *(_BYTE *)OldSid )
        {
          v17 = *((unsigned __int8 *)OldSid + 1);
          v18 = *((unsigned __int8 *)Owner + 1);
          if ( (_BYTE)v18 == (_BYTE)v17 || v18 == v17 + 1 )
          {
            v19 = *(_DWORD *)((char *)Owner + 2) - *(_DWORD *)((char *)OldSid + 2);
            if ( !v19 )
            {
              v19 = *((unsigned __int16 *)Owner + 3) - *((unsigned __int16 *)OldSid + 3);
            }
            if ( !v19 && !memcmp((char *)Owner + 8, (char *)OldSid + 8, v12) )
            {
              memmove(v16 + 8, v6 + 8, v12);
              ++*NumChanges;
            }
          }
        }
      }
      Owner = 0LL;
      result = RtlGetDaclSecurityDescriptor(v4, (PBOOLEAN)&DaclPresent, (PACL *)&Owner, OwnerDefaulted);
      if ( result >= 0 )
      {
        if ( (_BYTE)DaclPresent && Owner && *((_WORD *)Owner + 2) )
        {
          v20 = *((unsigned __int16 *)Owner + 2);
          v21 = (char *)OldSid + 8;
          v22 = (unsigned __int8 *)Owner + 8;
          Owner = v6 + 8;
          while ( *v22 > 3u )
          {
            if ( *v22 == 4 )
            {
              v27 = RtlLengthSid(v22 + 12);
              v21 = (char *)OldSid + 8;
              v23 = (char *)&v22[v27 + 12];
              v24 = (char *)&v22[v27 + 13];
              v25 = (char *)&v22[v27 + 14];
              v26 = (char *)&v22[v27 + 20];
              goto LABEL_30;
            }
LABEL_38:
            v21 = (char *)OldSid + 8;
            v22 += *((unsigned __int16 *)v22 + 1);
            if ( !--v20 )
            {
              v4 = SecurityDescriptor;
              v6 = (char *)NewSid;
              goto LABEL_40;
            }
          }
          v23 = (char *)(v22 + 8);
          v24 = (char *)(v22 + 9);
          v25 = (char *)(v22 + 10);
          v26 = (char *)(v22 + 16);
LABEL_30:
          if ( *v23 == *(_BYTE *)OldSid )
          {
            v28 = *((unsigned __int8 *)OldSid + 1);
            v29 = (unsigned __int8)*v24;
            if ( (_BYTE)v29 == (_BYTE)v28 || v29 == v28 + 1 )
            {
              v30 = *(_DWORD *)v25 - *(_DWORD *)((char *)OldSid + 2);
              if ( *(_DWORD *)v25 == *(_DWORD *)((char *)OldSid + 2) )
              {
                v30 = *((unsigned __int16 *)v25 + 2) - *((unsigned __int16 *)OldSid + 3);
              }
              if ( !v30 && !memcmp(v26, v21, v12) )
              {
                memmove(v26, Owner, v12);
                ++*NumChanges;
              }
            }
          }
          goto LABEL_38;
        }
LABEL_40:
        Owner = 0LL;
        result = RtlGetSaclSecurityDescriptor(v4, (PBOOLEAN)&DaclPresent, (PACL *)&Owner, OwnerDefaulted);
        if ( result >= 0 && (_BYTE)DaclPresent && Owner )
        {
          if ( *((_WORD *)Owner + 2) )
          {
            v31 = *((unsigned __int16 *)Owner + 2);
            v32 = (char *)OldSid + 8;
            v33 = (unsigned __int8 *)Owner + 8;
            DaclPresent = v6 + 8;
            while ( *v33 > 3u )
            {
              if ( *v33 == 4 )
              {
                v38 = RtlLengthSid(v33 + 12);
                v32 = (char *)OldSid + 8;
                v34 = (char *)&v33[v38 + 12];
                v35 = (char *)&v33[v38 + 13];
                v36 = (char *)&v33[v38 + 14];
                v37 = (char *)&v33[v38 + 20];
                goto LABEL_49;
              }
LABEL_57:
              v32 = (char *)OldSid + 8;
              v33 += *((unsigned __int16 *)v33 + 1);
              if ( !--v31 )
              {
                return 0;
              }
            }
            v34 = (char *)(v33 + 8);
            v35 = (char *)(v33 + 9);
            v36 = (char *)(v33 + 10);
            v37 = (char *)(v33 + 16);
LABEL_49:
            if ( *v34 == *(_BYTE *)OldSid )
            {
              v39 = *((unsigned __int8 *)OldSid + 1);
              v40 = (unsigned __int8)*v35;
              if ( (_BYTE)v40 == (_BYTE)v39 || v40 == v39 + 1 )
              {
                v41 = *(_DWORD *)v36 - *(_DWORD *)((char *)OldSid + 2);
                if ( *(_DWORD *)v36 == *(_DWORD *)((char *)OldSid + 2) )
                {
                  v41 = *((unsigned __int16 *)v36 + 2) - *((unsigned __int16 *)OldSid + 3);
                }
                if ( !v41 && !memcmp(v37, v32, v12) )
                {
                  memmove(v37, DaclPresent, v12);
                  ++*NumChanges;
                }
              }
            }
            goto LABEL_57;
          }
          return 0;
        }
      }
    }
  }
  return result;
}
