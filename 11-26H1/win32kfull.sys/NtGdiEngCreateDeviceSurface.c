/*
 * XREFs of NtGdiEngCreateDeviceSurface
 * Callers:
 *     <none>
 * Callees:
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?ValidUmpdSizl@@YAHUtagSIZE@@_N@Z
 */

HSURF __fastcall NtGdiEngCreateDeviceSurface(DHSURF dhsurf, SIZEL a2, int a3)
{
  struct _GRETHREAD *CurrentThread; // rax
  HSURF DeviceSurface; // rbx
  _BYTE v9[96]; // [rsp+20h] [rbp-68h] BYREF

  CurrentThread = GreGetCurrentThread();
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v9, CurrentThread);
  if ( ValidUmpdSizl(a2, 0) && (unsigned int)(a3 - 1) <= 7 )
  {
    DeviceSurface = EngCreateDeviceSurface(dhsurf, a2, a3 | 0x8000u);
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v9);
    return DeviceSurface;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v9);
    return 0LL;
  }
}
