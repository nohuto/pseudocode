/*
 * XREFs of RtlOwnerAcesPresent
 * Callers:
 *     SepAccessCheckAndAuditAlarm
 * Callees:
 *     memcmp
 */

BOOLEAN RtlOwnerAcesPresent(PACL pAcl)
{
  PACL v1; // rbx
  _WORD *SeOwnerRightsSid; // rbp
  unsigned int AceCount; // esi
  unsigned int i; // edi
  UCHAR AclRevision; // cl
  __int64 v6; // rax
  _WORD *v7; // rcx

  if ( pAcl )
  {
    v1 = pAcl + 1;
    SeOwnerRightsSid = SeExports->SeOwnerRightsSid;
    AceCount = pAcl->AceCount;
    for ( i = 0; ; ++i )
    {
      if ( i >= AceCount )
      {
        return 0;
      }
      if ( (v1->Sbz1 & 8) != 0 )
      {
        goto LABEL_14;
      }
      AclRevision = v1->AclRevision;
      if ( (unsigned __int8)(v1->AclRevision - 5) <= 3u || (unsigned __int8)(AclRevision - 11) <= 1u )
      {
LABEL_19:
        v6 = (16LL * (*(_DWORD *)&v1[1].AclRevision & 1) + ((*(_DWORD *)&v1[1].AclRevision & 2) != 0 ? 0x10 : 0)) | 0xC;
        goto LABEL_11;
      }
      if ( AclRevision >= 0xFu )
      {
        break;
      }
      if ( AclRevision == 4 )
      {
        v6 = 12LL;
        goto LABEL_11;
      }
      if ( AclRevision >= 0xBu )
      {
        goto LABEL_21;
      }
LABEL_10:
      v6 = 8LL;
LABEL_11:
      v7 = (_WORD *)((char *)v1 + v6);
      if ( (PACL)((char *)v1 + v6) && *v7 == *SeOwnerRightsSid && !memcmp(v7, SeOwnerRightsSid, 4LL * HIBYTE(*v7) + 8) )
      {
        return 1;
      }
LABEL_14:
      v1 = (PACL)((char *)v1 + v1->AclSize);
    }
    if ( AclRevision <= 0x10u )
    {
      goto LABEL_19;
    }
LABEL_21:
    if ( (unsigned __int8)(AclRevision - 13) > 1u )
    {
      goto LABEL_14;
    }
    goto LABEL_10;
  }
  return 0;
}
