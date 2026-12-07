/*
 * XREFs of ?WlAccessibilitypDeleteSATKey@@YAKK@Z
 * Callers:
 *     ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callees:
 *     ?SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z
 *     ?WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z
 *     WPP_SF_d
 */

__int64 __fastcall WlAccessibilitypDeleteSATKey(unsigned int a1)
{
  __int64 result; // rax
  HKEY v2; // rcx
  unsigned int v3; // ebx
  HANDLE ProcessHeap; // rax
  LPVOID lpMem; // [rsp+38h] [rbp+10h] BYREF

  lpMem = 0LL;
  result = WlAccessibilitypConstructSATKeyName(a1, (unsigned __int16 **)&lpMem);
  if ( !(_DWORD)result )
  {
    v3 = SafeRegDeleteTree(v2, (unsigned __int16 *)lpMem);
    if ( v3 == 2 )
    {
      v3 = 0;
    }
    else if ( v3
           && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, v3);
    }
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
    return v3;
  }
  return result;
}
