/*
 * XREFs of CPL_Open
 * Callers:
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z
 * Callees:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z
 *     __security_check_cookie
 *     CPL_LaunchRunDLLProcess
 */

__int64 __fastcall CPL_Open(unsigned __int16 *a1, HWND a2, int a3, struct IUnknown *a4)
{
  unsigned __int16 *v7; // rdi
  unsigned int v8; // ebx
  unsigned int v10[4]; // [rsp+40h] [rbp-258h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-248h] BYREF

  v7 = a1;
  if ( (unsigned __int64)a1 < 0x10000 )
  {
    v8 = 0;
    if ( !LoadStringW(g_hinst, (UINT)a1, Buffer, 260) )
    {
      return v8;
    }
    v7 = Buffer;
  }
  v10[0] = 0;
  if ( a3 )
  {
    return (unsigned int)CPL_LaunchRunDLLProcess((__int64)v7, a2, a3, (HINSTANCE)a4);
  }
  v8 = CPL_SwitchToOrLaunch(0LL, (HINSTANCE)a2, v7, 1, 2, v10, a4);
  if ( !v8 && v10[0] != 1223 )
  {
    return (unsigned int)CPL_LaunchRunDLLProcess((__int64)v7, a2, a3, (HINSTANCE)a4);
  }
  return v8;
}
