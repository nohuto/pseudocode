/*
 * XREFs of StateMachineThreadContext_GetFreeContext @ 0x1400322D0
 * Callers:
 *     StateMachineRun @ 0x14003DC90 (StateMachineRun.c)
 * Callees:
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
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
      v7 = v3;
    v3 = v7;
    v8 = a1 + 104LL * v7;
    if ( !WaitForSingleObject(*(HANDLE *)(v8 + 8), 0) )
      break;
    if ( (unsigned int)++v6 >= 5 )
    {
      Sleep(0x64u);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_5a59ca4377283df4cfafb919cdacc997_Traceguids);
      }
      goto LABEL_2;
    }
  }
  *a3 = v3;
  return v8;
}
