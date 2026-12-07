/*
 * XREFs of VidSchSetAbsolutePriorityHwContext
 * Callers:
 *     <none>
 * Callees:
 *     ?VidSchiCheckProcessGPUPriorityPrivilege@@YAJPEAU_VIDSCH_PROCESS@@I@Z
 *     DxgkLogInternalTriageEvent
 *     VidSchiUpdateDdiHwContextPriority
 */

__int64 __fastcall VidSchSetAbsolutePriorityHwContext(struct VIDSCH_HW_CONTEXT *a1, unsigned int a2, char a3)
{
  __int64 v3; // rbp
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 result; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rax

  v3 = a2;
  if ( a1 )
  {
    if ( a2 > 0x1E )
    {
      WdLogSingleEntry2(1LL, a2, -1073741811LL);
      WdLogGlobalForLineNumber = 8378;
      DxgkLogInternalTriageEvent(
        v9,
        0x40000LL,
        v10,
        (__int64)L"Invalid absolute priority:0x%I64x, returning 0x%I64x",
        v3,
        -1073741811LL,
        0LL,
        0LL);
    }
    v11 = *((_QWORD *)a1 + 1);
    if ( *(_BYTE *)(v11 + 212) || _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 208), 0, 0) )
    {
      WdLogSingleEntry2(3LL, v11, -1071775232LL);
      result = 3223192064LL;
      WdLogGlobalForLineNumber = 8389;
    }
    else
    {
      v12 = *(_QWORD *)(v11 + 48);
      if ( (unsigned int)v3 < 0x1E
        || a3
        || (result = VidSchiCheckProcessGPUPriorityPrivilege(*(struct _VIDSCH_PROCESS **)(v11 + 48)), (int)result >= 0) )
      {
        if ( !*(_BYTE *)(*(_QWORD *)(v11 + 40) + 7080LL)
          || *(_BYTE *)(v12 + 2632)
          || (v13 = *(_QWORD *)(v12 + 8)) == 0
          || (*(_DWORD *)(v13 + 408) & 2) != 0 )
        {
          *((_BYTE *)a1 + 148) = 1;
          *((_DWORD *)a1 + 36) = v3;
          VidSchiUpdateDdiHwContextPriority(a1);
        }
        return 0LL;
      }
    }
  }
  else
  {
    WdLogSingleEntry1(1LL, -1073741811LL);
    WdLogGlobalForLineNumber = 8367;
    DxgkLogInternalTriageEvent(
      v6,
      0x40000LL,
      v7,
      (__int64)L"NULL pointer in pVidSchContext, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  return result;
}
