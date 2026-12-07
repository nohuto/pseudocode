/*
 * XREFs of ?bAddPvtData@PFFOBJ@@QEAAHK@Z
 * Callers:
 *     ??0PFFMEMOBJ@@QEAA@IPEBGKKPEAUtagDESIGNVECTOR@@K_KPEAUHDEV__@@PEAUDHPDEV__@@PEAVPFT@@KKPEAUFNTCHECKSUM@@PEAPEAUFONTFILEVIEW@@PEAU_UNIVERSAL_FONT_ID@@H@Z
 *     ??0PFFMEMOBJ@@QEAA@PEAVPFF@@KKPEAVPFT@@@Z
 *     ?chpfeIncrPFF@PFTOBJ@@QEAAKPEAVPFF@@PEAHKPEAU_EUDCLOAD@@@Z
 * Callees:
 *     ?pPvtDataMatch@PFFOBJ@@QEAAPEAUtagPvtData@@PEAK@Z
 */

__int64 __fastcall PFFOBJ::bAddPvtData(PFFOBJ *this, unsigned int a2)
{
  char v2; // bl
  struct tagPvtData *v4; // r8
  __int64 result; // rax
  __int64 v6; // rdi
  int v7; // ebx
  unsigned int CurrentThreadId; // eax
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  v2 = a2;
  v4 = PFFOBJ::pPvtDataMatch(this, &v9);
  if ( v4 )
  {
    result = 1LL;
    if ( (v2 & 0x2C) != 0 )
    {
      ++*((_DWORD *)v4 + 1);
    }
    else
    {
      ++*(_DWORD *)v4;
    }
    *((_DWORD *)v4 + 2) |= v2 & 0x3C;
  }
  else
  {
    result = Win32AllocPoolZInit(56LL, 1886811207LL);
    v6 = result;
    if ( !result )
    {
      return result;
    }
    *(_DWORD *)(result + 8) = v2 & 0x3C;
    *(_DWORD *)result = (v2 & 0x2C) == 0;
    *(_DWORD *)(result + 4) = (v2 & 0x2C) != 0;
    v7 = v2 & 4;
    if ( v7 )
    {
      CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
    }
    else
    {
      CurrentThreadId = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
    }
    *(_DWORD *)(v6 + 12) = CurrentThreadId;
    if ( v7 )
    {
      PushThreadGuardedObject(v6 + 24, *(_QWORD *)this, (__int64)CleanupPvtData);
    }
    *(_QWORD *)(v6 + 16) = *(_QWORD *)(*(_QWORD *)this + 152LL);
    *(_QWORD *)(*(_QWORD *)this + 152LL) = v6;
    result = 1LL;
  }
  *((_DWORD *)this + 2) = 1;
  return result;
}
