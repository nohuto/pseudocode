/*
 * XREFs of HvlpAddCrashdumpAreaPages
 * Callers:
 *     HvlAddSecurePagesCallbackRoutine
 * Callees:
 *     <none>
 */

char __fastcall HvlpAddCrashdumpAreaPages(__int64 a1, char a2)
{
  char v3; // r8
  __int64 v4; // rax
  __int64 v5; // rcx

  v3 = 1;
  if ( a2 && (HvlpFlags & 2) == 0 || !KiHypervisorInitiatedCrashDump )
  {
    return 0;
  }
  if ( a2 )
  {
    *(_QWORD *)(a1 + 16) = (unsigned __int64)PhysicalAddress.QuadPart >> 12;
    v4 = (unsigned int)dword_140F87FB0;
    *(_DWORD *)(a1 + 8) |= 0x80000022;
    *(_QWORD *)(a1 + 24) = v4;
  }
  else
  {
    *(_QWORD *)(a1 + 16) = (unsigned __int64)qword_140F87F90 >> 12;
    v5 = (unsigned int)dword_140F87F98;
    *(_DWORD *)(a1 + 8) |= 0x80000002;
    *(_QWORD *)(a1 + 24) = v5;
  }
  return v3;
}
