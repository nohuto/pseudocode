/*
 * XREFs of ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K@Z @ 0x18027A3B0
 * Callers:
 *     ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ @ 0x18027A364 (-_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ.c)
 * Callees:
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180061884 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180061934 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V?$CTPolicyLocalMem@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardCompareHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardMergeHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@@@QEAAJ_K@Z @ 0x18027A1E0 (-RemoveAt@-$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V-$CTPolicyL.c)
 */

char __fastcall CKeyboardOcclusionMitigation::_RestorePreviousWindowState(
        CKeyboardOcclusionMitigation *this,
        unsigned __int64 a2)
{
  _QWORD *v3; // r13
  _QWORD *v4; // r14
  char v5; // bl
  UINT uFlags; // ebp
  __int64 v8; // [rsp+40h] [rbp-78h] BYREF
  _QWORD Parameter[3]; // [rsp+48h] [rbp-70h] BYREF
  tagRECT Rect; // [rsp+60h] [rbp-58h] BYREF

  v3 = (_QWORD *)((char *)this + 80);
  v4 = (_QWORD *)(*((_QWORD *)this + 10) + 48 * a2);
  v5 = 0;
  if ( GetWindowLongW((HWND)*v4, -16) == *((_DWORD *)v4 + 10) && GetWindowRect((HWND)*v4, &Rect) )
  {
    if ( Rect.bottom < *((_DWORD *)v4 + 5) )
      Rect.bottom = *((_DWORD *)v4 + 9);
    if ( EqualRect((const RECT *)(v4 + 3), &Rect) )
    {
      uFlags = 16404;
      if ( (v4[5] & 0x40000) == 0 )
        uFlags = 16405;
      if ( (unsigned int)IsShellFrameWindow(*v4) )
      {
        CRPCTimeout::CRPCTimeout(Parameter, 0x1F4u);
        v8 = 0LL;
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v8);
        if ( (int)QueryWindowService(
                    *v4,
                    &SID_ApplicationFrameInputPaneEventHandler,
                    &GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
                    &v8) >= 0 )
          (*(void (__fastcall **)(__int64, _QWORD *, _QWORD *))(*(_QWORD *)v8 + 24LL))(v8, v4 + 3, v4 + 1);
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v8);
        CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      }
      SetWindowPos(
        (HWND)*v4,
        0LL,
        *((_DWORD *)v4 + 2),
        *((_DWORD *)v4 + 3),
        *((_DWORD *)v4 + 4) - *((_DWORD *)v4 + 2),
        *((_DWORD *)v4 + 5) - *((_DWORD *)v4 + 3),
        uFlags);
      v5 = 1;
    }
  }
  CTSimpleArray<CKeyboardOcclusionMitigation::DisplacedWindow,4294967294,CTPolicyLocalMem<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardCompareHelper<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardMergeHelper<CKeyboardOcclusionMitigation::DisplacedWindow>>::RemoveAt(
    v3,
    a2);
  return v5;
}
