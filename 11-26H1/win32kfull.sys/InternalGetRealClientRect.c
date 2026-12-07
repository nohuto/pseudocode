/*
 * XREFs of InternalGetRealClientRect
 * Callers:
 *     ParkIcon
 *     SetTiledRect
 *     xxxArrangeIconicWindows
 * Callees:
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GetMonitorRectForDpi
 *     GetMonitorWorkRectForDpi
 *     GetRect
 */

__int64 __fastcall InternalGetRealClientRect(const struct tagWND *a1, __int64 a2, char a3, __int64 a4, int a5)
{
  __int64 v6; // rdi
  __int64 v9; // rcx
  unsigned __int16 v10; // ax
  __m128i *MonitorRectForDpi; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __m128i v16; // xmm0
  __int64 result; // rax
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // rdx
  UINT DpiForSystem; // eax
  UINT v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rdx
  __m128i v26; // [rsp+20h] [rbp-48h] BYREF
  __m128i v27[3]; // [rsp+30h] [rbp-38h] BYREF

  v6 = a4;
  v9 = *(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) & 0x2FFF;
  if ( (_DWORD)v9 == 669 )
  {
    if ( !a4 )
    {
      v6 = *(_QWORD *)(GetDispInfo(v9, a2) + 96);
    }
    if ( a5 )
    {
      v10 = 0;
    }
    else
    {
      v10 = ((unsigned int)W32GetCurrentThreadDpiAwarenessContext() >> 8) & 0x1FF;
    }
    if ( (a3 & 4) != 0 )
    {
      MonitorRectForDpi = GetMonitorRectForDpi(&v26, v6, v10);
    }
    else
    {
      MonitorRectForDpi = GetMonitorWorkRectForDpi(v27, v6, v10);
    }
    v16 = *MonitorRectForDpi;
    result = (__int64)&v26;
    v26 = v16;
    *(__m128i *)a2 = v16;
  }
  else
  {
    result = GetRect(a1, a2, 17);
    if ( (a3 & 1) != 0 )
    {
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 16LL) & 4) != 0 )
      {
        DpiForSystem = GetDpiForSystem();
        *(_DWORD *)(a2 + 12) += GetDpiDependentMetric(1, DpiForSystem);
      }
      result = *((_QWORD *)a1 + 5);
      if ( (*(_BYTE *)(result + 16) & 2) != 0 )
      {
        v23 = GetDpiForSystem();
        result = GetDpiDependentMetric(0, v23);
        *(_DWORD *)(a2 + 8) += result;
      }
    }
  }
  if ( (a3 & 2) != 0 )
  {
    result = W32GetUserSessionState(v13, v12, v14, v15);
    v20 = *(_QWORD *)(result + 21040);
    v21 = *(_DWORD *)(v20 + 2120) & 0xFFFFFFF7;
    if ( (*(_DWORD *)(v20 + 2120) & 0xFFFFFFF7) == 0 || (v21 = (unsigned int)(v21 - 1), !(_DWORD)v21) )
    {
      result = *(unsigned int *)(*(_QWORD *)(W32GetUserSessionState(v20, v21, v18, v19) + 21040) + 2088LL);
      *(_DWORD *)(a2 + 12) -= result;
      return result;
    }
    v24 = (unsigned int)(v21 - 1);
    if ( !(_DWORD)v24 || (v24 = (unsigned int)(v24 - 1), !(_DWORD)v24) )
    {
      result = *(unsigned int *)(*(_QWORD *)(W32GetUserSessionState(v20, v24, v18, v19) + 21040) + 2088LL);
      *(_DWORD *)(a2 + 4) += result;
      return result;
    }
    v25 = (unsigned int)(v24 - 1);
    if ( !(_DWORD)v25 )
    {
      goto LABEL_28;
    }
    v25 = (unsigned int)(v25 - 1);
    if ( !(_DWORD)v25 )
    {
LABEL_27:
      result = *(unsigned int *)(*(_QWORD *)(W32GetUserSessionState(v20, v25, v18, v19) + 21040) + 2084LL);
      *(_DWORD *)(a2 + 8) -= result;
      return result;
    }
    v25 = (unsigned int)(v25 - 1);
    if ( !(_DWORD)v25 )
    {
LABEL_28:
      result = *(unsigned int *)(*(_QWORD *)(W32GetUserSessionState(v20, v25, v18, v19) + 21040) + 2084LL);
      *(_DWORD *)a2 += result;
      return result;
    }
    if ( (_DWORD)v25 == 1 )
    {
      goto LABEL_27;
    }
  }
  return result;
}
