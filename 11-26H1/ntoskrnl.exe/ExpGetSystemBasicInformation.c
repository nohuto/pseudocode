/*
 * XREFs of ExpGetSystemBasicInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall ExpGetSystemBasicInformation(volatile void *Destination, char a2)
{
  __int64 Blink_high; // rdx
  int AffinityPrimaryGroup; // ecx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  _DWORD Source[8]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v12; // [rsp+50h] [rbp-48h]
  __int64 v13; // [rsp+58h] [rbp-40h]
  unsigned __int64 v14; // [rsp+60h] [rbp-38h]
  char v15; // [rsp+68h] [rbp-30h]

  memset_0(Source, 0, 0x40uLL);
  Blink_high = HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink);
  AffinityPrimaryGroup = KeGetCurrentThread()->AffinityPrimaryGroup;
  Source[0] = 0;
  Source[1] = KeMaximumIncrement;
  Source[2] = 4096;
  Source[6] = 0x10000;
  v12 = 0x10000LL;
  v13 = 0x7FFFFFFEFFFFLL;
  if ( (unsigned __int16)AffinityPrimaryGroup >= KeActiveProcessors.Count )
  {
    v6 = 0LL;
  }
  else
  {
    v6 = KeActiveProcessors.Bitmap[AffinityPrimaryGroup];
  }
  v14 = v6;
  v15 = __popcnt(v6);
  v7 = *(_QWORD *)(*((_QWORD *)qword_140E2EF88 + Blink_high) + 22288LL);
  if ( v7 > 0xFFFFFFFF )
  {
    LODWORD(v7) = -1;
  }
  Source[3] = v7;
  v8 = *(_QWORD *)(*((_QWORD *)qword_140E2EF88 + Blink_high) + 22272LL);
  if ( v8 > 0xFFFFFFFF )
  {
    LODWORD(v8) = -1;
  }
  Source[4] = v8;
  v9 = *(_QWORD *)(*((_QWORD *)qword_140E2EF88 + Blink_high) + 22280LL);
  if ( v9 > 0xFFFFFFFF )
  {
    LODWORD(v9) = -1;
  }
  Source[5] = v9;
  if ( a2 )
  {
    RtlCopyToUser(Destination, Source, 0x40uLL);
  }
  else
  {
    RtlCopyVolatileMemory(Destination, Source, 0x40uLL);
  }
  return 0LL;
}
