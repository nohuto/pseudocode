/*
 * XREFs of SepRemoveAceFromTokenDefaultDacl
 * Callers:
 *     NtSetInformationToken
 * Callees:
 *     RtlDeleteAce
 *     RtlEqualSid
 */

void __fastcall SepRemoveAceFromTokenDefaultDacl(__int64 a1, void *a2)
{
  ACL *v2; // rdi
  ULONG AceCount; // ebp
  ACL *v5; // rbx
  ULONG i; // esi
  unsigned int AclRevision; // ecx
  int v8; // edx
  __int64 v9; // rax
  int v10; // eax

  v2 = *(ACL **)(a1 + 184);
  if ( v2 )
  {
    AceCount = v2->AceCount;
    v5 = v2 + 1;
    for ( i = 0; ; ++i )
    {
      if ( i >= AceCount )
      {
        return;
      }
      AclRevision = v5->AclRevision;
      if ( (unsigned __int8)AclRevision <= 0x15u && (v8 = 4089359, _bittest(&v8, AclRevision)) )
      {
        v9 = 8LL;
      }
      else if ( (_BYTE)AclRevision == 4 )
      {
        v9 = 12LL;
      }
      else
      {
        if ( (unsigned __int8)AclRevision > 0x10u )
        {
          goto LABEL_9;
        }
        v10 = 104928;
        if ( !_bittest(&v10, AclRevision) )
        {
          goto LABEL_9;
        }
        v9 = (16LL * (*(_DWORD *)&v5[1].AclRevision & 1) + ((*(_DWORD *)&v5[1].AclRevision & 2) != 0 ? 0x10 : 0)) | 0xC;
      }
      if ( (ACL *)((char *)v5 + v9) && RtlEqualSid((char *)v5 + v9, a2) )
      {
        if ( v5 )
        {
          RtlDeleteAce(v2, i);
        }
        return;
      }
LABEL_9:
      v5 = (ACL *)((char *)v5 + v5->AclSize);
    }
  }
}
