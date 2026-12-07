/*
 * XREFs of IopInitializeReserveIrps
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     IopAllocateIrpWithExtension
 */

char __fastcall IopInitializeReserveIrps(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rcx
  unsigned int v4; // ebx
  IRP *IrpWithExtension; // rax
  char result; // al

  byte_140F868A0 = 42;
  IopReserveIrps = IopAllocateIrpWithExtension(a1, 42, 0);
  if ( !IopReserveIrps )
  {
    return 0;
  }
  dword_140F867C8 = 0;
  qword_140F867E0 = (__int64)&qword_140F867D8;
  qword_140F867D8 = (__int64)&qword_140F867D8;
  word_140F867D0 = 1;
  byte_140F867D2 = 6;
  dword_140F867D4 = 0;
  Irp = IopAllocateIrpWithExtension(v1, 42, 0);
  if ( !Irp )
  {
    return 0;
  }
  dword_140F867F0 = 0;
  qword_140F86808 = (__int64)&qword_140F86800;
  qword_140F86800 = (__int64)&qword_140F86800;
  word_140F867F8 = 1;
  byte_140F867FA = 6;
  dword_140F867FC = 0;
  qword_140F86810 = IopAllocateIrpWithExtension(v2, 42, 0);
  if ( !qword_140F86810 )
  {
    return 0;
  }
  dword_140F86818 = 0;
  stru_140F86820.Header.WaitListHead.Blink = &stru_140F86820.Header.WaitListHead;
  v4 = 0;
  stru_140F86820.Header.WaitListHead.Flink = &stru_140F86820.Header.WaitListHead;
  LOWORD(stru_140F86820.Header.Lock) = 1;
  stru_140F86820.Header.Size = 6;
  stru_140F86820.Header.SignalState = 0;
  qword_140F86898 = 0LL;
  while ( v4 < 8 )
  {
    IrpWithExtension = IopAllocateIrpWithExtension(v3, 42, 0);
    v3 = (__int64)IrpWithExtension;
    if ( !IrpWithExtension )
    {
      return 0;
    }
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        qword_140F86868 = IrpWithExtension;
      }
      else
      {
        *(_QWORD *)&IrpWithExtension->Type = qword_140F86898;
        qword_140F86898 = IrpWithExtension;
      }
    }
    else
    {
      qword_140F86838 = IrpWithExtension;
    }
    ++v4;
  }
  dword_140F86840 = 0;
  qword_140F86860 = (__int64)&qword_140F86858;
  result = 1;
  qword_140F86858 = (__int64)&qword_140F86858;
  stru_140F86880.Header.WaitListHead.Blink = &stru_140F86880.Header.WaitListHead;
  stru_140F86880.Header.WaitListHead.Flink = &stru_140F86880.Header.WaitListHead;
  dword_140F86870 = 0;
  qword_140F86848 = 0LL;
  qword_140F86878 = 0LL;
  word_140F86850 = 1;
  byte_140F86852 = 6;
  dword_140F86854 = 0;
  LOWORD(stru_140F86880.Header.Lock) = 1;
  stru_140F86880.Header.Size = 6;
  stru_140F86880.Header.SignalState = 0;
  return result;
}
