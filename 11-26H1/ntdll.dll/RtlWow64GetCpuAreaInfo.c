/*
 * XREFs of RtlWow64GetCpuAreaInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlpGetLegacyContextLength2@@YAXKPEAK0PEAU_XSTATE_CONFIGURATION@@@Z
 *     RtlpGetEntireXStateAreaLength2
 *     RtlpGetLegacyContextLength
 *     RtlpRemoveArchDisallowedXStateFeatures
 *     RtlpValidateContextFlags2
 */

__int64 __fastcall RtlWow64GetCpuAreaInfo(_DWORD *a1, __int64 a2, __int64 a3, struct _XSTATE_CONFIGURATION *a4)
{
  int v5; // ebx
  __int64 result; // rax
  int v8; // ecx
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // r13
  int v11; // esi
  unsigned int v12; // r15d
  struct _XSTATE_CONFIGURATION *v13; // r9
  char v14; // r12
  int v15; // edx
  unsigned int v16; // r15d
  int EntireXStateAreaLength2; // eax
  int v18; // r11d
  int v19; // eax
  __int64 v20; // rdx
  unsigned __int64 v21; // rcx
  __int64 v22; // rax
  unsigned __int64 v23; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v24; // [rsp+78h] [rbp+10h] BYREF
  int v25; // [rsp+80h] [rbp+18h] BYREF
  unsigned int v26; // [rsp+88h] [rbp+20h] BYREF

  *(_QWORD *)(a3 + 24) = a1;
  v24 = 0;
  LOWORD(v5) = a2;
  if ( !(_WORD)a2 )
  {
    v5 = HIWORD(*a1);
  }
  if ( (unsigned __int16)v5 != 332 )
  {
    switch ( (unsigned __int16)v5 )
    {
      case 0x1C4u:
        RtlpGetLegacyContextLength(0x200000, a2, &v24, a4);
        v9 = 0LL;
        v11 = 0x200000;
        break;
      case 0x8664u:
        RtlpGetLegacyContextLength(0x100000, a2, &v24, a4);
        v9 = 0LL;
        v11 = 0x100000;
        break;
      case 0xAA64u:
        RtlpGetLegacyContextLength(0x400000, a2, &v24, a4);
        v9 = 0LL;
        v11 = 0x400000;
        break;
      default:
        return 3221225485LL;
    }
    goto LABEL_27;
  }
  RtlpGetLegacyContextLength(0x10000, a2, &v24, a4);
  v23 = SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | SharedUserData.XState.EnabledFeatures;
  RtlpRemoveArchDisallowedXStateFeatures(0x10000, &v23);
  v9 = v23 & 0xFFFFFFFFFFFFFFFCuLL;
  v10 = v23 & 0xFFFFFFFFFFFFFFFCuLL;
  if ( (v23 & 0xFFFFFFFFFFFFFFFCuLL) == 0 )
  {
    v11 = v8;
LABEL_27:
    v10 = 0LL;
    goto LABEL_10;
  }
  v11 = 65600;
LABEL_10:
  v25 = 0;
  v26 = 0;
  v12 = 0;
  LODWORD(v23) = 0;
  if ( (int)RtlpValidateContextFlags2(v11, &v25, &SharedUserData.XState.EnabledFeatures) >= 0 )
  {
    RtlpGetLegacyContextLength2(v11, (unsigned int *)&v23, &v26, v13);
    v14 = v25;
    v15 = v23 + 32;
    v16 = v26;
    if ( (v25 & 2) != 0 )
    {
      if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
      {
        v23 = v10 & (SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | SharedUserData.XState.EnabledFeatures | 0x8000000000000000uLL);
        RtlpRemoveArchDisallowedXStateFeatures(v11, &v23);
        v9 = v23;
      }
      EntireXStateAreaLength2 = RtlpGetEntireXStateAreaLength2(v9, 2147353560LL);
      v15 = EntireXStateAreaLength2 + v18 - v16 - 448;
    }
    v19 = v15 + 32;
    if ( (v14 & 4) == 0 )
    {
      v19 = v15;
    }
    v12 = v19 + v16 - 1;
  }
  v20 = ~(v24 - 1LL) & ((unsigned __int64)a1 + v24 + 3);
  *(_QWORD *)a3 = v20;
  v21 = (v12 + v20 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  *(_QWORD *)(a3 + 8) = v21;
  if ( (v11 & 0x10000) == 0 )
  {
    if ( (v11 & 0x100000) != 0 )
    {
      v20 += 48LL;
    }
    else if ( (v11 & 0x200000) == 0 )
    {
      v22 = 0LL;
      if ( (v11 & 0x400000) != 0 )
      {
        v22 = v20;
      }
      v20 = v22;
    }
  }
  *(_QWORD *)(a3 + 16) = v20;
  result = 0LL;
  *(_DWORD *)(a3 + 32) = v11;
  *(_WORD *)(a3 + 36) = v5;
  *(_QWORD *)(a3 + 40) = (v21 + 11) & 0xFFFFFFFFFFFFFFFCuLL;
  return result;
}
