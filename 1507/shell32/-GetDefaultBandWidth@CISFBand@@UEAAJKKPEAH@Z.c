/*
 * XREFs of ?GetDefaultBandWidth@CISFBand@@UEAAJKKPEAH@Z @ 0x180537110
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CISFBand::GetDefaultBandWidth(CISFBand *this, __int64 a2, __int64 a3, int *a4)
{
  unsigned int v6; // ebp
  HWND v7; // rcx
  unsigned int v8; // eax
  int v9; // ecx
  unsigned int v10; // edx
  int v11; // eax
  int v12; // ebx
  bool v13; // zf
  int v14; // ecx

  v6 = -2147024809;
  if ( a4 )
  {
    v6 = -2147467259;
    if ( (*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this - 46) + 288LL))((char *)this - 368) )
    {
      if ( (*((_DWORD *)this + 8) & 0x2000) == 0 )
      {
        v7 = (HWND)*((_QWORD *)this - 17);
        v6 = 0;
        if ( v7 )
          v8 = SendMessageW(v7, 0x43Au, 0LL, 0LL);
        else
          v8 = 1048592;
        v9 = (*((_DWORD *)this - 2) >> 14) & 1;
        if ( v9 )
          v8 >>= 16;
        v10 = (unsigned __int16)v8;
        if ( !v9 )
        {
          v11 = 88;
          if ( v10 < 0x58 )
            v11 = v10;
          v10 = v11;
        }
        v12 = v10 * (v9 != 0 ? 1 : 4);
        if ( *((_QWORD *)this - 18) )
        {
          v13 = v9 == 0;
          v14 = 20;
          if ( v13 )
            v14 = 2;
          v12 += 2 * (3 * GetSystemMetrics(v14) / 4);
        }
        *a4 = v12;
      }
    }
  }
  return v6;
}
