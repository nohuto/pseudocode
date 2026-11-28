/*
 * XREFs of ?_UpdateProgressBar@CProgressDialogUI@@AEAAJXZ @ 0x18000C768
 * Callers:
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x18000CB1C (-_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z.c)
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x18000CEF8 (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ @ 0x18000CA40 (-_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ.c)
 *     ?GetMillisecondsProgress@CProgressTimer@@UEAAJPEA_K@Z @ 0x18000E090 (-GetMillisecondsProgress@CProgressTimer@@UEAAJPEA_K@Z.c)
 *     ?GetProgress@CProgressTimer@@UEAAJPEA_K0@Z @ 0x18000E170 (-GetProgress@CProgressTimer@@UEAAJPEA_K0@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CProgressDialogUI::_UpdateProgressBar(CProgressDialogUI *this)
{
  CProgressTimer *v1; // rbx
  PPROG_INVOKE_SETTING v2; // r8
  unsigned __int64 v3; // r14
  unsigned int v5; // r12d
  unsigned __int64 v6; // r9
  __int64 (__fastcall *v7)(CProgressTimer *__hidden, unsigned __int64 *, unsigned __int64 *); // rdi
  int v8; // eax
  __int64 v9; // rdx
  int v10; // edi
  int v11; // eax
  int v12; // eax
  HWND v14; // rbx
  __int64 (__fastcall *v15)(CProgressTimer *__hidden, unsigned __int64 *); // r15
  bool v16; // bl
  unsigned __int16 v17; // ax
  DirectUI::Element *Descendent; // rax
  PPROG_INVOKE_SETTING pInvokeSetting; // [rsp+20h] [rbp-20h] BYREF
  PVOID Args; // [rsp+28h] [rbp-18h] BYREF

  v1 = (CProgressTimer *)*((_QWORD *)this + 58);
  v2 = 0LL;
  pInvokeSetting = 0LL;
  LODWORD(v3) = -1;
  Args = (PVOID)1;
  v5 = -2147467259;
  v6 = 1LL;
  if ( v1 )
  {
    v7 = *(__int64 (__fastcall **)(CProgressTimer *__hidden, unsigned __int64 *, unsigned __int64 *))(*(_QWORD *)v1 + 32LL);
    v8 = v7 == CProgressTimer::GetProgress
       ? CProgressTimer::GetProgress(v1, (unsigned __int64 *)&Args, (unsigned __int64 *)&pInvokeSetting)
       : ((__int64 (__fastcall *)(CProgressTimer *, PVOID *, PPROG_INVOKE_SETTING *, __int64))v7)(
           v1,
           &Args,
           &pInvokeSetting,
           1LL);
    v6 = (unsigned __int64)Args;
    v5 = v8;
    v2 = pInvokeSetting;
    if ( v8 >= 0 )
    {
      if ( Args < pInvokeSetting )
        goto LABEL_9;
      if ( pInvokeSetting && !*((_QWORD *)this + 68) )
      {
        v15 = *(__int64 (__fastcall **)(CProgressTimer *__hidden, unsigned __int64 *))(**((_QWORD **)this + 58) + 40LL);
        if ( v15 == CProgressTimer::GetMillisecondsProgress )
          CProgressTimer::GetMillisecondsProgress(*((CProgressTimer **)this + 58), (unsigned __int64 *)this + 68);
        else
          ((void (__fastcall *)(_QWORD, char *, PPROG_INVOKE_SETTING, PVOID))v15)(
            *((_QWORD *)this + 58),
            (char *)this + 544,
            pInvokeSetting,
            Args);
        v2 = pInvokeSetting;
        v6 = (unsigned __int64)Args;
      }
      if ( v6 > (unsigned __int64)v2 )
      {
        LODWORD(v3) = 1000;
      }
      else
      {
LABEL_9:
        if ( v2 )
        {
          if ( (*(_BYTE *)(*((_QWORD *)this + 31) + 168LL) & 4) != 0 )
          {
            if ( !*((_QWORD *)this + 67) )
              *((_QWORD *)this + 67) = v2;
            v3 = 1000 * ((unsigned __int64)v2 - v6) / *((_QWORD *)this + 67);
          }
          else
          {
            LODWORD(v3) = 1000 * v6 / (unsigned __int64)v2;
          }
        }
      }
    }
  }
  v9 = *((_QWORD *)this + 31);
  v10 = 0;
  v11 = *(_DWORD *)(v9 + 168);
  if ( (v11 & 2) != 0
    || (*(_BYTE *)(v9 + 112) & 0x20) != 0
    || (v11 & 0x10) != 0
    || *(_DWORD *)(v9 + 136)
    || !v2
    || v6 > (unsigned __int64)v2 )
  {
    v10 = 1;
  }
  if ( *((_DWORD *)this + 95) != v10 )
  {
    v14 = (HWND)*((_QWORD *)this + 35);
    *((_DWORD *)this + 95) = v10;
    SendMessageW(v14, 0x40Au, v10, 0LL);
    SHSetWindowBits(v14, 4294967280LL, 8LL, v10 != 0 ? 8 : 0);
    SendMessageW(*((HWND *)this + 35), 0x401u, 0LL, 65536000LL);
    if ( v10 )
    {
      if ( (int)CProgressDialogUI::_EnsureTaskbarProgress(this) >= 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 33) + 80LL))(
          *((_QWORD *)this + 33),
          *((_QWORD *)this + 34),
          1LL);
    }
    else if ( (int)v3 > -1 )
    {
      SendMessageW(*((HWND *)this + 35), 0x402u, (int)v3, 0LL);
    }
  }
  if ( !*((_DWORD *)this + 95) )
  {
    SendMessageW(*((HWND *)this + 35), 0x402u, (int)v3, 0LL);
    if ( (int)CProgressDialogUI::_EnsureTaskbarProgress(this) >= 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD, PVOID, PPROG_INVOKE_SETTING))(**((_QWORD **)this + 33) + 72LL))(
        *((_QWORD *)this + 33),
        *((_QWORD *)this + 34),
        Args,
        pInvokeSetting);
  }
  LOBYTE(v9) = *(_BYTE *)(*((_QWORD *)this + 31) + 112LL) & 0x10;
  v12 = (_BYTE)v9 != 0;
  if ( *((_DWORD *)this + 96) != v12 )
  {
    *((_DWORD *)this + 96) = v12;
    v16 = (_BYTE)v9 != 0;
    v17 = StrToID(L"progressbar", v9);
    Descendent = DirectUI::Element::FindDescendent(this, v17);
    DirectUI::Element::SetVisible(Descendent, v16);
  }
  return v5;
}
