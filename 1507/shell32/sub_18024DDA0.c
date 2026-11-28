/*
 * XREFs of sub_18024DDA0 @ 0x18024DDA0
 * Callers:
 *     SHStartNetConnectionDialogW @ 0x18024E550 (SHStartNetConnectionDialogW.c)
 *     SHStartNetDisconnectionDialog @ 0x18024E570 (SHStartNetDisconnectionDialog.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall sub_18024DDA0(void *a1, __int64 a2, int a3, char *a4)
{
  char v7; // r15
  int v8; // esi
  void *v9; // rbx
  void *pData; // [rsp+20h] [rbp-28h] BYREF

  v7 = (char)a1;
  v8 = CTLocalAllocPolicy::Alloc(a1, 64, 0x220uLL, &pData);
  if ( v8 >= 0 )
  {
    v9 = pData;
    *(_QWORD *)pData = a2;
    *((_DWORD *)v9 + 132) = a3;
    *((_BYTE *)v9 + 532) = v7;
    if ( a4 )
      StringCchCopyW((char *)v9 + 8, 260LL, a4);
    GetCursorPos((LPPOINT)v9 + 67);
    if ( !SHCreateThread((LPTHREAD_START_ROUTINE)_NetConnectDisconnectThreadProc, v9, 0xCu, 0LL) )
      LocalFree(v9);
  }
  return (unsigned int)v8;
}
