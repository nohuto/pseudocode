/*
 * XREFs of ExpGetSystemEmulationBasicInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall ExpGetSystemEmulationBasicInformation(volatile void *Destination, char a2)
{
  __int64 v4; // r8
  __int64 Blink_high; // r9
  __int64 AffinityPrimaryGroup; // rcx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  _DWORD Source[8]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v13; // [rsp+50h] [rbp-48h]
  __int64 v14; // [rsp+58h] [rbp-40h]
  unsigned __int64 v15; // [rsp+60h] [rbp-38h]
  char v16; // [rsp+68h] [rbp-30h]

  memset_0(Source, 0, 0x40uLL);
  v4 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[1].PrimaryGroup;
  Blink_high = HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink);
  AffinityPrimaryGroup = KeGetCurrentThread()->AffinityPrimaryGroup;
  Source[0] = 0;
  Source[1] = KeMaximumIncrement;
  Source[2] = 4096;
  Source[6] = 0x10000;
  if ( (unsigned __int16)AffinityPrimaryGroup >= KeActiveProcessors.Count )
  {
    v7 = 0LL;
  }
  else
  {
    v7 = KeActiveProcessors.Bitmap[AffinityPrimaryGroup];
  }
  v15 = (unsigned int)v7 | HIDWORD(v7);
  v16 = __popcnt(v15);
  v13 = 0x10000LL;
  v14 = v4 - 1;
  v8 = *(_QWORD *)(*((_QWORD *)qword_140E2EF88 + Blink_high) + 22288LL);
  if ( v8 > 0xFFFFFFFF )
  {
    LODWORD(v8) = -1;
  }
  Source[3] = v8;
  v9 = *(_QWORD *)(*((_QWORD *)qword_140E2EF88 + Blink_high) + 22272LL);
  if ( v9 > 0xFFFFFFFF )
  {
    LODWORD(v9) = -1;
  }
  Source[4] = v9;
  v10 = *(_QWORD *)(*((_QWORD *)qword_140E2EF88 + Blink_high) + 22280LL);
  if ( v10 > 0xFFFFFFFF )
  {
    LODWORD(v10) = -1;
  }
  Source[5] = v10;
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
