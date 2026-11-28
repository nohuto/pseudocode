/*
 * XREFs of ?InitFromAce@CAce@@QEAAJPEAU_ACE_HEADER@@@Z @ 0x18007ED54
 * Callers:
 *     ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z @ 0x18007EB60 (-_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?_Init@CAce@@AEAAJPEAXKEEG0@Z @ 0x180147F38 (-_Init@CAce@@AEAAJPEAXKEEG0@Z.c)
 */

__int64 __fastcall CAce::InitFromAce(ACCESS_MASK *this, struct _ACE_HEADER *a2)
{
  BYTE AceType; // r14
  struct _ACE_HEADER *v5; // rsi
  signed int Error; // ebx
  struct _ACE_HEADER v7; // eax
  WORD AceSize; // r12
  BYTE AceFlags; // r13
  DWORD v10; // r15d
  HLOCAL v11; // rax
  void *v12; // rbp
  bool v13; // zf
  unsigned int v14; // eax
  DWORD LengthSid; // eax
  struct _ACE_HEADER v17; // [rsp+98h] [rbp+10h]

  if ( a2 )
  {
    AceType = a2->AceType;
    v5 = a2 + 2;
    if ( a2->AceType == 9 )
    {
      LengthSid = GetLengthSid(&a2[2]);
      return (unsigned int)CAce::_Init(
                             (CAce *)this,
                             v5,
                             *(_DWORD *)&a2[1],
                             a2->AceFlags,
                             a2->AceType,
                             a2->AceSize,
                             &a2[2].AceType + LengthSid);
    }
    else
    {
      Error = -2147024809;
      if ( a2 != (struct _ACE_HEADER *)-8LL )
      {
        v7 = a2[1];
        AceSize = a2->AceSize;
        AceFlags = a2->AceFlags;
        *((_QWORD *)this + 1) = 0LL;
        v17 = v7;
        if ( IsValidSid(&a2[2]) )
        {
          v10 = GetLengthSid(v5);
          Error = -2147024882;
          v11 = LocalAlloc(0x40u, v10);
          v12 = v11;
          if ( v11 )
          {
            if ( CopySid(v10, v11, v5) )
            {
              Error = 0;
              goto LABEL_8;
            }
            Error = ResultFromKnownLastError();
            if ( Error >= 0 )
            {
LABEL_8:
              *((_QWORD *)this + 1) = v12;
              this[1] = (ACCESS_MASK)v17;
              *(_BYTE *)this = AceType;
              *((_BYTE *)this + 1) = AceFlags;
              *((_WORD *)this + 1) = AceSize;
              RtlMapGenericMask(this + 1, (PGENERIC_MAPPING)&GenericMapping);
              v13 = *(_BYTE *)this == 0;
              v14 = 0x80000000;
              this[7] = 0x80000000;
              if ( v13 || *(_BYTE *)this == 9 )
              {
                v14 = -2147483647;
                this[7] = -2147483647;
              }
              if ( (*((_BYTE *)this + 1) & 0x10) != 0 )
                this[7] = v14 | 0x20;
              return (unsigned int)Error;
            }
            LocalFree(v12);
          }
        }
      }
    }
    return (unsigned int)Error;
  }
  return 2147942487LL;
}
