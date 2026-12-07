/*
 * XREFs of ?SetBandInfoSFB@CISFBand@@UEAAJPEAUBANDINFOSFB@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_BandInfoChanged@CToolBand@@IEAAJXZ
 */

__int64 __fastcall CISFBand::SetBandInfoSFB(CISFBand *this, struct BANDINFOSFB *a2)
{
  unsigned int v4; // esi
  int v5; // r8d
  unsigned int v6; // edx
  COLORREF crBkgnd; // eax
  __int64 v8; // rcx
  COLORREF crBtnDk; // eax
  int v10; // edx

  v4 = -2147467261;
  if ( a2 )
  {
    v4 = -2147024809;
    if ( (a2->dwMask & 0xFFFFFFC0) == 0
      && ((a2->dwMask & 4) == 0 || (a2->wViewMode & 0xFFFC) == 0)
      && (a2->dwMask & 0x18) == 0 )
    {
      v4 = 0;
      if ( (a2->dwMask & 1) != 0 )
      {
        if ( (a2->dwStateMask & 1) != 0 )
        {
          v5 = *((_DWORD *)this + 60) ^ ((unsigned __int8)(8 * LOBYTE(a2->dwState)) ^ (unsigned __int8)*((_DWORD *)this + 60)) & 8;
          *((_DWORD *)this + 60) = v5;
        }
        else
        {
          v5 = *((_DWORD *)this + 60);
        }
        if ( (a2->dwStateMask & 2) != 0 )
        {
          *((_DWORD *)this + 50) = *((_DWORD *)this + 50) & 0xFFFFFEFF | ((a2->dwState & 2) << 7);
        }
        if ( (a2->dwStateMask & 4) != 0 )
        {
          *((_DWORD *)this + 50) = *((_DWORD *)this + 50) & 0xFFFFFFFE | (a2->dwState >> 2) & 1;
        }
        if ( (a2->dwStateMask & 0x20) != 0 )
        {
          v6 = ((a2->dwState & 0x20) != 0 ? 0x10 : 0) | v5 & 0xFFFFFFEF;
          *((_DWORD *)this + 60) = v6;
        }
        else
        {
          v6 = v5;
        }
        if ( (a2->dwStateMask & 0x40) != 0 )
        {
          v6 = ((a2->dwState & 0x40) != 0 ? 0x80 : 0) | v6 & 0xFFFFFF7F;
          *((_DWORD *)this + 60) = v6;
        }
        if ( (a2->dwStateMask & 0x80) != 0 )
        {
          *((_DWORD *)this + 50) = *((_DWORD *)this + 50) & 0xFFFFF7FF | (16 * (a2->dwState & 0x80));
        }
        if ( (a2->dwStateMask & 0x100) != 0 )
        {
          *((_DWORD *)this + 60) = ((a2->dwState & 0x100) != 0 ? 0x200 : 0) | v6 & 0xFFFFFDFF;
        }
      }
      if ( (a2->dwMask & 2) != 0 )
      {
        crBkgnd = a2->crBkgnd;
        *((_DWORD *)this + 60) |= 0x20u;
        v8 = *((_QWORD *)this + 9);
        *((_DWORD *)this + 64) = crBkgnd;
        if ( v8 )
        {
          SHSetWindowBits(v8, 4294967280LL, 0x2000LL, 0x2000LL);
        }
        if ( *((_QWORD *)this + 8) )
        {
          SendMessageW(*((HWND *)this - 25), 0x1404u, 0LL, *((unsigned int *)this + 64));
        }
      }
      if ( (a2->dwMask & 0x20) != 0 )
      {
        *((_DWORD *)this + 65) = a2->crBtnLt;
        crBtnDk = a2->crBtnDk;
        *((_DWORD *)this + 60) |= 0x40u;
        *((_DWORD *)this + 66) = crBtnDk;
      }
      v10 = *((_DWORD *)this + 60);
      if ( (a2->dwMask & 4) != 0 )
      {
        v10 |= 2u;
        *((_DWORD *)this + 50) ^= (*((_DWORD *)this + 50) ^ (a2->wViewMode << 27)) & 0x18000000;
        *((_DWORD *)this + 60) = v10;
      }
      if ( (v10 & 4) != 0 )
      {
        CToolBand::_BandInfoChanged((CISFBand *)((char *)this - 272));
      }
    }
  }
  return v4;
}
