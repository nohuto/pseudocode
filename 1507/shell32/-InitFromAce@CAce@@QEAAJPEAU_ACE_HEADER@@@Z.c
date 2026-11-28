/*
 * XREFs of ?InitFromAce@CAce@@QEAAJPEAU_ACE_HEADER@@@Z @ 0x180034800
 * Callers:
 *     ?CreateInstance@CAce@@SAJPEAU_ACE_HEADER@@PEAPEAV1@@Z @ 0x1800346D8 (-CreateInstance@CAce@@SAJPEAU_ACE_HEADER@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?AllocAndCopySid@@YAJPEAXPEAPEAX@Z @ 0x1800348D8 (-AllocAndCopySid@@YAJPEAXPEAPEAX@Z.c)
 *     ?_Init@CAce@@AEAAJPEAXKEEG0@Z @ 0x1801E72D0 (-_Init@CAce@@AEAAJPEAXKEEG0@Z.c)
 */

__int64 __fastcall CAce::InitFromAce(CAce *this, struct _ACE_HEADER *a2)
{
  BYTE AceType; // bp
  struct _ACE_HEADER *v5; // rsi
  WORD AceSize; // r14
  BYTE AceFlags; // r15
  struct _ACE_HEADER v8; // r12d
  int v9; // edi
  char v10; // al
  DWORD LengthSid; // eax

  if ( !a2 )
    return 2147942487LL;
  AceType = a2->AceType;
  v5 = a2 + 2;
  if ( a2->AceType == 9 )
  {
    LengthSid = GetLengthSid(&a2[2]);
    return (unsigned int)CAce::_Init(
                           this,
                           v5,
                           *(_DWORD *)&a2[1],
                           a2->AceFlags,
                           a2->AceType,
                           a2->AceSize,
                           &v5->AceType + LengthSid);
  }
  else
  {
    AceSize = a2->AceSize;
    AceFlags = a2->AceFlags;
    v8 = a2[1];
    if ( a2 == (struct _ACE_HEADER *)-8LL )
    {
      return (unsigned int)-2147024809;
    }
    else
    {
      v9 = AllocAndCopySid(v5, (void **)this + 1);
      if ( v9 >= 0 )
      {
        *(_BYTE *)this = AceType;
        *((struct _ACE_HEADER *)this + 1) = v8;
        *((_BYTE *)this + 1) = AceFlags;
        *((_WORD *)this + 1) = AceSize;
        RtlMapGenericMask((PACCESS_MASK)this + 1, (PGENERIC_MAPPING)&CAce::m_genericMapping);
        v10 = *(_BYTE *)this;
        *((_DWORD *)this + 7) = 0x80000000;
        if ( !v10 || v10 == 9 )
          *((_DWORD *)this + 7) = -2147483647;
        if ( (*((_BYTE *)this + 1) & 0x10) != 0 )
          *((_DWORD *)this + 7) |= 0x20u;
      }
    }
  }
  return (unsigned int)v9;
}
