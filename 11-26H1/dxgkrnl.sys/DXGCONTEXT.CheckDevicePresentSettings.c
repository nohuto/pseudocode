/*
 * XREFs of ?CheckDevicePresentSettings@DXGCONTEXT@@QEAAJHHHI@Z
 * Callers:
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?PresentMultiPlaneOverlay3@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 * Callees:
 *     ?GetVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAPEAVDXGDEVICE@@I@Z
 *     ?GetVidPnSourceOwnerType@ADAPTER_DISPLAY@@QEBA?AW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@I@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGCONTEXT::CheckDevicePresentSettings(DXGCONTEXT *this, int a2, int a3, int a4, unsigned int a5)
{
  __int64 v5; // r13
  __int64 v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rdx
  __int64 result; // rax
  __int64 v14; // r14
  __int64 v15; // r14
  char v16; // al
  __int64 v17; // rax
  ADAPTER_DISPLAY *v18; // rcx
  struct DXGDEVICE *VidPnSourceOwner; // rax
  __int64 v20; // rax
  struct DXGDEVICE *v21; // rax
  __int64 v22; // rcx

  v5 = *((_QWORD *)this + 2);
  v9 = *(_QWORD *)(*(_QWORD *)(v5 + 1896) + 3232LL);
  v10 = *(_QWORD *)(v9 + 16);
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v10 + 184)
    && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v10 + 168)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6495;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsCoreResourceSharedOwner()", 6495LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( a5 >= *(_DWORD *)(v9 + 96) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6496;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"VidPnSourceId < m_NumVidPnSources",
      6496LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v11 = 4024LL * a5;
  if ( a5 < *(_DWORD *)(v9 + 96) && v5 == *(_QWORD *)(v11 + *(_QWORD *)(v9 + 128) + 728) )
  {
    v14 = *(_QWORD *)(*((_QWORD *)this + 2) + 1896LL);
    if ( !v14 )
    {
      goto LABEL_18;
    }
    if ( !*(_QWORD *)(v14 + 3232) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 10665;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsDisplayAdapter()", 10665LL, 0LL, 0LL, 0LL, 0LL);
    }
    v15 = *(_QWORD *)(v14 + 3232);
    if ( !v15 )
    {
      goto LABEL_14;
    }
    if ( a5 >= *(_DWORD *)(v15 + 96) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 6533;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"VidPnSourceId < m_NumVidPnSources",
        6533LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v16 = 1;
    if ( !*(_BYTE *)(v11 + *(_QWORD *)(v15 + 128) + 760) )
    {
LABEL_14:
      v16 = 0;
    }
    if ( v16 )
    {
      goto LABEL_18;
    }
    if ( *(_DWORD *)(*((_QWORD *)this + 2) + 464LL) == 1 )
    {
      WdLogSingleEntry3(4LL, -1071775738LL, (__int64)this, a5);
      result = 3223191558LL;
      WdLogGlobalForLineNumber = 578;
      return result;
    }
    if ( a2 )
    {
      WdLogSingleEntry3(4LL, 0LL, (__int64)this, a5);
      result = 3223192376LL;
      WdLogGlobalForLineNumber = 584;
    }
    else
    {
LABEL_18:
      if ( a3 )
      {
        return 0LL;
      }
      v17 = *((_QWORD *)this + 2);
      if ( *(_DWORD *)(v17 + 464) != 1 || (*(_DWORD *)(v17 + 4LL * a5 + 1240) & 0x100) != 0 )
      {
        return 0LL;
      }
      else
      {
        WdLogSingleEntry3(3LL, a4 != 0 ? -1071775719LL : -1071775739LL, (__int64)this, a5);
        WdLogGlobalForLineNumber = 602;
        return a4 != 0 ? -1071775719 : -1071775739;
      }
    }
  }
  else
  {
    WdLogSingleEntry3(3LL, -1071775744LL, (__int64)this, a5);
    v12 = *((_QWORD *)this + 2);
    WdLogGlobalForLineNumber = 527;
    if ( (*(_DWORD *)(*(_QWORD *)(v12 + 40) + 408LL) & 4) != 0
      && (unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType(
                         *(ADAPTER_DISPLAY **)(*(_QWORD *)(v12 + 1896) + 3232LL),
                         a5) == 1 )
    {
      v18 = *(ADAPTER_DISPLAY **)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3232LL);
      if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v18 + 16) + v11 + 752) + 408LL) & 4) != 0 )
      {
        VidPnSourceOwner = ADAPTER_DISPLAY::GetVidPnSourceOwner(v18, a5);
        WdLogSingleEntry3(2LL, *((_QWORD *)this + 2), a5, (__int64)VidPnSourceOwner);
        v20 = *((_QWORD *)this + 2);
        WdLogGlobalForLineNumber = 538;
        v21 = ADAPTER_DISPLAY::GetVidPnSourceOwner(*(ADAPTER_DISPLAY **)(*(_QWORD *)(v20 + 1896) + 3232LL), a5);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"This Dwm Device (0x%I64x) does not have VidPn ownership for source 0x%I64x, another DWM device (0x%I64x) has s"
           "hared ownership, likely Dwm device leak",
          *((_QWORD *)this + 2),
          a5,
          (__int64)v21,
          0LL,
          0LL);
        LOBYTE(v22) = 1;
        *(_BYTE *)(*((_QWORD *)this + 2) + 1954LL) = 1;
        if ( (unsigned __int8)WdIsDebuggerPresent(v22) )
        {
          DbgPrintEx(0x65u, 0, "Breaking in to allow debug of potential DWM swap chain leak");
          __debugbreak();
        }
      }
    }
    return 3223191552LL;
  }
  return result;
}
