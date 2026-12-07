/*
 * XREFs of GetProcessorStatusInfo
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall GetProcessorStatusInfo(__int64 a1, unsigned int a2, _DWORD *a3, unsigned int *a4)
{
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 v10; // rsi
  unsigned int v11; // edi
  unsigned int v12; // eax
  unsigned int v13; // r9d
  __int64 v14; // r10
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned int v18; // eax

  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 3008))(WdfDriverGlobals, a1);
  v8 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     v7,
                     off_140018040)
                 + 224);
  if ( v8 )
  {
    v10 = *(_QWORD *)(v8 + 56);
    v11 = *(_DWORD *)(v10 + 64);
    v12 = 12 * v11 + 40;
    if ( a4 )
    {
      *a4 = v12;
    }
    if ( a2 >= v12 )
    {
      memset(a3, 0, v12);
      v13 = 0;
      v14 = 0LL;
      a3[1] = *(_DWORD *)(*(_QWORD *)(v10 + 56) + 16LL);
      for ( a3[9] = v11; (unsigned int)v14 < v11; v13 = v18 )
      {
        v15 = *(_QWORD *)(v10 + 56);
        v16 = 3 * v14;
        v17 = 32LL * (unsigned int)v14;
        a3[v16 + 10] = *(_DWORD *)(v15 + v17 + 16);
        a3[v16 + 11] = *(unsigned __int8 *)(v15 + v17 + 25);
        a3[v16 + 12] = *(unsigned __int8 *)(v15 + v17 + 24);
        v18 = *(unsigned __int16 *)(v15 + v17 + 26);
        if ( v13 > v18 )
        {
          v18 = v13;
        }
        v14 = (unsigned int)(v14 + 1);
      }
      a3[7] = v13;
      return 0LL;
    }
    else
    {
      return 3221225507LL;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)3,
        0xDu,
        (LPGUID)&WPP_03f51a9042f5341de75bcf077a49bb6a_Traceguids);
    }
    return 3221226133LL;
  }
}
