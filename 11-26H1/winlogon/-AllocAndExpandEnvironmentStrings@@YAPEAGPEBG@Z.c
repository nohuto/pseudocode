/*
 * XREFs of ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z @ 0x140004BA0
 * Callers:
 *     ?UpdateEnvironment@@YAKPEAPEAX@Z @ 0x140003EE0 (-UpdateEnvironment@@YAKPEAPEAX@Z.c)
 *     ?WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007C3C0 (-WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007C760 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400159D0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 */

WCHAR *__fastcall AllocAndExpandEnvironmentStrings(LPCWSTR lpSrc)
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
    ;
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
        break;
      if ( v9 <= v4 )
        return v7;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_1548da81bc2035b30c7c377f18831895_Traceguids);
      }
      UHHeapFree(&v11);
      v11 = (WCHAR *)WLAlloc(2 * v10);
      v7 = v11;
      if ( !v11 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_1548da81bc2035b30c7c377f18831895_Traceguids);
        }
        return v7;
      }
      v4 = v10;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_1548da81bc2035b30c7c377f18831895_Traceguids);
    }
    UHHeapFree(&v11);
    return v11;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_1548da81bc2035b30c7c377f18831895_Traceguids);
    }
    return 0LL;
  }
}
