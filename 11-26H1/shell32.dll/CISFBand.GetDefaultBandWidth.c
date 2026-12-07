/*
 * XREFs of ?GetDefaultBandWidth@CISFBand@@UEAAJKKPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CISFBand::GetDefaultBandWidth(CISFBand *this, __int64 a2, __int64 a3, int *a4)
{
  unsigned int v6; // esi
  HWND v7; // rcx
  unsigned int v8; // edx
  unsigned int v9; // eax
  int v10; // ecx
  int v11; // ebx
  bool v12; // zf
  int v13; // ecx

  v6 = -2147024809;
  if ( a4 )
  {
    v6 = -2147467259;
    if ( (*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this - 47) + 288LL))((char *)this - 376) )
    {
      if ( (*((_DWORD *)this + 8) & 0x2000) == 0 )
      {
        v7 = (HWND)*((_QWORD *)this - 17);
        v6 = 0;
        if ( v7 )
        {
          v8 = SendMessageW(v7, 0x43Au, 0LL, 0LL);
        }
        else
        {
          v8 = 1048592;
        }
        v9 = HIWORD(v8);
        v10 = *((_DWORD *)this - 2) & 0x4000;
        if ( v10 || (LOWORD(v9) = v8, v11 = 88, (unsigned __int16)v8 < 0x58u) )
        {
          v11 = (unsigned __int16)v9;
        }
        if ( !v10 )
        {
          v11 *= 4;
        }
        if ( *((_QWORD *)this - 18) )
        {
          v12 = v10 == 0;
          v13 = 20;
          if ( v12 )
          {
            v13 = 2;
          }
          v11 += 2 * (3 * GetSystemMetrics(v13) / 4);
        }
        *a4 = v11;
      }
    }
  }
  return v6;
}
