/*
 * XREFs of xxxDDETrackPostHook
 * Callers:
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 *     ?FindDdeConv@@YAPEAUtagDDECONV@@PEAUtagWND@@0@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxFreeListFree@@YAXPEAUtagFREELIST@@@Z
 *     ?xxxUnexpectedClientPost@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxUnexpectedServerPost@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     _guard_dispatch_icall
 *     Feature_232514872__private_IsEnabledDeviceUsageNoInline
 *     Feature_3557270843__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 *     UserSetLastError
 *     xxxClientFreeDDEHandle
 *     xxxClientGetDDEHookData
 *     xxxMessageEvent
 */

__int64 __fastcall xxxDDETrackPostHook(unsigned int *a1, struct tagWND *a2, __int64 a3, __int64 *a4)
{
  struct tagDDECONV *DdeConv; // rdi
  unsigned int v9; // ebx
  int v10; // ecx
  struct tagWND *v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  struct tagTHREADINFO *v14; // rax
  struct tagFREELIST *v15; // rcx
  bool v16; // zf
  bool v17; // zf
  __int64 v18; // rax
  unsigned int v19; // eax
  bool v20; // zf
  __int64 v21; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-68h] BYREF
  _OWORD v24[3]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v25; // [rsp+70h] [rbp-28h]

  DdeConv = 0LL;
  v9 = 2;
  if ( (*(_DWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 68032) & 0x4000000) != 0 )
  {
    v10 = *a1;
    v25 = 0LL;
    memset(v24, 0, sizeof(v24));
    if ( v10 == 994 || v10 == 996 || v10 == 997 || (unsigned int)(v10 - 999) < 2 )
    {
      xxxClientGetDDEHookData(v10, *a4, (__int64)v24);
    }
    else
    {
      v24[0] = _mm_unpacklo_epi32(_mm_unpacklo_epi16(_mm_cvtsi32_si128(*(_DWORD *)a4), (__m128i)0LL), (__m128i)0LL);
    }
    xxxMessageEvent((__int64 *)a2, *a1, a3, *a4, 0x4000000, (__int64)v24);
  }
  if ( *((_QWORD *)PtiCurrent() + 57) != *(_QWORD *)(*((_QWORD *)a2 + 2) + 456LL) )
  {
    if ( *a1 == 992 )
    {
      return 0;
    }
    v11 = (struct tagWND *)ValidateHwnd(a3);
    if ( !v11 )
    {
      v9 = (*a1 == 993) + 1;
LABEL_41:
      if ( v9 != 1 || (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 130, 0, 0) & 1) != 0 )
      {
        return v9;
      }
      v21 = 0x8000LL;
      switch ( (unsigned __int16)*a1 )
      {
        case 0x3E2u:
          v21 = 33025LL;
          break;
        case 0x3E3u:
          break;
        case 0x3E4u:
          v21 = 32769LL;
          break;
        default:
          if ( (unsigned __int16)*a1 != 997 )
          {
            if ( (unsigned __int16)*a1 == 998 )
            {
              break;
            }
            if ( (unsigned __int16)*a1 != 999 )
            {
              if ( (unsigned __int16)*a1 != 1000 )
              {
                return v9;
              }
              v21 = 34816LL;
              break;
            }
          }
          v21 = 32899LL;
          break;
      }
      if ( DdeConv )
      {
        xxxClientFreeDDEHandle(*a4, v21);
        return 3;
      }
      return v9;
    }
    DdeConv = FindDdeConv(v11, a2, v12, v13);
    if ( !DdeConv )
    {
      v9 = *a1 == 993;
      goto LABEL_41;
    }
    if ( PtiCurrent() != *((struct tagTHREADINFO **)DdeConv + 2) && *((_WORD *)PtiCurrent() + 332) != 1024 )
    {
      UserSetLastError(1408);
      return 0;
    }
    v14 = PtiCurrent();
    Win32HM_LockIntoThread<0>((__int64)v14, (__int64)DdeConv, BugCheckParameter3);
    v15 = (struct tagFREELIST *)*((_QWORD *)DdeConv + 9);
    *((_QWORD *)DdeConv + 9) = 0LL;
    xxxFreeListFree(v15);
    if ( (unsigned int)Feature_232514872__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (unsigned int)Feature_3557270843__private_IsEnabledDeviceUsageNoInline() )
      {
        v16 = HMValidateHandleNoSecure(*(_QWORD *)DdeConv, 10) == (_QWORD)DdeConv;
      }
      else
      {
        v16 = (*(_BYTE *)(_HMPheFromObject((__int64)DdeConv) + 25) & 1) == 0;
      }
      if ( !v16 )
      {
        goto LABEL_39;
      }
      if ( *a1 == 993 )
      {
LABEL_27:
        v18 = *((_QWORD *)DdeConv + 7);
        if ( v18 )
        {
          v19 = (*(__int64 (__fastcall **)(unsigned int *, __int64 *, struct tagDDECONV *))(v18 + 32))(a1, a4, DdeConv);
        }
        else if ( (*((_DWORD *)DdeConv + 20) & 1) != 0 )
        {
          v19 = xxxUnexpectedServerPost(a1, a4, DdeConv);
        }
        else
        {
          v19 = xxxUnexpectedClientPost(a1, a4, DdeConv);
        }
        v9 = v19;
        goto LABEL_40;
      }
      v17 = (*((_DWORD *)DdeConv + 20) & 0xE) == 0;
    }
    else
    {
      if ( (unsigned int)Feature_3557270843__private_IsEnabledDeviceUsageNoInline() )
      {
        v20 = HMValidateHandleNoSecure(*(_QWORD *)DdeConv, 10) == (_QWORD)DdeConv;
      }
      else
      {
        v20 = (*(_BYTE *)(_HMPheFromObject((__int64)DdeConv) + 25) & 1) == 0;
      }
      if ( !v20 )
      {
        goto LABEL_39;
      }
      if ( *a1 == 993 )
      {
        goto LABEL_27;
      }
      v17 = (*((_DWORD *)DdeConv + 20) & 6) == 0;
    }
    if ( v17 )
    {
      goto LABEL_27;
    }
LABEL_39:
    v9 = 1;
LABEL_40:
    Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3);
    goto LABEL_41;
  }
  return v9;
}
