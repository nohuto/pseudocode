/*
 * XREFs of ?BitmapReceived@CIconicBitmapRegistry@@QEAAJPEAVCWindowData@@KIIPEAX_KK@Z
 * Callers:
 *     ?SetIconicThumbnail@CWindowList@@AEAAJKPEBUMILCMD_DWM_REDIRECTION_SETICONICTHUMBNAIL@@PEBU_REMOTE_PORT_VIEW@@@Z
 * Callees:
 *     ?AcceptBitmap@CIconicBitmapRegistry@@AEAAXPEAVCWindowData@@PEAVCBitmapSource@@@Z
 *     ?CanAcceptBitmap@CIconicBitmapRegistry@@AEAA_NPEAVCWindowData@@@Z
 *     ?Create@CBitmapSource@@SAJIIIIPEBXPEAPEAV1@@Z
 *     ?DwmGetIdealIconicThumbnailSize@@YAH_NPEAUtagSIZE@@@Z
 *     ?GetShellWindowForDesktop@CWindowList@@QEAAPEAUHWND__@@_K@Z
 *     ?IsWindowTab@@YA_NPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     McTemplateU0qp_EtwEventWriteTransfer
 */

__int64 __fastcall CIconicBitmapRegistry::BitmapReceived(
        CIconicBitmapRegistry *this,
        struct CWindowData *a2,
        int a3,
        unsigned int a4,
        LONG nNumber,
        void *a6,
        unsigned __int64 a7,
        char a8)
{
  __int64 v9; // r15
  unsigned int v10; // ebx
  CBaseObject *v11; // rsi
  unsigned __int64 v13; // rcx
  bool v14; // r12
  HWND ShellWindowForDesktop; // rax
  unsigned int v16; // r13d
  LONG v17; // r14d
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  unsigned int v20; // r10d
  char v21; // r10
  __int64 v22; // rcx
  LONG cx; // ebx
  LONG cy; // esi
  signed __int32 v25; // eax
  char v26; // cl
  CBaseObject *v27; // r8
  CBaseObject *v29; // [rsp+30h] [rbp-10h] BYREF
  struct tagSIZE v31; // [rsp+88h] [rbp+48h] BYREF
  DWORD dwProcessId; // [rsp+98h] [rbp+58h] BYREF

  v9 = a4;
  v10 = 0;
  v11 = 0LL;
  dwProcessId = 0;
  v29 = 0LL;
  if ( GetWindowThreadProcessId(*((HWND *)a2 + 5), &dwProcessId) && a3 == dwProcessId )
  {
    v14 = 1;
  }
  else
  {
    v14 = 0;
    ShellWindowForDesktop = (HWND)CWindowList::GetShellWindowForDesktop(
                                    *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                                    *((_QWORD *)a2 + 17));
    if ( ShellWindowForDesktop )
    {
      v31.cx = 0;
      GetWindowThreadProcessId(ShellWindowForDesktop, (LPDWORD)&v31);
      v14 = v31.cx == a3;
    }
  }
  v16 = v9;
  v17 = nNumber;
  if ( (*((_BYTE *)a2 + 738) & 2) != 0
    && (v13 = (unsigned int)nNumber * v9, v13 <= 0xFFFFFFFF)
    && (v18 = 4LL * (unsigned int)v13, v18 <= 0xFFFFFFFF)
    && a7 >= (unsigned int)v18
    && v14 )
  {
    if ( !CIconicBitmapRegistry::CanAcceptBitmap(this, a2) )
    {
      if ( ((unsigned __int8)v20 & (unsigned __int8)Microsoft_Windows_Dwm_UdwmEnableBits) != 0 )
      {
        McTemplateU0qp_EtwEventWriteTransfer(v19, &UdwmManageIconicThumbnail_Info, v20, *((_QWORD *)a2 + 5));
      }
      return v10;
    }
    if ( !IsWindowTab(a2) )
    {
      v31 = 0LL;
      if ( !(unsigned int)DwmGetIdealIconicThumbnailSize(v21, &v31) )
      {
        if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
        {
          McTemplateU0qp_EtwEventWriteTransfer(v22, &UdwmManageIconicThumbnail_Info, 1LL, *((_QWORD *)a2 + 5));
        }
        v10 = -2147467259;
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180103A30, 1LL, 0x80004005, 0x296u, 0LL);
        return v10;
      }
      cx = v31.cx;
      cy = v31.cy;
      if ( (int)v9 <= v31.cx || (int)v9 * v31.cy > v17 * v31.cx )
      {
        if ( v17 > v31.cy && (int)v9 * v31.cy > v17 * v31.cx )
        {
          v16 = MulDiv(v9, v31.cy, v17);
          nNumber = cy;
        }
      }
      else
      {
        nNumber = MulDiv(v17, v31.cx, v9);
        v16 = cx;
      }
    }
    v25 = CBitmapSource::Create(v9, v17, v16, nNumber, a6, &v29);
    v10 = v25;
    if ( v25 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180103A30, 1LL, v25, 0x2A5u, 0LL);
      v11 = v29;
    }
    else
    {
      v26 = a8;
      *((_BYTE *)a2 + 738) &= ~4u;
      v11 = v29;
      v27 = v29;
      *((_BYTE *)a2 + 738) |= 4 * (v26 & 1);
      CIconicBitmapRegistry::AcceptBitmap((struct CWindowData ***)this, a2, v27);
    }
  }
  else
  {
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      McTemplateU0qp_EtwEventWriteTransfer(v13, &UdwmManageIconicThumbnail_Info, 1LL, *((_QWORD *)a2 + 5));
    }
    v10 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180103A30, 1LL, 0x80070057, 0x284u, 0LL);
  }
  if ( v11 )
  {
    CBaseObject::Release(v11);
  }
  return v10;
}
