/*
 * XREFs of SeExamineSacl
 * Callers:
 *     CmpExamineSaclForAuditEvent
 *     NtOpenObjectAuditAlarm
 *     ObpCheckObjectReference
 *     SeAdtRegistryValueChangedAuditAlarm
 *     SeExamineGlobalSacl
 *     SeOpenObjectAuditAlarmForNonObObject
 *     SeOpenObjectAuditAlarmWithTransaction
 *     SeOpenObjectForDeleteAuditAlarmWithTransaction
 * Callees:
 *     AuthzBasepEvaluateAceCondition
 *     AuthzBasepFreeSecurityAttributesList
 *     AuthzBasepInitializeResourceClaimsFromSacl
 *     ExFreePoolWithTag
 *     memcmp
 *     SepSidInToken
 */

void __stdcall SeExamineSacl(
        PACL Sacl,
        PACL ResourceSacl,
        PACCESS_TOKEN Token,
        ACCESS_MASK DesiredAccess,
        BOOLEAN AccessGranted,
        PBOOLEAN GenerateAudit,
        PBOOLEAN GenerateAlarm)
{
  PBOOLEAN v7; // rsi
  _DWORD *v8; // rdi
  PBOOLEAN v9; // rax
  unsigned int AceCount; // r15d
  _WORD *v15; // rcx
  unsigned int v16; // r13d
  PACL v17; // rbx
  char Sbz1; // r15
  __int64 v19; // rcx
  _QWORD *v20; // rax
  void *v21; // rdx
  void *v22; // r8
  void *v23; // r9
  void *v24; // r10
  int v25; // eax
  unsigned int v26; // [rsp+60h] [rbp-48h]
  int v27; // [rsp+64h] [rbp-44h]
  unsigned int v28; // [rsp+68h] [rbp-40h]
  _DWORD *v29; // [rsp+70h] [rbp-38h] BYREF
  int v30; // [rsp+B0h] [rbp+8h] BYREF

  v7 = GenerateAudit;
  v8 = 0LL;
  v9 = GenerateAlarm;
  v29 = 0LL;
  v30 = -1;
  *GenerateAudit = 0;
  *v9 = 0;
  if ( Sacl )
  {
    AceCount = Sacl->AceCount;
    if ( (_WORD)AceCount )
    {
      LODWORD(GenerateAudit) = 0;
      v28 = AceCount;
      LOBYTE(GenerateAlarm) = 0;
      if ( (DesiredAccess & 0x2000000) != 0 )
      {
        v25 = 128;
        if ( AccessGranted )
        {
          v25 = 64;
        }
        LODWORD(GenerateAlarm) = v25;
      }
      v15 = (_WORD *)**((_QWORD **)Token + 19);
      if ( *v15 == *(_WORD *)SeAnonymousLogonSid
        && !memcmp(v15, SeAnonymousLogonSid, 4LL * *((unsigned __int8 *)SeAnonymousLogonSid + 1) + 8) )
      {
        LODWORD(GenerateAudit) = 4 * *((unsigned __int8 *)SeWorldSid + 1) + 8;
      }
      v16 = 0;
      v17 = Sacl + 1;
      while ( 1 )
      {
        if ( *v7 )
        {
LABEL_14:
          if ( v8 )
          {
            AuthzBasepFreeSecurityAttributesList(v8);
            ExFreePoolWithTag(v8, 0);
          }
          return;
        }
        Sbz1 = v17->Sbz1;
        if ( (Sbz1 & 8) == 0 )
        {
          if ( v17->AclRevision != 2 )
          {
            if ( v17->AclRevision != 13 )
            {
              goto LABEL_13;
            }
            v19 = 4 * (unsigned int)v17[1].Sbz1 + 8;
            v26 = 4 * v17[1].Sbz1 + 8;
            v27 = *(_DWORD *)&v17->AceCount;
            if ( ResourceSacl && !v8 )
            {
              AuthzBasepInitializeResourceClaimsFromSacl((__int64)ResourceSacl, &v29);
              v19 = v26;
              v8 = v29;
            }
            if ( v17->AclSize - (int)v19 - 8 <= 0 )
            {
              goto LABEL_13;
            }
            v20 = (_QWORD *)*((_QWORD *)Token + 137);
            if ( v20 )
            {
              v21 = (void *)v20[75];
              v22 = (void *)v20[73];
              v23 = (void *)v20[74];
              v24 = (void *)v20[72];
            }
            else
            {
              v21 = 0LL;
              v22 = 0LL;
              v23 = 0LL;
              v24 = 0LL;
            }
            AuthzBasepEvaluateAceCondition(
              (__int64)Token,
              *((_QWORD *)Token + 97),
              v8,
              v24,
              v23,
              v22,
              v21,
              (ACL *)((char *)&v17[1] + v19),
              v17->AclSize - (_DWORD)v19 - 8,
              1,
              0,
              &v30);
            if ( ((v30 + 1) & 0xFFFFFFFD) != 0
              || !SepSidInToken((__int64)Token, 0LL, (unsigned __int8 *)&v17[1], 1, 0, 0)
              && (!(_DWORD)GenerateAudit
               || *(_WORD *)SeWorldSid != *(_WORD *)&v17[1].AclRevision
               || memcmp(SeWorldSid, &v17[1], (unsigned int)GenerateAudit)) )
            {
              goto LABEL_13;
            }
            if ( (DesiredAccess & v27) != 0 )
            {
              if ( (Sbz1 & 0x40) != 0 )
              {
                goto LABEL_40;
              }
              goto LABEL_24;
            }
            if ( ((unsigned __int8)Sbz1 & (unsigned __int8)GenerateAlarm) == 0 )
            {
              goto LABEL_13;
            }
LABEL_12:
            *v7 = 1;
            goto LABEL_13;
          }
          if ( !SepSidInToken((__int64)Token, 0LL, (unsigned __int8 *)&v17[1], 1, 0, 0)
            && (!(_DWORD)GenerateAudit
             || *(_WORD *)SeWorldSid != *(_WORD *)&v17[1].AclRevision
             || memcmp(SeWorldSid, &v17[1], (unsigned int)GenerateAudit)) )
          {
            goto LABEL_13;
          }
          if ( (DesiredAccess & *(_DWORD *)&v17->AceCount) != 0 )
          {
            if ( (Sbz1 & 0x40) == 0 )
            {
              goto LABEL_24;
            }
LABEL_40:
            if ( !AccessGranted )
            {
LABEL_24:
              if ( Sbz1 >= 0 || AccessGranted )
              {
                goto LABEL_13;
              }
            }
            goto LABEL_12;
          }
          if ( ((unsigned __int8)Sbz1 & (unsigned __int8)GenerateAlarm) != 0 )
          {
            goto LABEL_12;
          }
        }
LABEL_13:
        ++v16;
        v17 = (PACL)((char *)v17 + v17->AclSize);
        if ( v16 >= v28 )
        {
          goto LABEL_14;
        }
      }
    }
  }
}
