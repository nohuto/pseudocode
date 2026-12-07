/*
 * XREFs of ??0CForegroundLaunch@@QEAA@XZ
 * Callers:
 *     ?Initialize@ForegroundLaunch@@YAJXZ
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     IsCurrentSessionServiceSession
 *     memset_0
 */

CForegroundLaunch *__fastcall CForegroundLaunch::CForegroundLaunch(CForegroundLaunch *this)
{
  BOOL v2; // eax
  CForegroundLaunch *result; // rax

  memset_0((char *)this + 8, 0, 0x50uLL);
  *((_DWORD *)this + 22) = 0;
  `vector constructor iterator'(
    (char *)this + 96,
    32LL,
    10LL,
    (void (__fastcall *)(char *))CForegroundLaunch::PID_LAUNCH_POLICY::PID_LAUNCH_POLICY);
  *((_BYTE *)this + 416) = 1;
  *((_QWORD *)this + 53) = (char *)this + 424;
  *((_QWORD *)this + 54) = (char *)this + 424;
  v2 = IsCurrentSessionServiceSession();
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 56) = 0LL;
  *((_BYTE *)this + 440) = v2;
  *((_QWORD *)this + 60) = 10000000LL;
  *((_QWORD *)this + 62) = 10000000LL;
  result = this;
  *((_QWORD *)this + 58) = 3LL;
  *((_QWORD *)this + 57) = 0LL;
  *((_QWORD *)this + 59) = 30000000LL;
  *((_QWORD *)this + 61) = 30000000LL;
  *((_QWORD *)this + 63) = 30000000LL;
  return result;
}
