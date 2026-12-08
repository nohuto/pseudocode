/*
 * XREFs of ?_HandleUpdateErrorStringForContractMode@DevicesUI@@AEAAXXZ
 * Callers:
 *     ?_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z
 * Callees:
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z
 *     __security_check_cookie
 */

void __fastcall DevicesUI::_HandleUpdateErrorStringForContractMode(DevicesUI *this)
{
  int v1; // eax
  UINT v2; // ebx
  __int64 v4; // rcx
  int v5; // edx
  int v6; // eax
  WCHAR Buffer[256]; // [rsp+20h] [rbp-218h] BYREF

  v1 = *((_DWORD *)this + 82);
  v2 = 0;
  if ( v1 == -1 )
  {
LABEL_6:
    LOBYTE(v2) = *((_DWORD *)this + 114) != 1;
    v2 += 9539;
    SetDescendentLayoutPos(this, L"eProgressArea", 0xFFFFFFFD, 0);
    goto LABEL_7;
  }
  if ( v1 )
  {
    if ( v1 != 1 && v1 != 3 )
    {
      if ( v1 != 4 )
      {
        goto LABEL_7;
      }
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
        v5 = *((_DWORD *)this + 114);
        if ( *(_DWORD *)(v4 + 4) + *(_DWORD *)(v4 + 8) )
        {
          v6 = 9539;
          if ( v5 != 1 )
          {
            v6 = 0;
          }
          v2 = v6;
        }
        else if ( v5 == 1 )
        {
          v2 = 9542;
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
    {
      DirectUI::Element::SetContentString(*((_QWORD *)this + 61), (__int64)Buffer);
    }
  }
}
