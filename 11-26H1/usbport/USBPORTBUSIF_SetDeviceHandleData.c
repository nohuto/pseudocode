/*
 * XREFs of USBPORTBUSIF_SetDeviceHandleData @ 0x180030750
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORTBUSIF_SetDeviceHandleData(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  _WORD *v7; // rdx
  unsigned int v8; // ecx
  unsigned int v9; // r8d
  _WORD *v10; // r9

  USBPORT_AssertSig(*(_QWORD *)(*(_QWORD *)(a1 + 56) + 64LL), **(_DWORD **)(*(_QWORD *)(a1 + 56) + 64LL), 0x4F444648u);
  if ( a3 )
  {
    if ( a2 )
    {
      *(_QWORD *)(a2 + 240) = a3;
      v5 = *(_QWORD *)(a3 + 24);
      if ( v5 )
      {
        v6 = *(_QWORD *)(v5 + 8);
        if ( v6 )
        {
          v7 = *(_WORD **)(v6 + 64);
          if ( (*(_WORD *)(v6 + 56) & 0xFFFEu) <= 0x20 )
          {
            v8 = 0;
            v9 = *(unsigned __int16 *)(v6 + 56) >> 1;
            if ( !v9 )
              return;
          }
          else
          {
            v8 = 0;
            v9 = 16;
          }
          v10 = (_WORD *)(a2 + 248);
          do
          {
            if ( !v7 )
              break;
            ++v8;
            *v10++ = *v7++;
          }
          while ( v8 < v9 );
        }
      }
    }
  }
}
