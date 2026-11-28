/*
 * XREFs of ?SetProgress@CProgressTimer@@UEAAJ_K0@Z @ 0x18000DEE0
 * Callers:
 *     ?SetProgress64@CProgressDialog@@UEAAJ_K0@Z @ 0x18000BA60 (-SetProgress64@CProgressDialog@@UEAAJ_K0@Z.c)
 * Callees:
 *     ?_AddData@CProgressTimer@@AEAAX_K0@Z @ 0x18000DCE0 (-_AddData@CProgressTimer@@AEAAX_K0@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CProgressTimer::SetProgress(CProgressTimer *this, unsigned __int64 a2, __int64 a3)
{
  unsigned int v5; // esi
  LARGE_INTEGER v6; // rbp
  __int64 v7; // r15
  bool v8; // r13
  __int64 v9; // r12
  LONGLONG v10; // rbx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  LARGE_INTEGER PerformanceCount; // [rsp+28h] [rbp-40h] BYREF

  v5 = 1;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  if ( *((_DWORD *)this + 2222) )
  {
    v6 = *(LARGE_INTEGER *)((char *)this + 8896);
  }
  else
  {
    PerformanceCount.QuadPart = 0LL;
    QueryPerformanceCounter(&PerformanceCount);
    v6 = PerformanceCount;
  }
  v7 = *((_QWORD *)this + 1121);
  v8 = *((_QWORD *)this + 1115) < a2;
  v9 = *((_QWORD *)this + 1120);
  PerformanceCount.LowPart = 0;
  *((_QWORD *)this + 1115) = a2;
  *((_QWORD *)this + 1121) = a2;
  v10 = v6.QuadPart - *((_QWORD *)this + 1122);
  *((_QWORD *)this + 1116) = a3;
  PerformanceCount.HighPart = 0;
  *((LARGE_INTEGER *)this + 1114) = v6;
  *((LARGE_INTEGER *)this + 1120) = v6;
  QueryPerformanceFrequency(&PerformanceCount);
  if ( (v10 + (PerformanceCount.QuadPart + 999) / 1000 - 1)
     / (unsigned __int64)((PerformanceCount.QuadPart + 999) / 1000) > 0x64 )
  {
    if ( v8 )
    {
      v12 = *((_QWORD *)this + 1113);
      if ( v12 )
      {
        v13 = *((_QWORD *)this + 1114) - *((_QWORD *)this + 1117) - v12;
        *((_QWORD *)this + 1117) = *((_QWORD *)this + 1114);
        v14 = *((_QWORD *)this + 1115) - *((_QWORD *)this + 1118);
        *((_QWORD *)this + 1118) = *((_QWORD *)this + 1115);
      }
      else
      {
        v13 = v9 - *((_QWORD *)this + 1117);
        v14 = v7 - *((_QWORD *)this + 1118);
        *((_QWORD *)this + 1118) = v7;
        *((_QWORD *)this + 1117) = v9;
      }
      CProgressTimer::_AddData(this, v13, v14);
      v5 = 0;
    }
    *((_QWORD *)this + 1113) = 0LL;
    *((LARGE_INTEGER *)this + 1122) = v6;
  }
  else if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_CopyEngine_ProgressUpdateSkipped);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return v5;
}
