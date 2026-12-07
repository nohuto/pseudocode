/*
 * XREFs of VidSchSetPriorityContext
 * Callers:
 *     VidSchiCreateContextInternal
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline
 *     VidSchiComputePriority
 *     VidSchiSetPriorityContext
 */

__int64 __fastcall VidSchSetPriorityContext(struct _VIDSCH_CONTEXT *a1, int a2, int a3, char a4, int a5, char a6)
{
  unsigned int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rax
  int v14; // esi
  int v15; // edi
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v17; // [rsp+70h] [rbp+8h] BYREF

  v17 = 0;
  if ( !a1 )
  {
    v8 = -1073741811;
    WdLogSingleEntry1(1LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6343;
    DxgkLogInternalTriageEvent(
      v9,
      0x40000LL,
      v10,
      (__int64)L"NULL pointer in pVidSchContext, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return v8;
  }
  v11 = *((_QWORD *)a1 + 13);
  if ( *(_BYTE *)(v11 + 212) || _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 208), 0, 0) )
  {
    v8 = -1071775232;
    WdLogSingleEntry2(3LL, v11, -1071775232LL);
    WdLogGlobalForLineNumber = 6359;
    return v8;
  }
  v12 = *(_QWORD *)(v11 + 40);
  if ( *(_BYTE *)(v12 + 7086) || *(_BYTE *)(v12 + 7085) )
  {
    if ( a6 )
    {
      if ( *((_BYTE *)a1 + 918) )
      {
        return 0LL;
      }
    }
    else
    {
      *((_BYTE *)a1 + 918) = 0;
    }
  }
  v14 = a5;
  v15 = VidSchiComputePriority((__int64)a1, a2, a3, a4, a5, &v17);
  if ( v15 >= 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline();
    VidSchiSetPriorityContext(a1, v17, v14, IsEnabledDeviceUsageNoInline != 0);
    *((_DWORD *)a1 + 101) = a2;
  }
  return (unsigned int)v15;
}
