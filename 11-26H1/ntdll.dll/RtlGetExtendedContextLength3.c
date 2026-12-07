/*
 * XREFs of RtlGetExtendedContextLength3
 * Callers:
 *     RtlDispatchException
 *     RtlGetExtendedContextLength
 *     RtlGetExtendedContextLength2
 *     RtlRaiseException
 *     RtlRaiseStatus
 *     RtlUnwind
 *     RtlUnwindEx
 *     RtlWow64GetCurrentCpuArea
 * Callees:
 *     ?RtlpGetLegacyContextLength2@@YAXKPEAK0PEAU_XSTATE_CONFIGURATION@@@Z
 *     RtlpGetEntireXStateAreaLength2
 *     RtlpRemoveArchDisallowedXStateFeatures
 *     RtlpValidateContextFlags2
 */

__int64 __fastcall RtlGetExtendedContextLength3(int a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  struct _XSTATE_CONFIGURATION *v9; // r9
  unsigned int v10; // ebx
  unsigned int v11; // edx
  int EntireXStateAreaLength2; // eax
  int v13; // r11d
  unsigned int v14; // eax
  int v15; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v16; // [rsp+24h] [rbp-14h] BYREF
  unsigned int v17[4]; // [rsp+28h] [rbp-10h] BYREF
  unsigned __int64 v18; // [rsp+80h] [rbp+48h] BYREF

  v15 = 0;
  v17[0] = 0;
  v16 = 0;
  result = RtlpValidateContextFlags2(a1, &v15, (_QWORD *)a4);
  if ( (int)result >= 0 )
  {
    RtlpGetLegacyContextLength2(a1, &v16, v17, v9);
    v10 = v17[0];
    v11 = v16 + 32;
    if ( (v15 & 2) != 0 )
    {
      if ( (*(_BYTE *)(a4 + 20) & 2) != 0 )
      {
        v18 = (*(_QWORD *)a4 | *(_QWORD *)(a4 + 816) | 0x8000000000000000uLL) & a3;
        RtlpRemoveArchDisallowedXStateFeatures(a1, &v18);
        a3 = v18;
      }
      EntireXStateAreaLength2 = RtlpGetEntireXStateAreaLength2(a3, a4);
      v11 = EntireXStateAreaLength2 + v13 - v10 - 448;
    }
    v14 = v11 + 32;
    if ( (v15 & 4) == 0 )
    {
      v14 = v11;
    }
    *a2 = v10 + v14 - 1;
    return 0LL;
  }
  return result;
}
