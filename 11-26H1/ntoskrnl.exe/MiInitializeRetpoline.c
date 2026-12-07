/*
 * XREFs of MiInitializeRetpoline
 * Callers:
 *     MiInitializeKernelScp
 * Callees:
 *     MiCreateRetpolineBitmap
 *     MiMarkRetpolineBits
 *     MiReservePtes
 *     RtlIsImageFullyRetpolined
 */

__int64 __fastcall MiInitializeRetpoline(_DWORD *a1)
{
  __int64 result; // rax
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  stru_140E2D510.WaitBlock[2].Object = &stru_140E2D510.WaitBlockFill11[120];
  stru_140E2D510.WaitBlock[2].Thread = (struct _KTHREAD *)&stru_140E2D510.WaitBlockFill11[120];
  if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
  {
    stru_140E2D510.WaitBlock[2].WaitListEntry.Flink = (struct _LIST_ENTRY *)MiReservePtes((__int64)&qword_140E369E8, 1u);
    if ( !stru_140E2D510.WaitBlock[2].WaitListEntry.Flink )
    {
      *a1 = 163;
      return 3221225626LL;
    }
    result = MiCreateRetpolineBitmap(&v3);
    if ( (int)result < 0 )
    {
      *a1 = 164;
      return result;
    }
    result = MiMarkRetpolineBits((__int64)PsNtosImageBase, PsNtosImageEnd - (_QWORD)PsNtosImageBase, 1);
    if ( (int)result < 0 )
    {
      *a1 = 165;
      return result;
    }
    if ( RtlIsImageFullyRetpolined((char *)PsHalImageBase) )
    {
      result = MiMarkRetpolineBits((__int64)PsHalImageBase, PsHalImageEnd - (_QWORD)PsHalImageBase, 1);
      if ( (int)result < 0 )
      {
        *a1 = 166;
        return result;
      }
    }
    retpoline_image_bitmap = v3 - 0x1FFFF0000000LL;
    dword_140E013E8 = *(_DWORD *)&stru_140E2D510.WaitBlockFill11[76] << 12;
    dword_140E013E4 = dword_140E36938 + dword_140E36934;
  }
  return 0LL;
}
