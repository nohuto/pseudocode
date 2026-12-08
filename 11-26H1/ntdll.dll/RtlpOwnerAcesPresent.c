/*
 * XREFs of RtlpOwnerAcesPresent
 * Callers:
 *     RtlOwnerAcesPresent
 *     RtlpNewSecurityObject
 * Callees:
 *     memcmp
 */

char __fastcall RtlpOwnerAcesPresent(unsigned __int8 a1, PACL a2)
{
  unsigned int AceCount; // esi
  PACL v4; // rdi
  unsigned int i; // ebx
  unsigned __int8 Sbz1; // bp
  unsigned __int8 AclRevision; // cl
  __int64 v8; // rax
  _WORD *v9; // rcx
  _DWORD Buf2[14]; // [rsp+20h] [rbp-38h] BYREF

  Buf2[0] = 257;
  Buf2[1] = 50331648;
  Buf2[2] = 4;
  if ( a2 )
  {
    AceCount = a2->AceCount;
    v4 = a2 + 1;
    for ( i = 0; ; ++i )
    {
      if ( i >= AceCount )
      {
        return 0;
      }
      Sbz1 = v4->Sbz1;
      if ( (Sbz1 & 8) == 0 )
      {
        break;
      }
LABEL_13:
      v4 = (PACL)((char *)v4 + v4->AclSize);
    }
    AclRevision = v4->AclRevision;
    if ( (unsigned __int8)(v4->AclRevision - 5) > 3u && (unsigned __int8)(AclRevision - 11) > 1u )
    {
      if ( AclRevision < 0xFu )
      {
        if ( AclRevision == 4 )
        {
          v8 = 12LL;
          goto LABEL_11;
        }
        if ( AclRevision < 0xBu )
        {
          goto LABEL_10;
        }
        goto LABEL_22;
      }
      if ( AclRevision > 0x10u )
      {
LABEL_22:
        if ( (unsigned __int8)(AclRevision - 13) > 1u )
        {
          goto LABEL_13;
        }
LABEL_10:
        v8 = 8LL;
LABEL_11:
        v9 = (_WORD *)((char *)v4 + v8);
        if ( (PACL)((char *)v4 + v8)
          && *v9 == LOWORD(Buf2[0])
          && !memcmp(v9, Buf2, 4LL * HIBYTE(*v9) + 8)
          && (!a1 || (Sbz1 & a1) != 0) )
        {
          return 1;
        }
        goto LABEL_13;
      }
    }
    v8 = (16LL * (*(_DWORD *)&v4[1].AclRevision & 1) + ((*(_DWORD *)&v4[1].AclRevision & 2) != 0 ? 0x10 : 0)) | 0xC;
    goto LABEL_11;
  }
  return 0;
}
