/*
 * XREFs of ?_PopulateUI@DevicesUI@@EEAAJPEAUIUnknown@@@Z @ 0x1805A3D30
 * Callers:
 *     <none>
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_PlayToPopulateUI@DevicesUI@@AEAAJXZ @ 0x1805A3B7C (-_PlayToPopulateUI@DevicesUI@@AEAAJXZ.c)
 *     ?_PrintPopulateUI@DevicesUI@@AEAAJXZ @ 0x1805A4378 (-_PrintPopulateUI@DevicesUI@@AEAAJXZ.c)
 *     ?_ProjectPopulateUI@DevicesUI@@AEAAJXZ @ 0x1805A49A4 (-_ProjectPopulateUI@DevicesUI@@AEAAJXZ.c)
 */

__int64 __fastcall DevicesUI::_PopulateUI(DevicesUI *this, struct IUnknown *a2)
{
  unsigned __int16 v3; // ax
  unsigned __int16 v4; // ax
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // ax
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  bool v10; // zf
  signed int Error; // ebx
  __int64 v12; // rax
  DWORD Time; // eax
  __int64 v14; // r14
  int v15; // eax

  v3 = StrToID(L"eSeeAll");
  *((_QWORD *)this + 60) = DirectUI::Element::FindDescendent(this, v3);
  v4 = StrToID(L"eGeneralError");
  *((_QWORD *)this + 61) = DirectUI::Element::FindDescendent(this, v4);
  v5 = StrToID(L"eProgressTitle");
  *((_QWORD *)this + 63) = DirectUI::Element::FindDescendent(this, v5);
  v6 = StrToID(L"eProgressContainer");
  *((_QWORD *)this + 62) = DirectUI::Element::FindDescendent(this, v6);
  v7 = StrToID(L"eProgressMessage");
  *((_QWORD *)this + 64) = DirectUI::Element::FindDescendent(this, v7);
  v8 = StrToID(L"eAddDevice");
  Descendent = DirectUI::Element::FindDescendent(this, v8);
  v10 = *((_BYTE *)this + 460) == 0;
  *((_QWORD *)this + 65) = Descendent;
  if ( !v10 )
  {
    Error = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 91) + 72LL))(
              *((_QWORD *)this + 91),
              *((_QWORD *)this + 41));
    if ( Error < 0 )
      goto LABEL_16;
    Error = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 91) + 80LL))(
              *((_QWORD *)this + 91),
              *((_QWORD *)this + 32));
    if ( Error < 0 )
      goto LABEL_16;
  }
  v12 = SHCreateWorkerWindowW(DevicesUI::s_ProxyWndProc, 0LL, 0LL, 0LL, 0LL, this);
  *((_QWORD *)this + 67) = v12;
  if ( !v12 )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_16;
  }
  *((_QWORD *)this + 68) = SetTimer(*((HWND *)this + 67), *((_QWORD *)this + 70), *((_DWORD *)this + 142), 0LL);
  Time = timeGetTime();
  v14 = *((_QWORD *)this + 91);
  *((_DWORD *)this + 118) = Time;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 90);
  Error = (*(__int64 (__fastcall **)(__int64, _QWORD, char *, char *))(*(_QWORD *)v14 + 32LL))(
            v14,
            *((unsigned int *)this + 114),
            (char *)this + 736,
            (char *)this + 720);
  if ( Error < 0 )
    goto LABEL_16;
  Error = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))(**((_QWORD **)this + 91) + 56LL))(
            *((_QWORD *)this + 91),
            *((unsigned int *)this + 114),
            *((_QWORD *)this + 67),
            (char *)this + 688);
  if ( Error < 0 )
    goto LABEL_16;
  switch ( *((_DWORD *)this + 114) )
  {
    case 1:
      v15 = DevicesUI::_PrintPopulateUI(this);
LABEL_15:
      Error = v15;
      if ( v15 >= 0 )
        return (unsigned int)Error;
      goto LABEL_16;
    case 2:
      v15 = DevicesUI::_PlayToPopulateUI(this);
      goto LABEL_15;
    case 8:
      v15 = DevicesUI::_ProjectPopulateUI(this);
      goto LABEL_15;
  }
  Error = -2147418113;
LABEL_16:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_DisplayUI_Stop, 0);
  return (unsigned int)Error;
}
