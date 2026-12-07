/*
 * XREFs of WppClassicProviderCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisEnableWppTracingCallback@@YAXPEBU_GUID@@_JEKE@Z
 */

void __fastcall WppClassicProviderCallback(const struct _GUID *a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v5; // di
  TRACEHANDLE v6; // rdx

  if ( (unsigned __int8)a2 <= 1u )
  {
    v5 = a2;
    if ( (_BYTE)a2 )
    {
      *(_DWORD *)(a4 + 44) = *(_DWORD *)(a3 + 4);
      *(_BYTE *)(a4 + 41) = *(_BYTE *)(a3 + 2);
      v6 = *(_QWORD *)a3;
      *(_QWORD *)(a4 + 24) = *(_QWORD *)a3;
      imp_WppRecorderReplay(WPP_GLOBAL_Control, v6, *(_DWORD *)(a3 + 4), *(_BYTE *)(a3 + 2));
    }
    else
    {
      *(_BYTE *)(a4 + 41) = 0;
      *(_DWORD *)(a4 + 44) = 0;
      *(_QWORD *)(a4 + 24) = 0LL;
    }
    ndisEnableWppTracingCallback(a1, a2, v5, *(_DWORD *)(a4 + 44), *(_BYTE *)(a4 + 41));
  }
}
