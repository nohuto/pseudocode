/*
 * XREFs of USBPORT_RootHub_Endpoint0 @ 0x180014504
 * Callers:
 *     USBPORT_Rh_CtrlEp_Worker @ 0x1800150D4 (USBPORT_Rh_CtrlEp_Worker.c)
 * Callees:
 *     USBPORT_RootHub_ClassCommand @ 0x1800146A0 (USBPORT_RootHub_ClassCommand.c)
 *     USBPORT_RootHub_AsyncCommand @ 0x18003AF94 (USBPORT_RootHub_AsyncCommand.c)
 *     USBPORT_RootHub_StandardCommand @ 0x18003B948 (USBPORT_RootHub_StandardCommand.c)
 */

__int64 __fastcall USBPORT_RootHub_Endpoint0(__int64 a1, ULONG_PTR a2)
{
  _DWORD *v2; // rsi
  int v5; // r9d
  __int64 v6; // rbp
  __int64 v7; // rcx
  PVOID v8; // rax
  PVOID v9; // r8
  __int64 v10; // rdx
  unsigned int v11; // eax
  unsigned int v12; // edx
  int v14; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_DWORD **)(a1 + 64);
  if ( *v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  if ( *(_DWORD *)(a2 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x43787254uLL, 0LL);
  v5 = *(_DWORD *)(a2 + 356);
  v6 = *(_QWORD *)(a2 + 232);
  if ( v5 )
  {
    v7 = *(_QWORD *)(v6 + 48);
    if ( (*(_BYTE *)(v7 + 10) & 5) != 0 )
    {
      v9 = *(PVOID *)(v7 + 24);
    }
    else
    {
      v8 = MmMapLockedPagesSpecifyCache((PMDL)v7, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
      v5 = *(_DWORD *)(a2 + 356);
      v9 = v8;
    }
  }
  else
  {
    v9 = 0LL;
    v5 = 0;
  }
  v10 = v6 + 128;
  v14 = v5;
  if ( (*(_BYTE *)(v6 + 128) & 0x60) != 0 )
  {
    if ( (*(_BYTE *)(v6 + 128) & 0x60) == 0x20 )
    {
      if ( (v2[330] & 0x4000) == 0 || *(_BYTE *)(v6 + 129) == 6 )
        v11 = USBPORT_RootHub_ClassCommand(a1, v10, v9, &v14);
      else
        v11 = USBPORT_RootHub_AsyncCommand(a1, v10, (_DWORD)v9, v5, a2);
      v12 = v11;
      if ( !v11 )
        *(_DWORD *)(a2 + 196) = v14;
    }
    else
    {
      return 2;
    }
  }
  else
  {
    v12 = USBPORT_RootHub_StandardCommand(a1, v10, v9, &v14);
    if ( !v12 )
      *(_DWORD *)(a2 + 196) = v14;
  }
  return v12;
}
