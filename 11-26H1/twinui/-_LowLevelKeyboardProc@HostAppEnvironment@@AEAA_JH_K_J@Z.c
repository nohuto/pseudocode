/*
 * XREFs of ?_LowLevelKeyboardProc@HostAppEnvironment@@AEAA_JH_K_J@Z @ 0x1803A55F0
 * Callers:
 *     ?s_LowLevelKeyboardProc@HostAppEnvironment@@SA_JH_K_J@Z @ 0x1803A5B10 (-s_LowLevelKeyboardProc@HostAppEnvironment@@SA_JH_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ?_IsHotKeyFiltered@HostAppEnvironment@@AEAA_NK@Z @ 0x1803A559C (-_IsHotKeyFiltered@HostAppEnvironment@@AEAA_NK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Hostapp_BlockWinKey@@@details@wil@@QEAA_NXZ @ 0x1803A5AAC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Hostapp_BlockWinKey@@@details@wil.c)
 */

LRESULT __fastcall HostAppEnvironment::_LowLevelKeyboardProc(HostAppEnvironment *this, int a2, WPARAM a3, LPARAM a4)
{
  __int64 v8; // rdi
  DWORD TickCount; // eax
  HostAppEnvironment *v10; // rcx
  WORD v11; // cx
  SHORT AsyncKeyState; // bx
  HostAppEnvironment *v13; // rcx
  tagINPUT pInputs; // [rsp+20h] [rbp-69h] BYREF
  int v16; // [rsp+48h] [rbp-41h]
  __int16 v17; // [rsp+50h] [rbp-39h]
  __int16 v18; // [rsp+52h] [rbp-37h]
  int v19; // [rsp+54h] [rbp-35h]
  int v20; // [rsp+70h] [rbp-19h]
  WORD v21; // [rsp+78h] [rbp-11h]
  int v22; // [rsp+7Ch] [rbp-Dh]

  if ( a2 )
    return CallNextHookEx(0LL, a2, a3, a4);
  v8 = 1LL;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hostapp_BlockWinKey>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Hostapp_BlockWinKey>::GetImpl'::`2'::impl) )
    goto LABEL_24;
  TickCount = GetTickCount();
  LOBYTE(v10) = *((_BYTE *)this + 35);
  if ( (_BYTE)v10 && *((_BYTE *)this + 36) && *((_DWORD *)this + 10) && TickCount - *((_DWORD *)this + 10) > 0x3E8 )
  {
    *(_WORD *)((char *)this + 35) = 0;
    LOBYTE(v10) = 0;
    *((_WORD *)this + 19) = 0;
  }
  *((_DWORD *)this + 10) = TickCount;
  if ( (*(_BYTE *)(a4 + 8) & 0x10) != 0 )
  {
LABEL_24:
    AsyncKeyState = GetAsyncKeyState(91);
    if ( (((unsigned __int16)AsyncKeyState | (unsigned __int16)GetAsyncKeyState(92)) & 0x8000) != 0
      && HostAppEnvironment::_IsHotKeyFiltered(v13, *(_DWORD *)a4) )
    {
      return v8;
    }
    return CallNextHookEx(0LL, a2, a3, a4);
  }
  if ( *(_DWORD *)a4 != 91 && *(_DWORD *)a4 != 92 )
  {
    if ( (_BYTE)v10 && ((a3 - 256) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
    {
      if ( HostAppEnvironment::_IsHotKeyFiltered(v10, *(_DWORD *)a4) )
        return v8;
      if ( !*((_BYTE *)this + 36) )
      {
        memset_0(&pInputs, 0, 0x78uLL);
        v11 = *((_WORD *)this + 19);
        v17 = *(_WORD *)a4;
        v18 = *(_WORD *)(a4 + 4);
        pInputs.type = 1;
        pInputs.ki.wVk = v11;
        v16 = 1;
        if ( (*(_BYTE *)(a4 + 8) & 1) != 0 )
          v19 |= 1u;
        v21 = v11;
        v20 = 1;
        v22 = 2;
        SendInput(3u, &pInputs, 40);
        *((_BYTE *)this + 36) = 1;
        return v8;
      }
    }
    goto LABEL_24;
  }
  if ( ((a3 - 256) & 0xFFFFFFFFFFFFFFFBuLL) != 0 )
  {
    if ( ((a3 - 257) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
    {
      *((_DWORD *)this + 11) = *(_DWORD *)(a4 + 12);
      *(_WORD *)((char *)this + 35) = 0;
      *((_WORD *)this + 19) = 0;
    }
  }
  else if ( !(_BYTE)v10 && *(_DWORD *)(a4 + 12) > (unsigned int)(*((_DWORD *)this + 11) + 100) )
  {
    *((_BYTE *)this + 35) = 1;
    *((_WORD *)this + 19) = *(_WORD *)a4;
    *((_BYTE *)this + 36) = 0;
  }
  return v8;
}
