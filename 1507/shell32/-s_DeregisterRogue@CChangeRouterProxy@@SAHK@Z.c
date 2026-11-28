/*
 * XREFs of ?s_DeregisterRogue@CChangeRouterProxy@@SAHK@Z @ 0x180151EF0
 * Callers:
 *     SHChangeNotifyDeregister @ 0x1800C2D80 (SHChangeNotifyDeregister.c)
 * Callees:
 *     ?SendMessageWithoutHanging@@YAHPEAUHWND__@@I_K_JW4SMWOH@@I@Z @ 0x1800B9D2C (-SendMessageWithoutHanging@@YAHPEAUHWND__@@I_K_JW4SMWOH@@I@Z.c)
 *     _SCNGetWindow @ 0x1800C8684 (_SCNGetWindow.c)
 */

__int64 __fastcall CChangeRouterProxy::s_DeregisterRogue(unsigned int a1)
{
  unsigned int v2; // ebx
  HWND v3; // rdi
  DWORD CurrentProcessId; // eax

  v2 = 0;
  v3 = (HWND)SCNGetWindow(0);
  if ( v3 )
  {
    CurrentProcessId = GetCurrentProcessId();
    return (unsigned int)SendMessageWithoutHanging(v3, 0x409u, a1, CurrentProcessId, 0, 0x1388u);
  }
  return v2;
}
