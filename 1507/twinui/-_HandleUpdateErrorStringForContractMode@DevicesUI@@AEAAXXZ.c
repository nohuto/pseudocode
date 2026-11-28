/*
 * XREFs of ?_HandleUpdateErrorStringForContractMode@DevicesUI@@AEAAXXZ @ 0x1805A3054
 * Callers:
 *     ?_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z @ 0x1805A53F0 (-_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z @ 0x1805A1F08 (-SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z.c)
 *     ?_IsPlayToSourceProtected@@YA_NPEAUDeviceFlow@@@Z @ 0x1805A3598 (-_IsPlayToSourceProtected@@YA_NPEAUDeviceFlow@@@Z.c)
 */

void __fastcall DevicesUI::_HandleUpdateErrorStringForContractMode(DevicesUI *this)
{
  int v1; // eax
  UINT v2; // ebx
  __int64 v4; // rcx
  WCHAR Buffer[256]; // [rsp+20h] [rbp-218h] BYREF

  v1 = *((_DWORD *)this + 80);
  v2 = 0;
  if ( v1 == -1 )
  {
LABEL_6:
    LOBYTE(v2) = *((_DWORD *)this + 114) != 1;
    v2 += 9539;
    SetDescendentLayoutPos(this, L"eProgressArea", -3, 0);
    goto LABEL_7;
  }
  if ( v1 )
  {
    if ( v1 != 1 && v1 != 3 )
    {
      if ( v1 != 4 )
        goto LABEL_7;
      goto LABEL_6;
    }
    LOBYTE(v2) = *((_DWORD *)this + 114) != 1;
    v2 += 9536;
  }
  else
  {
    v4 = *((_QWORD *)this + 86);
    if ( *(_BYTE *)v4 )
    {
      if ( *(_BYTE *)(v4 + 1) )
      {
        if ( *(_DWORD *)(v4 + 4) + *(_DWORD *)(v4 + 8) )
        {
          if ( *((_DWORD *)this + 114) == 1 )
            v2 = 9539;
          else
            v2 = _IsPlayToSourceProtected((struct DeviceFlow *)v4) ? 9544 : 9540;
        }
        else if ( *((_DWORD *)this + 114) == 1 )
        {
          v2 = 9542;
        }
        else
        {
          v2 = _IsPlayToSourceProtected((struct DeviceFlow *)v4) + 9543;
        }
      }
      else
      {
        LOBYTE(v2) = *((_DWORD *)this + 114) != 1;
        v2 += 9539;
      }
    }
    else
    {
      LOBYTE(v2) = *((_DWORD *)this + 114) != 1;
      v2 += 9533;
    }
  }
LABEL_7:
  if ( v2 != *((_DWORD *)this + 132) )
  {
    *((_DWORD *)this + 132) = v2;
    if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v2, Buffer, 255) - 1) <= 0xFE )
      DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 61), (const unsigned __int16 *)Buffer);
  }
}
