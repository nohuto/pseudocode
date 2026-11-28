/*
 * XREFs of ?SetProgress@CProgressTimer@@UEAAJ_K0@Z @ 0x1801451F0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_MillisecondsFromTick@@YA_K_K@Z @ 0x180145378 (-_MillisecondsFromTick@@YA_K_K@Z.c)
 *     ?_GetTick@CProgressTimer@@AEAA_KXZ @ 0x1801453FC (-_GetTick@CProgressTimer@@AEAA_KXZ.c)
 *     ?_AddData@CProgressTimer@@AEAAX_K0@Z @ 0x1801DCBE0 (-_AddData@CProgressTimer@@AEAAX_K0@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CProgressTimer::SetProgress(CProgressTimer *this, unsigned __int64 a2, __int64 a3)
{
  unsigned int v5; // edi
  CProgressTimer *v6; // rcx
  unsigned __int64 Tick; // rsi
  __int64 v8; // rax
  __int64 v9; // r15
  __int64 v10; // r12
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r9
  unsigned __int64 v19; // rdx
  __int64 v20; // [rsp+30h] [rbp-68h] BYREF

  v20 = a3;
  v5 = 1;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  if ( *((_DWORD *)this + 2222) )
    Tick = *((_QWORD *)this + 1112);
  else
    Tick = CProgressTimer::_GetTick(v6);
  v8 = v20;
  v9 = *((_QWORD *)this + 1121);
  v10 = *((_QWORD *)this + 1120);
  v11 = *((_QWORD *)this + 1115);
  v12 = Tick - *((_QWORD *)this + 1122);
  *((_QWORD *)this + 1115) = a2;
  *((_QWORD *)this + 1116) = v8;
  *((_QWORD *)this + 1114) = Tick;
  *((_QWORD *)this + 1121) = a2;
  *((_QWORD *)this + 1120) = Tick;
  if ( _MillisecondsFromTick(v12) > 0x64 )
  {
    if ( v11 < a2 )
    {
      v16 = *((_QWORD *)this + 1113);
      v17 = *((_QWORD *)this + 1117);
      v18 = *((_QWORD *)this + 1118);
      if ( v16 )
      {
        v10 = *((_QWORD *)this + 1114);
        v9 = *((_QWORD *)this + 1115);
        v19 = v10 - v17 - v16;
      }
      else
      {
        v19 = v10 - v17;
      }
      *((_QWORD *)this + 1117) = v10;
      *((_QWORD *)this + 1118) = v9;
      CProgressTimer::_AddData(this, v19, v9 - v18);
      v5 = 0;
    }
    *((_QWORD *)this + 1113) = 0LL;
    *((_QWORD *)this + 1122) = Tick;
  }
  else if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      v13,
      &Shell32_CopyEngine_ProgressUpdateSkipped,
      v14,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v20);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return v5;
}
