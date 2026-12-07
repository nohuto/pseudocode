/*
 * XREFs of GreGetObjectOwner
 * Callers:
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?bDeleteSurface@SURFACE@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@W4_CLEANUPTYPE@@H@Z
 *     ?DestroyProcessesObjects@@YAXPEAUtagPROCESSINFO@@@Z
 *     NtGdiDeleteObjectApp
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall GreGetObjectOwner(unsigned int a1, int a2)
{
  unsigned int v4; // ebx
  __int64 SessionState; // rax
  __int64 v6; // rax

  v4 = -2147483614;
  SessionState = W32GetSessionState();
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(SessionState + 88) + 8LL) + 16LL))(
         *(_QWORD *)(*(_QWORD *)(SessionState + 88) + 8LL),
         (unsigned __int16)a1 | (a1 >> 8) & 0xFF0000);
  if ( v6 && *(unsigned __int8 *)(v6 + 14) == a2 && *(_WORD *)(v6 + 12) == HIWORD(a1) )
  {
    return *(_DWORD *)(v6 + 8) & 0xFFFFFFFE;
  }
  return v4;
}
