/*
 * XREFs of xxxGetControlBrush
 * Callers:
 *     NtUserGetControlBrush
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     xxxGetControlColor
 */

__int64 __fastcall xxxGetControlBrush(__int64 *a1, __int64 a2, unsigned int a3)
{
  char v6; // cl
  __int64 *v7; // rdi
  __int64 ControlColor; // rbx
  __int64 v9; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v6 = *(_BYTE *)(a1[5] + 31) & 0xC0;
  if ( v6 == (char)0x80 || v6 == -64 )
  {
    v7 = (__int64 *)a1[15];
  }
  else
  {
    v7 = (__int64 *)a1[13];
  }
  if ( !v7 )
  {
    v7 = a1;
  }
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)v7);
  ControlColor = xxxGetControlColor((__int64)v7, a1, a2, a3);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v9);
  return ControlColor;
}
