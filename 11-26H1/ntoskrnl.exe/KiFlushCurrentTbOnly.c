/*
 * XREFs of KiFlushCurrentTbOnly
 * Callers:
 *     KeFlushCurrentTbOnly
 * Callees:
 *     KiSetUserTbFlushPending
 */

void __fastcall KiFlushCurrentTbOnly(int a1)
{
  unsigned __int64 v1; // rcx
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rax

  if ( KiKvaShadow )
  {
    if ( a1 != 3 && !a1 )
    {
      goto LABEL_8;
    }
    if ( !KiFlushPcid )
    {
      goto LABEL_4;
    }
    v3 = __readcr3();
    __writecr3(v3);
    if ( !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
    {
      goto LABEL_12;
    }
  }
  else
  {
    if ( a1 == 1 )
    {
      goto LABEL_8;
    }
    if ( !KiFlushPcid )
    {
LABEL_4:
      v1 = __readcr4();
      if ( (v1 & 0x20080) != 0 )
      {
        __writecr4(v1 ^ 0x80);
        __writecr4(v1);
        return;
      }
LABEL_8:
      v2 = __readcr3();
      __writecr3(v2);
      return;
    }
    v4 = __readcr3();
    __writecr3(v4);
    if ( !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
    {
LABEL_12:
      KiSetUserTbFlushPending();
    }
  }
}
