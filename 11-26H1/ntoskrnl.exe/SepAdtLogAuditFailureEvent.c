/*
 * XREFs of SepAdtLogAuditFailureEvent
 * Callers:
 *     SepAdtLogAuditRecord
 *     SepAuditFailed
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SepAdtLogAuditRecord
 */

__int64 __fastcall SepAdtLogAuditFailureEvent(unsigned int a1, char a2)
{
  __int64 v3; // rdi
  unsigned __int32 v4; // edx
  __int64 v5; // rcx
  _DWORD Src[2]; // [rsp+20h] [rbp-E0h] BYREF
  int v8; // [rsp+28h] [rbp-D8h]
  int v9; // [rsp+30h] [rbp-D0h]
  int v10; // [rsp+34h] [rbp-CCh]
  int v11; // [rsp+38h] [rbp-C8h]
  _DWORD v12[257]; // [rsp+3Ch] [rbp-C4h]

  v3 = a1;
  memset_0(Src, 0, 0x418uLL);
  if ( !SepAdtAuditFailureEventLogged || a2 || (unsigned int)SepAdtAuditFailureCount >= 0x32 )
  {
    v9 = 524390;
    SepAdtAuditFailureEventLogged = 1;
    Src[0] = 1;
    Src[1] = 521;
    v10 = 2;
    v4 = _InterlockedExchange(&SepAdtAuditFailureCount, 0);
    if ( a2 )
    {
      v10 = 18;
LABEL_7:
      v11 = 4;
      v12[0] = 4 * *((unsigned __int8 *)SeLocalSystemSid + 1) + 8;
      *(_QWORD *)&v12[8 * v8++ + 5] = SeLocalSystemSid;
      v12[8 * v8 - 1] = 1;
      v12[8 * v8] = 32;
      *(_QWORD *)&v12[8 * v8++ + 5] = &SeSubsystemName;
      v12[8 * v8 - 1] = 10;
      v12[8 * v8] = 4;
      *(_QWORD *)&v12[8 * v8++ + 1] = v3;
      v12[8 * v8 - 1] = 3;
      v5 = (unsigned __int8)SepCrashOnAuditFail;
      v12[8 * v8] = 1;
      *(_QWORD *)&v12[8 * v8++ + 1] = v5;
      v12[8 * v8 - 1] = 3;
      v12[8 * v8] = 4;
      *(_QWORD *)&v12[8 * v8++ + 1] = v4;
      SepAdtLogAuditRecord(Src);
      return 0LL;
    }
    if ( v4 )
    {
      goto LABEL_7;
    }
  }
  return 0LL;
}
