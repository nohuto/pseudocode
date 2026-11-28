/*
 * XREFs of ?WlAccessibilitypDeleteSATKey@@YAKK@Z @ 0x1400167A8
 * Callers:
 *     ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140046708 (-WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z @ 0x140016850 (-WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z @ 0x14005D624 (-SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z.c)
 */

unsigned int __fastcall WlAccessibilitypDeleteSATKey(unsigned int a1)
{
  unsigned int result; // eax
  HKEY v2; // rcx
  unsigned int v3; // ebx
  HANDLE ProcessHeap; // rax
  LPVOID lpMem; // [rsp+38h] [rbp+10h] BYREF

  lpMem = 0LL;
  result = WlAccessibilitypConstructSATKeyName(a1, (unsigned __int16 **)&lpMem);
  if ( !result )
  {
    v3 = SafeRegDeleteTree(v2, (const unsigned __int16 *)lpMem);
    if ( v3 == 2 )
    {
      v3 = 0;
    }
    else if ( v3
           && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, v3);
    }
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
    return v3;
  }
  return result;
}
