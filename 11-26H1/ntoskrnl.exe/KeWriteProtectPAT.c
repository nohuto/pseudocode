/*
 * XREFs of KeWriteProtectPAT
 * Callers:
 *     HaliAcpiSleep
 *     HaliCompleteAcpiAPSleep
 * Callees:
 *     KiSetUserTbFlushPending
 */

void __fastcall KeWriteProtectPAT(char a1)
{
  __int64 v1; // rax
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // [rsp+38h] [rbp+10h]

  if ( !VslVsmEnabled )
  {
    v5 = __readmsr(0x277u);
    v1 = 0LL;
    if ( a1 )
    {
      do
      {
        if ( *((_BYTE *)&v5 + v1) == 6 )
        {
          *((_BYTE *)&v5 + v1) = 5;
        }
        ++v1;
      }
      while ( v1 != 8 );
    }
    else
    {
      do
      {
        if ( *((_BYTE *)&v5 + v1) == 5 )
        {
          *((_BYTE *)&v5 + v1) = 6;
        }
        ++v1;
      }
      while ( v1 != 8 );
    }
    __writemsr(0x277u, v5);
    if ( KiFlushPcid )
    {
      v2 = __readcr3();
      __writecr3(v2);
      if ( !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
      {
        KiSetUserTbFlushPending();
      }
    }
    else
    {
      v3 = __readcr4();
      if ( (v3 & 0x20080) != 0 )
      {
        __writecr4(v3 ^ 0x80);
        __writecr4(v3);
      }
      else
      {
        v4 = __readcr3();
        __writecr3(v4);
      }
    }
  }
}
