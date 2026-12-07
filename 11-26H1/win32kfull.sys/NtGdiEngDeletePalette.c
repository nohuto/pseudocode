/*
 * XREFs of NtGdiEngDeletePalette
 * Callers:
 *     <none>
 * Callees:
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1EPALOBJ@@QEAA@XZ
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 */

__int64 __fastcall NtGdiEngDeletePalette(__int64 a1)
{
  struct _GRETHREAD *CurrentThread; // rax
  unsigned int v3; // ebx
  _BYTE v5[104]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v6; // [rsp+98h] [rbp+10h] BYREF

  CurrentThread = GreGetCurrentThread();
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v5, CurrentThread);
  EPALOBJ::EPALOBJ((EPALOBJ *)&v6, a1);
  if ( v6 && (*(_DWORD *)(v6 + 24) & 0x2000000) != 0 )
  {
    v3 = EngDeletePaletteInternal((__int64)&v6);
  }
  else
  {
    v3 = 0;
  }
  EPALOBJ::~EPALOBJ((EPALOBJ *)&v6);
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v5);
  return v3;
}
