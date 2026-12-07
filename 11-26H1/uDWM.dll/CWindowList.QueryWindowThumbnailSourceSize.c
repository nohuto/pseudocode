/*
 * XREFs of ?QueryWindowThumbnailSourceSize@CWindowList@@AEAAJPEAUMILCMD_DWM_REDIRECTION_QUERYWINDOWTHUMBNAILSOURCESIZE@@@Z
 * Callers:
 *     ?ProcessSyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEAXI_NKPEBU_REMOTE_PORT_VIEW@@PEAJPEAI@Z
 * Callees:
 *     ??0CBaseObject@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Create@CSecondaryWindowRepresentation@@SAJU?$TMILFlagsEnum@W4FlagsEnum@SWRUsage@@@@PEAUISecondaryWindowRepresentationChangedListener@@PEAVCWindowData@@IW4DEVICE_SCALE_FACTOR@@PEAPEAV1@@Z
 *     ?GetRelativeWindowRect@CSecondaryWindowRepresentation@@QEBA?AUtagRECT@@XZ
 *     ?GetRepresentationWindowData@CWindowRepresentation@@QEBAPEAVCWindowData@@XZ
 *     ?GetSyncedWindowDataByHwnd@CWindowList@@QEAAXPEAUHWND__@@PEAPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?s_CalculateSWRUsageFlags@CThumbnailVisual@@SA?AU?$TMILFlagsEnum@W4FlagsEnum@SWRUsage@@@@H_NK@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::QueryWindowThumbnailSourceSize(
        CWindowList *this,
        struct MILCMD_DWM_REDIRECTION_QUERYWINDOWTHUMBNAILSOURCESIZE *a2)
{
  struct CWindowData *v4; // r15
  _QWORD *v5; // rbx
  _QWORD *v6; // rcx
  int *v7; // rax
  signed __int32 v8; // eax
  unsigned int v9; // esi
  CSecondaryWindowRepresentation *v10; // r14
  LONG v11; // ecx
  LONG v12; // eax
  struct CWindowData *RepresentationWindowData; // rax
  struct tagRECT v15; // [rsp+30h] [rbp-10h] BYREF
  struct CWindowData *v16; // [rsp+88h] [rbp+48h] BYREF
  CSecondaryWindowRepresentation *v17; // [rsp+90h] [rbp+50h] BYREF
  _RTL_CRITICAL_SECTION *v18; // [rsp+98h] [rbp+58h]

  v18 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v16 = 0LL;
  v17 = 0LL;
  CWindowList::GetSyncedWindowDataByHwnd(this, *(HWND *)((char *)a2 + 4), &v16);
  v4 = v16;
  if ( v16 )
  {
    v5 = operator new(0x18uLL);
    v16 = (struct CWindowData *)v5;
    if ( v5 )
    {
      *(_OWORD *)v5 = 0LL;
      v5[2] = 0LL;
      CBaseObject::CBaseObject((CBaseObject *)(v5 + 1));
      *v5 = &CWindowSnapshot::`vftable'{for `ISecondaryWindowRepresentationChangedListener'};
      *v6 = &CSWRListener::`vftable'{for `CBaseObject'};
      v7 = (int *)CThumbnailVisual::s_CalculateSWRUsageFlags((unsigned int *)&v16, *((_DWORD *)a2 + 3), 0, 0);
      v8 = CSecondaryWindowRepresentation::Create(*v7, (__int64)v5, v4, 0, 100, &v17);
      v9 = v8;
      v10 = v17;
      if ( v8 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x155Du, 0LL);
      }
      else
      {
        CSecondaryWindowRepresentation::GetRelativeWindowRect(v17, &v15);
        v11 = 0;
        if ( v15.right - v15.left >= 0 )
        {
          v11 = v15.right - v15.left;
        }
        *((_DWORD *)a2 + 4) = v11;
        v12 = 0;
        if ( v15.bottom - v15.top >= 0 )
        {
          v12 = v15.bottom - v15.top;
        }
        *((_DWORD *)a2 + 5) = v12;
        if ( (*((_BYTE *)v4 + 740) & 8) != 0
          && !*((_DWORD *)a2 + 3)
          && *((_DWORD *)v10 + 18) == 2
          && ((*((_DWORD *)CWindowRepresentation::GetRepresentationWindowData((CSecondaryWindowRepresentation *)((char *)v10 + 64))
               + 29) & 0x1000000) != 0
           || (*((_BYTE *)CWindowRepresentation::GetRepresentationWindowData((CSecondaryWindowRepresentation *)((char *)v10 + 64))
               + 741) & 1) != 0) )
        {
          RepresentationWindowData = CWindowRepresentation::GetRepresentationWindowData((CSecondaryWindowRepresentation *)((char *)v10 + 64));
          *((_DWORD *)a2 + 4) -= *((_DWORD *)RepresentationWindowData + 76) + *((_DWORD *)RepresentationWindowData + 77);
          *((_DWORD *)a2 + 5) -= *((_DWORD *)RepresentationWindowData + 78) + *((_DWORD *)RepresentationWindowData + 79);
        }
      }
      if ( v10 )
      {
        CBaseObject::Release(v10);
      }
      CBaseObject::Release((CBaseObject *)(v5 + 1));
    }
    else
    {
      v9 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x1556u, 0LL);
    }
  }
  else
  {
    v9 = -2147024809;
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v9;
}
