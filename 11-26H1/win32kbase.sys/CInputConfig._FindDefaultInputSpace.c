/*
 * XREFs of ?_FindDefaultInputSpace@CInputConfig@@AEAAXXZ
 * Callers:
 *     ?_ConfigureInputSpace@CInputConfig@@AEAAJPEAUCInputSpace@@@Z
 *     ?zzzCleanupInputSpaces@CInputConfig@@QEAAXPEBUtagPROCESSINFO@@@Z
 * Callees:
 *     ?ModifiableInputSpace@Iter@CInputConfig@@QEAAPEAUCInputSpace@@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CInputConfig::_FindDefaultInputSpace(CInputConfig *this, __int64 a2, __int64 a3)
{
  struct CInputSpace *v3; // rbx
  struct CInputSpace *v4; // rsi
  struct CInputSpace *v5; // rdi
  _QWORD **v6; // rbp
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  PERESOURCE *v10; // r15
  _ERESOURCE *v11; // rcx
  __int64 v12; // r8
  _QWORD *v13; // rdx
  _QWORD *v14; // r14
  _QWORD *v15; // rcx
  struct CInputSpace *v16; // rax
  int v17; // ecx
  _QWORD v18[4]; // [rsp+20h] [rbp-48h] BYREF

  v3 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v6 = *(_QWORD ***)(W32GetUserSessionState(this, a2, a3) + 19824);
  v10 = (PERESOURCE *)(W32GetUserSessionState(v8, v7, v9) + 19832);
  v11 = *v10;
  v18[0] = v10;
  ExEnterCriticalRegionAndAcquireResourceShared(v11);
  v13 = *v6;
  v18[1] = v6;
  v14 = (_QWORD *)*v13;
  while ( 1 )
  {
    v18[3] = v14;
    v18[2] = v13;
    v15 = 0LL;
    if ( v13 != v6 )
    {
      v15 = v13 + 2;
    }
    if ( !v15 )
    {
      break;
    }
    v16 = CInputConfig::Iter::ModifiableInputSpace((CInputConfig::Iter *)v18, (__int64)v13, v12);
    v17 = *((_DWORD *)v16 + 2);
    if ( *((_BYTE *)v16 + 1448) )
    {
      v3 = v16;
    }
    if ( (v17 & 1) != 0 )
    {
      v4 = v16;
      *((_DWORD *)v16 + 2) = v17 & 0xFFFFFFFE;
    }
    v13 = v14;
    v14 = (_QWORD *)*v14;
    if ( !v5 )
    {
      v5 = v16;
    }
  }
  ExReleaseResourceAndLeaveCriticalRegion(*v10);
  if ( !v5 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 837);
  }
  if ( !v3 )
  {
    if ( v4 )
    {
      v3 = v4;
    }
    else
    {
      v3 = v5;
      if ( !v5 )
      {
        return;
      }
    }
  }
  *((_DWORD *)v3 + 2) |= 1u;
}
