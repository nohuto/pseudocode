/*
 * XREFs of RtlFindAceBySid
 * Callers:
 *     RtlpSetSecurityObject
 *     SepAppendAceToTokenDefaultDacl
 *     SepAppendAceToTokenObjectAcl
 * Callees:
 *     memcmp
 *     RtlEqualSid
 */

unsigned __int8 *__fastcall RtlFindAceBySid(ACL *a1, _WORD *a2, unsigned int *a3)
{
  unsigned int AceCount; // esi
  ACL *v6; // rbx
  unsigned int v7; // edi
  int v8; // r15d
  int v9; // r12d
  unsigned int AclRevision; // eax
  __int64 v11; // rax
  _WORD *v12; // rcx

  if ( a1 )
  {
    AceCount = a1->AceCount;
    v6 = a1 + 1;
    v7 = 0;
    v8 = 4089359;
    v9 = 104928;
    while ( 1 )
    {
      if ( v7 >= AceCount )
      {
        return 0LL;
      }
      AclRevision = v6->AclRevision;
      if ( (unsigned __int8)AclRevision <= 0x15u && _bittest(&v8, AclRevision) )
      {
        v11 = 8LL;
      }
      else if ( (_BYTE)AclRevision == 4 )
      {
        v11 = 12LL;
      }
      else
      {
        if ( (unsigned __int8)AclRevision > 0x10u || !_bittest(&v9, AclRevision) )
        {
          goto LABEL_16;
        }
        v11 = (16LL * (*(_DWORD *)&v6[1].AclRevision & 1) + ((*(_DWORD *)&v6[1].AclRevision & 2) != 0 ? 0x10 : 0)) | 0xC;
      }
      v12 = (_WORD *)((char *)v6 + v11);
      if ( (ACL *)((char *)v6 + v11) )
      {
        if ( a3 )
        {
          if ( v7 >= *a3 && RtlEqualSid(v12, a2) )
          {
            *a3 = v7;
            return (unsigned __int8 *)v6;
          }
        }
        else if ( *v12 == *a2 && !memcmp(v12, a2, 4LL * HIBYTE(*v12) + 8) )
        {
          return (unsigned __int8 *)v6;
        }
      }
LABEL_16:
      ++v7;
      v6 = (ACL *)((char *)v6 + v6->AclSize);
    }
  }
  return 0LL;
}
