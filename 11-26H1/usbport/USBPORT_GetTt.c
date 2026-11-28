/*
 * XREFs of USBPORT_GetTt @ 0x18003DA98
 * Callers:
 *     USBPORT_NeoCreateDevice @ 0x18003DE84 (USBPORT_NeoCreateDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_ReferenceTt @ 0x18003E660 (USBPORT_ReferenceTt.c)
 */

_QWORD *__fastcall USBPORT_GetTt(__int64 a1, __int64 a2, unsigned __int16 a3, __int64 a4)
{
  __int64 v5; // r15
  _QWORD *v8; // rbx
  unsigned int v9; // eax
  _QWORD *v10; // rdi
  __int64 v11; // rdx
  signed __int32 v12; // ecx
  unsigned int v13; // r8d
  __int64 v14; // rdx
  __int64 v15; // r8

  v5 = a3;
  v8 = 0LL;
  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v9 = *(_DWORD *)(a2 + 192);
  if ( v9 )
  {
    v10 = *(_QWORD **)(a2 + 200);
    if ( v10 != (_QWORD *)(a2 + 200) )
    {
      if ( v9 <= 1 )
      {
        v8 = v10 - 2;
        USBPORT_AssertSig((ULONG_PTR)(v10 - 2), *((_DWORD *)v10 - 4), 0x54546368u);
LABEL_10:
        if ( v8 && (USBPORT_ReferenceTt(a1, v8, a4, 1414821476LL) & 0xC0000000) == 0xC0000000 )
          v8 = 0LL;
      }
      else if ( v10 )
      {
        while ( 1 )
        {
          v8 = 0LL;
          if ( v10 == (_QWORD *)(a2 + 200) )
            break;
          v8 = v10 - 2;
          USBPORT_AssertSig((ULONG_PTR)(v10 - 2), *((_DWORD *)v10 - 4), 0x54546368u);
          if ( *((_WORD *)v10 - 3) != (_WORD)v5 )
          {
            v10 = (_QWORD *)*v10;
            v8 = 0LL;
            if ( v10 )
              continue;
          }
          goto LABEL_10;
        }
      }
    }
  }
  v11 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 24), 0xFFFFFFFF);
    v13 = *(_DWORD *)(v11 + 32);
    v14 = *(_QWORD *)(v11 + 40);
    v15 = 32LL * ((v12 - 1) & v13);
    *(_DWORD *)(v15 + v14) = 1632916583;
    *(_QWORD *)(v15 + v14 + 8) = a2;
    *(_QWORD *)(v15 + v14 + 16) = v5;
    *(_QWORD *)(v15 + v14 + 24) = v8;
  }
  return v8;
}
