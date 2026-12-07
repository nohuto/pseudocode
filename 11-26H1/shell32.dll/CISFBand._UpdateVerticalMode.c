/*
 * XREFs of ?_UpdateVerticalMode@CISFBand@@IEAAXH@Z
 * Callers:
 *     ?GetBandInfo@CISFBand@@UEAAJKKPEAUDESKBANDINFO@@@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall CISFBand::_UpdateVerticalMode(CISFBand *this, int a2)
{
  unsigned int v2; // edi
  bool v4; // zf
  __int64 v5; // rcx
  unsigned int v6; // ecx
  unsigned int v7; // edi
  unsigned int v8; // ebp
  LPARAM lParam[2]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v10; // [rsp+30h] [rbp-48h]
  __int128 v11; // [rsp+40h] [rbp-38h]

  v2 = *((_DWORD *)this + 118);
  v4 = *((_QWORD *)this + 42) == 0LL;
  *((_DWORD *)this + 118) = (a2 != 0 ? 0x4000 : 0) | v2 & 0xFFFFBFFF;
  if ( !v4 )
  {
    SHSetWindowBits(*((_QWORD *)this + 9), 4294967280LL, 1LL, (a2 != 0 ? 0x4000 : 0) == 0);
  }
  v5 = *((_QWORD *)this + 43);
  if ( v5 )
  {
    SHSetWindowBits(v5, 4294967280LL, 640LL, (*((_DWORD *)this + 118) & 0x4000) != 0 ? 640 : 512);
    v6 = *((_DWORD *)this + 118);
    if ( ((v2 >> 14) & 1) != ((v6 >> 14) & 1) && (v6 & 0x1000) != 0 )
    {
      v7 = 0;
      v8 = SendMessageW(*((HWND *)this + 43), 0x418u, 0LL, 0LL);
      lParam[1] = 0LL;
      lParam[0] = 0x8000000800000030uLL;
      v10 = 0LL;
      v11 = 0LL;
      if ( v8 )
      {
        do
        {
          if ( SendMessageW(*((HWND *)this + 43), 0x43Fu, v7, (LPARAM)lParam) != -1 )
          {
            if ( (*((_DWORD *)this + 118) & 0x4000) != 0 )
            {
              BYTE1(v10) &= ~0x10u;
            }
            else
            {
              BYTE1(v10) |= 0x10u;
            }
            SendMessageW(*((HWND *)this + 43), 0x440u, v7, (LPARAM)lParam);
          }
          ++v7;
        }
        while ( v7 < v8 );
      }
    }
  }
}
