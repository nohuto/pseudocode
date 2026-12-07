/*
 * XREFs of NtUserCalculatePopupWindowPosition
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReadFromUser@UtagRECT@@@UmpDetail@@YA?AUtagRECT@@PEBU1@@Z
 *     ??$Write@UtagRECT@@@?$UserModePointer@UtagRECT@@@@QEAAXAEBUtagRECT@@@Z
 *     ??0?$SmartObjStackRef@UtagPOPUPMENU@@@@QEAA@PEAUtagPOPUPMENU@@@Z
 *     ??1?$SmartObjStackRef@UtagPOPUPMENU@@@@QEAA@XZ
 *     __security_check_cookie
 *     _MonitorFromPoint
 *     FindBestPos
 *     RtlReadULong64FromUser
 *     UserSetLastError
 */

BOOL NtUserCalculatePopupWindowPosition(
        const POINT *anchorPoint,
        const SIZE *windowSize,
        ULONG flags,
        RECT *excludeRect,
        RECT *popupWindowPosition)
{
  BOOL v9; // r14d
  struct tagRECT *v10; // r13
  int v11; // ecx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 ULong64FromUser; // rax
  __int64 v15; // kr00_8
  unsigned __int64 v16; // rdi
  LONG v17; // esi
  unsigned __int64 v18; // rbx
  int BestPos; // ebx
  __int64 v20; // rdx
  struct tagMONITOR *v22; // [rsp+60h] [rbp-88h]
  __int64 v23[3]; // [rsp+68h] [rbp-80h] BYREF
  __int128 v24; // [rsp+80h] [rbp-68h] BYREF
  __int128 *v25; // [rsp+90h] [rbp-58h]
  __int128 v26; // [rsp+A8h] [rbp-40h] BYREF

  v24 = 0LL;
  v9 = 0;
  v10 = 0LL;
  v26 = 0LL;
  EnterCrit(0LL, 0LL);
  if ( (flags & 0xFFFE0200) != 0 )
  {
    v11 = 1004;
LABEL_3:
    UserSetLastError(v11);
    goto LABEL_20;
  }
  if ( !popupWindowPosition )
  {
    v11 = 87;
    goto LABEL_3;
  }
  if ( excludeRect )
  {
    v24 = *UmpDetail::ReadFromUser<tagRECT>(v23, excludeRect);
    v10 = (struct tagRECT *)&v24;
    v25 = &v24;
  }
  ULong64FromUser = RtlReadULong64FromUser((volatile void *)windowSize);
  v15 = ULong64FromUser;
  if ( (int)ULong64FromUser < 0 || ULong64FromUser < 0 )
  {
    UserSetLastError(87);
  }
  else
  {
    v16 = RtlReadULong64FromUser((volatile void *)anchorPoint);
    v23[0] = v16;
    v17 = v16;
    v18 = HIDWORD(v16);
    v22 = (struct tagMONITOR *)MonitorFromPoint(v16, 2u, 0);
    if ( (flags & 4) != 0 )
    {
      v17 = v16 - (int)v15 / 2;
    }
    else if ( (flags & 8) != 0 )
    {
      v17 = v16 - v15;
    }
    if ( (flags & 0x10) != 0 )
    {
      LODWORD(v18) = SHIDWORD(v15) / -2 + HIDWORD(v16);
    }
    else if ( (flags & 0x20) != 0 )
    {
      LODWORD(v18) = HIDWORD(v16) - HIDWORD(v15);
    }
    v9 = 1;
    SmartObjStackRef<tagPOPUPMENU>::SmartObjStackRef<tagPOPUPMENU>(v23, 0LL);
    BestPos = FindBestPos(v17, v18, v15, SHIDWORD(v15), v10, flags | 0x20000, (unsigned int ***)v23, v22, v16);
    SmartObjStackRef<tagPOPUPMENU>::~SmartObjStackRef<tagPOPUPMENU>(v23, v20);
    LODWORD(v26) = (__int16)BestPos;
    DWORD1(v26) = SHIWORD(BestPos);
    DWORD2(v26) = (__int16)BestPos + (_DWORD)v15;
    HIDWORD(v26) = SHIWORD(BestPos) + HIDWORD(v15);
    UserModePointer<tagRECT>::Write<tagRECT>((volatile void **)&popupWindowPosition, &v26);
  }
LABEL_20:
  UserSessionSwitchLeaveCrit(v13, v12);
  return v9;
}
