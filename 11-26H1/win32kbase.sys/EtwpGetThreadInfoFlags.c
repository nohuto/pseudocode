/*
 * XREFs of ?EtwpGetThreadInfoFlags@@YAKQEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?EtwCaptureStateCallback@@YAXXZ
 *     EtwTraceAuditApiRegisterRawInputDevices
 *     EtwTraceInputProcessDelay
 *     EtwTraceMessageCheckDelay
 *     EtwTraceThreadExit
 * Callees:
 *     <none>
 */

int __fastcall EtwpGetThreadInfoFlags(struct tagTHREADINFO *const a1)
{
  unsigned __int64 v2; // rcx
  unsigned int v3; // edx
  unsigned int v4; // ecx
  __int64 v5; // r8
  unsigned int v6; // edx
  __int64 v7; // rcx
  bool v8; // cf
  __int64 v9; // rax
  __int64 v10; // rdx
  int v11; // esi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // edi
  __int64 v16; // rdx
  int result; // eax

  v2 = *((_QWORD *)a1 + 170);
  v3 = (v2 >> 31) & 1 | 2;
  if ( (v2 & 0x100000000LL) == 0 )
  {
    v3 = (v2 >> 31) & 1;
  }
  if ( (v2 & 0x200000000LL) != 0 )
  {
    v3 |= 4u;
  }
  v4 = v3 | 8;
  if ( !*((_DWORD *)a1 + 234) )
  {
    v4 = v3;
  }
  v5 = v4 | 0x10;
  if ( !*((_DWORD *)a1 + 233) )
  {
    v5 = v4;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)a1 + 130, 0, 0) < 0 )
  {
    v5 = (unsigned int)v5 | 0x20;
  }
  v6 = v5 | 0x40;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)a1 + 130, 0, 0) & 1) == 0 )
  {
    v6 = v5;
  }
  v7 = v6;
  LODWORD(v7) = v6 | 0x200;
  v8 = (_InterlockedCompareExchange((volatile signed __int32 *)a1 + 130, 0, 0) & 0x400) != 0;
  v9 = *((_QWORD *)a1 + 58);
  if ( !v8 )
  {
    v7 = v6;
  }
  v10 = (unsigned int)v7;
  LODWORD(v10) = v7 | 0x80;
  if ( !*((_QWORD *)a1 + 161) )
  {
    v10 = (unsigned int)v7;
  }
  v11 = v10;
  if ( v9 && *(_DWORD *)(v9 + 56) )
  {
    v11 = v10 | 0x100;
  }
  v15 = v11 | 0x400;
  if ( *(struct tagTHREADINFO *const *)(W32GetUserSessionState(v7, v10, v5) + 20072) != a1 )
  {
    v15 = v11;
  }
  v16 = *(_QWORD *)(W32GetUserSessionState(v13, v12, v14) + 20056);
  result = v15 | 0x800;
  if ( *((_QWORD *)a1 + 58) != v16 )
  {
    return v15;
  }
  return result;
}
