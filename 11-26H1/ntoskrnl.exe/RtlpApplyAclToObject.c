/*
 * XREFs of RtlpApplyAclToObject
 * Callers:
 *     ExpWnfSpecializeSecurityDescriptor
 *     RtlpSetSecurityObject
 * Callees:
 *     <none>
 */

void __fastcall RtlpApplyAclToObject(__int64 a1, const GENERIC_MAPPING *a2)
{
  unsigned int v4; // r9d
  unsigned __int8 *v5; // rax
  int v6; // ebx
  unsigned int v7; // r8d
  int v8; // edx
  ACCESS_MASK v9; // ecx

  if ( a1 )
  {
    v4 = 0;
    v5 = (unsigned __int8 *)(a1 + 8);
    if ( *(_WORD *)(a1 + 4) )
    {
      v6 = 1651;
      do
      {
        v7 = *v5;
        if ( ((unsigned __int8)v7 <= 0xAu || (unsigned __int8)(v7 - 13) <= 1u) && (v5[1] & 8) == 0 )
        {
          v8 = *((_DWORD *)v5 + 1);
          if ( v8 < 0 )
          {
            v8 |= a2->GenericRead;
          }
          if ( (v8 & 0x40000000) != 0 )
          {
            v8 |= a2->GenericWrite;
          }
          if ( (v8 & 0x20000000) != 0 )
          {
            v8 |= a2->GenericExecute;
          }
          if ( (v8 & 0x10000000) != 0 )
          {
            v8 |= a2->GenericAll;
          }
          *((_DWORD *)v5 + 1) = v8 & 0xFFFFFFF;
          if ( (unsigned __int8)v7 <= 0xAu && _bittest(&v6, v7) )
          {
            v9 = v8 & a2->GenericAll & 0xFFFFFFF;
          }
          else
          {
            v9 = v8 & (a2->GenericAll & 0xEFFFFFF | 0x1000000);
          }
          *((_DWORD *)v5 + 1) = v9;
        }
        ++v4;
        v5 += *((unsigned __int16 *)v5 + 1);
      }
      while ( v4 < *(unsigned __int16 *)(a1 + 4) );
    }
  }
}
