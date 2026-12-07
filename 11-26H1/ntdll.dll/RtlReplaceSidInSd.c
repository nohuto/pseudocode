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
 */

NTSTATUS RtlReplaceSidInSd(PSECURITY_DESCRIPTOR SecurityDescriptor, PSID OldSid, PSID NewSid, ULONG *NumChanges)
{
  __int64 v4; // r14
  char *v5; // r15
  int v6; // edi
  PSECURITY_DESCRIPTOR v9; // r13
  NTSTATUS result; // eax
  int v11; // esi
  char *v12; // rdi
  size_t v13; // rsi
  int v14; // eax
  int v15; // ecx
  char *v16; // rdi
  int v17; // eax
  int v18; // ecx
  char *v19; // r9
  unsigned __int8 *v20; // rdi
  const void *v21; // r13
  char *v22; // rcx
  char *v23; // rdx
  char *v24; // r8
  char *v25; // r15
  __int64 v26; // rax
  int v27; // eax
  int v28; // ecx
  char *v29; // r9
  unsigned __int8 *v30; // rdi
  const void *v31; // r13
  char *v32; // rcx
  char *v33; // r8
  char *v34; // rdx
  char *v35; // r15
  __int64 v36; // rax
  int v37; // eax
  int v38; // ecx
  PSID Owner[2]; // [rsp+28h] [rbp-10h] BYREF
  BOOLEAN DaclPresent; // [rsp+88h] [rbp+50h] BYREF
  char *v42; // [rsp+90h] [rbp+58h]
  BOOLEAN OwnerDefaulted; // [rsp+98h] [rbp+60h] BYREF

  v42 = (char *)NewSid;
  LODWORD(v4) = 0;
  v5 = (char *)NewSid;
  *NumChanges = 0;
  v6 = *((unsigned __int8 *)OldSid + 1);
  DaclPresent = 0;
  Owner[0] = 0LL;
  v9 = SecurityDescriptor;
  result = RtlGetOwnerSecurityDescriptor(SecurityDescriptor, Owner, &OwnerDefaulted);
  if ( result >= 0 )
  {
    v11 = v6;
    v12 = (char *)Owner[0];
    v13 = (unsigned int)(4 * v11);
    if ( Owner[0] )
    {
      if ( *(_BYTE *)Owner[0] == *(_BYTE *)OldSid )
      {
        v14 = *((unsigned __int8 *)Owner[0] + 1);
        if ( (_BYTE)v14 == *((_BYTE *)OldSid + 1) || v14 == *((unsigned __int8 *)OldSid + 1) + 1 )
        {
          v15 = *(_DWORD *)((char *)Owner[0] + 2) - *(_DWORD *)((char *)OldSid + 2);
          if ( !v15 )
          {
            v15 = *((unsigned __int16 *)Owner[0] + 3) - *((unsigned __int16 *)OldSid + 3);
          }
          if ( !v15 && !memcmp((char *)Owner[0] + 8, (char *)OldSid + 8, v13) )
          {
            memmove(v12 + 8, v5 + 8, v13);
            ++*NumChanges;
          }
        }
      }
    }
    Owner[0] = 0LL;
    result = RtlGetGroupSecurityDescriptor(v9, Owner, &OwnerDefaulted);
    if ( result >= 0 )
    {
      v16 = (char *)Owner[0];
      if ( Owner[0] )
      {
        if ( *(_BYTE *)Owner[0] == *(_BYTE *)OldSid )
        {
          v17 = *((unsigned __int8 *)Owner[0] + 1);
          if ( (_BYTE)v17 == *((_BYTE *)OldSid + 1) || v17 == *((unsigned __int8 *)OldSid + 1) + 1 )
          {
            v18 = *(_DWORD *)((char *)Owner[0] + 2) - *(_DWORD *)((char *)OldSid + 2);
            if ( !v18 )
            {
              v18 = *((unsigned __int16 *)Owner[0] + 3) - *((unsigned __int16 *)OldSid + 3);
            }
            if ( !v18 && !memcmp((char *)Owner[0] + 8, (char *)OldSid + 8, v13) )
            {
              memmove(v16 + 8, v5 + 8, v13);
              ++*NumChanges;
            }
          }
        }
      }
      Owner[0] = 0LL;
      result = RtlGetDaclSecurityDescriptor(v9, &DaclPresent, (PACL *)Owner, &OwnerDefaulted);
      if ( result >= 0 )
      {
        if ( DaclPresent && Owner[0] && *((_WORD *)Owner[0] + 2) )
        {
          v4 = *((unsigned __int16 *)Owner[0] + 2);
          v19 = (char *)OldSid + 8;
          v20 = (unsigned __int8 *)Owner[0] + 8;
          v21 = v5 + 8;
          while ( *v20 > 3u )
          {
            if ( *v20 == 4 )
            {
              v26 = v20[13];
              v23 = (char *)&v20[4 * v26 + 21];
              v24 = (char *)&v20[4 * v26 + 22];
              v22 = (char *)&v20[4 * v26 + 20];
              v25 = (char *)&v20[4 * v26 + 28];
              goto LABEL_30;
            }
LABEL_39:
            v20 += *((unsigned __int16 *)v20 + 1);
            if ( !--v4 )
            {
              v9 = SecurityDescriptor;
              v5 = v42;
              goto LABEL_41;
            }
          }
          v22 = (char *)(v20 + 8);
          v23 = (char *)(v20 + 9);
          v24 = (char *)(v20 + 10);
          v25 = (char *)(v20 + 16);
LABEL_30:
          if ( *v22 == *(_BYTE *)OldSid )
          {
            v27 = (unsigned __int8)*v23;
            if ( (_BYTE)v27 == *((_BYTE *)OldSid + 1) || v27 == *((unsigned __int8 *)OldSid + 1) + 1 )
            {
              v28 = *(_DWORD *)v24 - *(_DWORD *)((char *)OldSid + 2);
              if ( *(_DWORD *)v24 == *(_DWORD *)((char *)OldSid + 2) )
              {
                v28 = *((unsigned __int16 *)v24 + 2) - *((unsigned __int16 *)OldSid + 3);
              }
              if ( !v28 )
              {
                if ( !memcmp(v25, v19, (unsigned int)v13) )
                {
                  memmove(v25, v21, (unsigned int)v13);
                  ++*NumChanges;
                }
                v19 = (char *)OldSid + 8;
              }
            }
          }
          goto LABEL_39;
        }
LABEL_41:
        Owner[0] = 0LL;
        result = RtlGetSaclSecurityDescriptor(v9, &DaclPresent, (PACL *)Owner, &OwnerDefaulted);
        if ( result >= 0 && DaclPresent && Owner[0] )
        {
          if ( *((_WORD *)Owner[0] + 2) )
          {
            v4 = *((unsigned __int16 *)Owner[0] + 2);
            v29 = (char *)OldSid + 8;
            v30 = (unsigned __int8 *)Owner[0] + 8;
            v31 = v5 + 8;
            while ( *v30 > 3u )
            {
              if ( *v30 == 4 )
              {
                v36 = v30[13];
                v33 = (char *)&v30[4 * v36 + 21];
                v34 = (char *)&v30[4 * v36 + 22];
                v32 = (char *)&v30[4 * v36 + 20];
                v35 = (char *)&v30[4 * v36 + 28];
                goto LABEL_50;
              }
LABEL_59:
              v30 += *((unsigned __int16 *)v30 + 1);
              if ( !--v4 )
              {
                return v4;
              }
            }
            v32 = (char *)(v30 + 8);
            v33 = (char *)(v30 + 9);
            v34 = (char *)(v30 + 10);
            v35 = (char *)(v30 + 16);
LABEL_50:
            if ( *v32 == *(_BYTE *)OldSid )
            {
              v37 = (unsigned __int8)*v33;
              if ( (_BYTE)v37 == *((_BYTE *)OldSid + 1) || v37 == *((unsigned __int8 *)OldSid + 1) + 1 )
              {
                v38 = *(_DWORD *)v34 - *(_DWORD *)((char *)OldSid + 2);
                if ( *(_DWORD *)v34 == *(_DWORD *)((char *)OldSid + 2) )
                {
                  v38 = *((unsigned __int16 *)v34 + 2) - *((unsigned __int16 *)OldSid + 3);
                }
                if ( !v38 )
                {
                  if ( !memcmp(v35, v29, (unsigned int)v13) )
                  {
                    memmove(v35, v31, (unsigned int)v13);
                    ++*NumChanges;
                  }
                  v29 = (char *)OldSid + 8;
                }
              }
            }
            goto LABEL_59;
          }
          return v4;
        }
      }
    }
  }
  return result;
}
