/*
 * XREFs of NtGdiPATHOBJ_vEnumStart
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_PATHOBJ@@@UMPDOBJ@@QEAAPEAU_PATHOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 */

__int64 __fastcall NtGdiPATHOBJ_vEnumStart(__int64 a1)
{
  struct _GRETHREAD *CurrentThread; // rax
  __int64 v3; // rdi
  unsigned int v4; // ebx
  unsigned __int64 v5; // rax
  _BYTE v7[32]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v8; // [rsp+40h] [rbp-48h]

  CurrentThread = GreGetCurrentThread();
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v7, CurrentThread);
  v3 = v8;
  v4 = 0;
  if ( v8 )
  {
    v5 = UMPDOBJ::GetDDIOBJ<_PATHOBJ>(v8, a1);
    if ( v5 && ((*(_DWORD *)(v3 + 428) & 0x100) == 0 || *(_QWORD *)(v5 + 8)) )
    {
      PATHOBJ_vEnumStart((PATHOBJ *)v5);
    }
  }
  else
  {
    v4 = -1073741811;
  }
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v7);
  return v4;
}
