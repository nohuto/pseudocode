/*
 * XREFs of NtGdiSTROBJ_bGetAdvanceWidths
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_STROBJ@@@UMPDOBJ@@QEAAPEAU_STROBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?_AllocUserMem@UMPDOBJ@@AEAAPEAXKH@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     STROBJ_bGetAdvanceWidths
 */

__int64 __fastcall NtGdiSTROBJ_bGetAdvanceWidths(__int64 a1, ULONG a2, ULONG a3, __int64 a4)
{
  struct _GRETHREAD *CurrentThread; // rax
  UMPDOBJ *v9; // rbx
  STROBJ *v10; // r14
  char *v11; // rax
  __int64 v12; // rsi
  unsigned int AdvanceWidths; // ebx
  _BYTE v15[32]; // [rsp+30h] [rbp-78h] BYREF
  UMPDOBJ *v16; // [rsp+50h] [rbp-58h]

  CurrentThread = GreGetCurrentThread();
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v15, CurrentThread);
  v9 = v16;
  if ( v16
    && (v10 = (STROBJ *)UMPDOBJ::GetDDIOBJ<_STROBJ>((__int64)v16, a1)) != 0LL
    && a3 <= 0x271000
    && (v11 = UMPDOBJ::_AllocUserMem(v9, 16 * a3, 0), (v12 = (__int64)v11) != 0) )
  {
    AdvanceWidths = STROBJ_bGetAdvanceWidths(v10, a2, a3, (POINTQF *)v11);
    if ( AdvanceWidths )
    {
      GreProbeAndWriteToUntrustedVa(a4, 16LL * a3, v12, 16LL * a3, 8LL);
    }
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v15);
    return AdvanceWidths;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v15);
    return 0LL;
  }
}
