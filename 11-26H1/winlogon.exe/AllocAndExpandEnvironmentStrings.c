/*
 * XREFs of ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z
 * Callers:
 *     ?UpdateEnvironment@@YAKPEAPEAX@Z
 *     ?WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z
 *     UHHeapFree
 *     WPP_SF_
 */

unsigned __int16 *__fastcall AllocAndExpandEnvironmentStrings(LPCWSTR lpSrc)
{
  __int64 v2; // rax
  DWORD v4; // ebp
  SIZE_T v5; // rbx
  HANDLE ProcessHeap; // rax
  WCHAR *v7; // rsi
  DWORD v9; // eax
  __int64 v10; // r14
  WCHAR *v11; // [rsp+48h] [rbp+10h] BYREF

  v2 = -1LL;
  while ( lpSrc[++v2] != 0 )
  {
    ;
  }
  v4 = v2 + 60;
  v5 = 2LL * (unsigned int)(v2 + 60);
  ProcessHeap = GetProcessHeap();
  v11 = (WCHAR *)HeapAlloc(ProcessHeap, 8u, v5);
  v7 = v11;
  if ( v11 )
  {
    while ( 1 )
    {
      v9 = ExpandEnvironmentStringsW(lpSrc, v7, v4);
      v10 = v9;
      if ( !v9 )
      {
        break;
      }
      if ( v9 <= v4 )
      {
        return v7;
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_1548da81bc2035b30c7c377f18831895_Traceguids);
      }
      UHHeapFree((void **)&v11);
      v11 = (WCHAR *)WLAlloc(2 * v10);
      v7 = v11;
      if ( !v11 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_1548da81bc2035b30c7c377f18831895_Traceguids);
        }
        return v7;
      }
      v4 = v10;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_1548da81bc2035b30c7c377f18831895_Traceguids);
    }
    UHHeapFree((void **)&v11);
    return v11;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_1548da81bc2035b30c7c377f18831895_Traceguids);
    }
    return 0LL;
  }
}
