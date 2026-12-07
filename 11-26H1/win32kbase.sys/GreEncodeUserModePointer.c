/*
 * XREFs of ?GreEncodeUserModePointer@@YAPEAXPEAX@Z
 * Callers:
 *     ??0BRUSHMEMOBJ@@QEAA@KKHH@Z
 *     ?SetupDCAttributes@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVDC@@PEAU_DC_ATTR@@@Z
 *     GreSetBrushOwner
 *     NtGdiCreateRectRgn
 * Callees:
 *     EngBugCheckEx
 */

unsigned __int64 __fastcall GreEncodeUserModePointer(unsigned __int64 a1)
{
  __int64 *CurrentProcessWin32Process; // rax
  __int64 *v3; // rbx
  __int64 v4; // rax

  if ( !a1 )
  {
    return 0LL;
  }
  CurrentProcessWin32Process = (__int64 *)PsGetCurrentProcessWin32Process();
  v3 = CurrentProcessWin32Process;
  if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
  {
    EngBugCheckEx(0x164u, 0x29uLL, 0LL, 0LL, 0LL);
  }
  if ( PsGetProcessWow64Process(*CurrentProcessWin32Process) )
  {
    return (unsigned int)__ROR4__(a1 ^ *((_DWORD *)v3 + 70), v3[35] & 0x1F);
  }
  if ( (*((_DWORD *)v3 + 69) & 0x20) != 0 )
  {
    v4 = *((unsigned int *)v3 + 70);
  }
  else
  {
    v4 = v3[35];
  }
  return __ROR8__(a1 ^ v4, v4 & 0x3F);
}
