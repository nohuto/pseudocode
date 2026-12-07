/*
 * XREFs of WppClassicProviderCallback
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall WppClassicProviderCallback(__int64 a1, unsigned __int8 a2, __int64 a3, __int64 a4)
{
  TRACEHANDLE v4; // rdx

  if ( a2 <= 1u )
  {
    if ( a2 )
    {
      *(_DWORD *)(a4 + 44) = *(_DWORD *)(a3 + 4);
      *(_BYTE *)(a4 + 41) = *(_BYTE *)(a3 + 2);
      v4 = *(_QWORD *)a3;
      *(_QWORD *)(a4 + 24) = *(_QWORD *)a3;
      imp_WppRecorderReplay(WPP_GLOBAL_Control, v4, *(_DWORD *)(a3 + 4), *(_BYTE *)(a3 + 2));
    }
    else
    {
      *(_BYTE *)(a4 + 41) = 0;
      *(_DWORD *)(a4 + 44) = 0;
      *(_QWORD *)(a4 + 24) = 0LL;
    }
  }
}
