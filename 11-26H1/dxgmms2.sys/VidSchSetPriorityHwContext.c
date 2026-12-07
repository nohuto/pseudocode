/*
 * XREFs of VidSchSetPriorityHwContext
 * Callers:
 *     <none>
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline
 *     VidSchiNotifyHwContextQosChange
 *     VidSchiUpdateDdiHwContextPriority
 */

__int64 __fastcall VidSchSetPriorityHwContext(
        struct VIDSCH_HW_CONTEXT *a1,
        int a2,
        __int64 a3,
        int a4,
        int a5,
        char a6)
{
  unsigned int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rsi
  char v11; // bp
  char v12; // di
  int v13; // eax
  __int64 v14; // rax

  if ( !a1 )
  {
    v7 = -1073741811;
    WdLogSingleEntry1(1LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6116;
    DxgkLogInternalTriageEvent(
      v8,
      0x40000LL,
      v9,
      (__int64)L"NULL pointer in pVidSchContext, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return v7;
  }
  v10 = *((_QWORD *)a1 + 1);
  if ( *(_BYTE *)(v10 + 212) || _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 208), 0, 0) )
  {
    v7 = -1071775232;
    WdLogSingleEntry2(3LL, v10, -1071775232LL);
    WdLogGlobalForLineNumber = 6130;
    return v7;
  }
  *((_DWORD *)a1 + 17) = a2;
  v11 = 0;
  *((_DWORD *)a1 + 19) = a4;
  if ( !(unsigned int)Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline() )
  {
    v13 = a5;
    v12 = 0;
    goto LABEL_10;
  }
  v12 = 1;
  if ( !*((_BYTE *)a1 + 149) )
  {
    v13 = a5;
    if ( *((_DWORD *)a1 + 20) != a5 )
    {
      v11 = 1;
LABEL_10:
      *((_DWORD *)a1 + 20) = v13;
    }
  }
  v14 = *(_QWORD *)(v10 + 40);
  if ( (*(_BYTE *)(v14 + 7086) || *(_BYTE *)(v14 + 7085)) && !a6 )
  {
    *((_BYTE *)a1 + 148) = 0;
  }
  VidSchiUpdateDdiHwContextPriority(a1);
  if ( v12 )
  {
    if ( v11 )
    {
      VidSchiNotifyHwContextQosChange((__int64)a1);
    }
  }
  return 0LL;
}
