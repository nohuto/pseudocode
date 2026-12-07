/*
 * XREFs of ?Update@CHECKPOINT@@AEAAXPEBUtagWND@@AEBUtagRECT@@@Z
 * Callers:
 *     ?Restore@CHECKPOINT@@SAPEAU1@PEAUtagWND@@AEBUtagRECT@@@Z
 * Callees:
 *     ?GetMonitorMaxArea@@YA?AUtagRECT@@PEBUtagWND@@PEAUtagMONITOR@@@Z
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?SetNormalRect@CHECKPOINT@@QEAAXPEBUtagWND@@AEBUtagRECT@@G@Z
 *     ?SetRestoreToArrangeRect@CHECKPOINT@@QEAAXPEBUtagWND@@AEBUtagRECT@@@Z
 *     _GetDesktopWindow
 *     _MonitorFromRect
 */

void __fastcall CHECKPOINT::Update(CHECKPOINT *this, const struct tagWND *a2, const struct tagRECT *a3)
{
  char v6; // cl
  int v7; // edx
  _DWORD *v8; // r8
  int v9; // eax
  struct tagMONITOR *v10; // rax
  __int64 v11; // r9
  __m128i *MonitorMaxArea; // rax
  __m128i v13; // xmm0
  struct tagRECT v14; // [rsp+20h] [rbp-18h] BYREF

  v6 = *(_BYTE *)(*((_QWORD *)a2 + 5) + 31LL);
  if ( (v6 & 0x20) != 0 )
  {
    *((_DWORD *)this + 4) |= 0x10u;
    *(_DWORD *)this = a3->left;
    *((_DWORD *)this + 1) = a3->top;
  }
  else if ( (v6 & 1) != 0 )
  {
    *((_DWORD *)this + 4) |= 0x20u;
    if ( *((_QWORD *)a2 + 13) == GetDesktopWindow((__int64)a2) )
    {
      if ( (*(_BYTE *)(*((_QWORD *)a2 + 5) + 19LL) & 0x40) != 0 )
      {
        v9 = -1;
        *((_DWORD *)this + 4) = v7 & 0xFFFFFFDF;
        *((_DWORD *)this + 2) = -1;
      }
      else
      {
        v10 = (struct tagMONITOR *)MonitorFromRect((__int64)a3, 1u, 0);
        MonitorMaxArea = GetMonitorMaxArea((__m128i *)&v14, a2, v10, v11);
        v13 = *MonitorMaxArea;
        *((_DWORD *)this + 2) = a3->left - *(_OWORD *)MonitorMaxArea;
        v9 = a3->top - v13.m128i_i32[1];
      }
    }
    else
    {
      *((_DWORD *)this + 2) = *v8;
      v9 = v8[1];
    }
    *((_DWORD *)this + 3) = v9;
  }
  else if ( IsArranged(a2) )
  {
    CHECKPOINT::SetRestoreToArrangeRect(this, a2, a3);
  }
  else
  {
    CHECKPOINT::SetNormalRect(this, a2, a3, 0);
  }
}
