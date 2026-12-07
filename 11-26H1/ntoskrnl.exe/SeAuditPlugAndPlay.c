/*
 * XREFs of SeAuditPlugAndPlay
 * Callers:
 *     PiAuditDeviceOperation
 * Callees:
 *     __security_check_cookie
 *     AdtpWriteToEtwEx
 *     memset_0
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 */

void __fastcall SeAuditPlugAndPlay(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        __int64 a6,
        unsigned __int16 *a7,
        int a8,
        char a9)
{
  int v13; // eax
  int v14; // ecx
  _QWORD *PrimaryToken; // rdx
  _QWORD **ClientToken; // rax
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // rcx
  _BYTE v20[8]; // [rsp+20h] [rbp-E0h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+28h] [rbp-D8h] BYREF
  _DWORD v22[3]; // [rsp+50h] [rbp-B0h] BYREF
  int v23; // [rsp+5Ch] [rbp-A4h]
  __int16 v24; // [rsp+64h] [rbp-9Ch]
  __int16 v25; // [rsp+66h] [rbp-9Ah]
  _DWORD v26[256]; // [rsp+70h] [rbp-90h]

  SubjectContext.ClientToken = 0LL;
  SubjectContext.ImpersonationLevel = 0x80000000;
  memset(&SubjectContext.ImpersonationLevel + 1, 0, 20);
  memset_0(v22, 0, 0x420uLL);
  v20[0] = 0;
  if ( a8 )
  {
    switch ( a8 )
    {
      case 1:
        v13 = 6419;
        break;
      case 2:
        v13 = 6420;
        break;
      case 3:
        v13 = 6421;
        break;
      case 4:
        v13 = 6422;
        break;
      case 5:
        v13 = 6423;
        break;
      case 6:
        v13 = 6424;
        break;
      default:
        return;
    }
    v14 = 0;
  }
  else
  {
    v13 = 6416;
    v14 = 1;
  }
  v22[1] = v13;
  v22[0] = 5;
  v24 = 138;
  v22[2] = v14;
  v23 = 0;
  v25 = 8;
  if ( !a9 )
  {
    v25 = 16;
  }
  SeCaptureSubjectContext(&SubjectContext);
  PrimaryToken = SubjectContext.PrimaryToken;
  ClientToken = (_QWORD **)SubjectContext.PrimaryToken;
  if ( SubjectContext.ClientToken )
  {
    ClientToken = (_QWORD **)SubjectContext.ClientToken;
    PrimaryToken = SubjectContext.ClientToken;
  }
  v17 = PrimaryToken[3];
  v18 = *ClientToken[19];
  v26[8 * v23] = 4;
  v26[8 * v23 + 1] = 4 * *(unsigned __int8 *)(v18 + 1) + 8;
  *(_QWORD *)&v26[8 * v23++ + 6] = v18;
  v26[8 * v23] = 1;
  v26[8 * v23 + 1] = 32;
  *(_QWORD *)&v26[8 * v23++ + 6] = &SeSubsystemName;
  v26[8 * v23] = 5;
  v26[8 * v23 + 1] = 8;
  *(_QWORD *)&v26[8 * v23++ + 2] = v17;
  v26[8 * v23] = 1;
  v26[8 * v23 + 1] = *a1 + 16;
  *(_QWORD *)&v26[8 * v23++ + 6] = a1;
  v26[8 * v23] = 1;
  v26[8 * v23 + 1] = *a2 + 16;
  *(_QWORD *)&v26[8 * v23 + 6] = a2;
  v19 = 8LL * (unsigned int)++v23;
  v26[v19] = 13;
  v26[8 * v23 + 1] = 16;
  *(_QWORD *)&v26[8 * v23++ + 6] = a6;
  v26[8 * v23] = 1;
  v26[8 * v23 + 1] = *a7 + 16;
  *(_QWORD *)&v26[8 * v23++ + 6] = a7;
  v26[8 * v23] = 34;
  v26[8 * v23 + 1] = *a3 + 16;
  *(_QWORD *)&v26[8 * v23++ + 6] = a3;
  v26[8 * v23] = 34;
  v26[8 * v23 + 1] = *a4 + 16;
  *(_QWORD *)&v26[8 * v23++ + 6] = a4;
  v26[8 * v23] = 34;
  v26[8 * v23 + 1] = *a5 + 16;
  *(_QWORD *)&v26[8 * v23++ + 6] = a5;
  AdtpWriteToEtwEx((__int64)v22, v20);
  SeReleaseSubjectContext(&SubjectContext);
}
