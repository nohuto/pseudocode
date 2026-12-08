/*
 * XREFs of StateMachineThreadContext_GetFreeContext
 * Callers:
 *     StateMachineRun
 * Callees:
 *     WPP_SF_
 */

__int64 __fastcall StateMachineThreadContext_GetFreeContext(__int64 a1, __int64 a2, int *a3)
{
  int v3; // ebx
  int v6; // esi
  unsigned int v7; // eax
  __int64 v8; // rbp

  v3 = *a3 + 1;
LABEL_2:
  v6 = 0;
  while ( 1 )
  {
    v7 = 0;
    if ( v3 != 5 )
    {
      v7 = v3;
    }
    v3 = v7;
    v8 = a1 + 104LL * v7;
    if ( !WaitForSingleObject(*(HANDLE *)(v8 + 8), 0) )
    {
      break;
    }
    if ( (unsigned int)++v6 >= 5 )
    {
      Sleep(0x64u);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 3u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_5a59ca4377283df4cfafb919cdacc997_Traceguids);
      }
      goto LABEL_2;
    }
  }
  *a3 = v3;
  return v8;
}
