/*
 * XREFs of MPf_StartController @ 0x180029384
 * Callers:
 *     USBPORT_StartDevice @ 0x18002BD9C (USBPORT_StartDevice.c)
 *     USBPORT_ResumeUsbController @ 0x18003868C (USBPORT_ResumeUsbController.c)
 *     USBPORT_TurnUsbControllerOn @ 0x180039870 (USBPORT_TurnUsbControllerOn.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

__int64 __fastcall MPf_StartController(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // r9d
  _BYTE *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 i; // rcx
  _BYTE *v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rcx
  signed __int32 v13; // eax
  unsigned int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // rdx

  v5 = 5;
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 1096) + 128LL) )
  {
    *(_BYTE *)(a2 + 69) = 0;
    if ( (a3 & 1) != 0 )
      *(_BYTE *)(a2 + 69) = 1;
    if ( (a3 & 2) != 0 )
      *(_DWORD *)(a1 + 1328) |= 0x2000u;
    v6 = *(_BYTE **)(a2 + 56);
    if ( v6 )
    {
      v7 = *(_QWORD *)(a1 + 1096);
      v8 = *(unsigned int *)(v7 + 92);
      if ( *(_DWORD *)(v7 + 92) )
      {
        do
        {
          *v6++ = 0;
          --v8;
        }
        while ( v8 );
      }
    }
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a2 + 76); i = (unsigned int)(i + 1) )
    {
      v10 = *(_BYTE **)(a2 + 8 * i + 80);
      if ( v10 )
      {
        v11 = *(_QWORD *)(a1 + 1096);
        a3 = *(unsigned int *)(v11 + 4 * i + 652);
        if ( *(_DWORD *)(v11 + 4 * i + 652) )
        {
          do
          {
            *v10++ = 0;
            --a3;
          }
          while ( a3 );
        }
      }
    }
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(*(_QWORD *)(a1 + 1096) + 128LL))(
           *(_QWORD *)(a1 + 1088),
           a2,
           a3,
           5LL);
  }
  *(_DWORD *)(a1 + 1328) &= ~0x2000u;
  *(_BYTE *)(a2 + 69) = 0;
  v12 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 64LL);
  if ( *(_QWORD *)(v12 + 40) )
  {
    v13 = _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 24), 0xFFFFFFFF);
    v14 = *(_DWORD *)(v12 + 32);
    v15 = *(_QWORD *)(v12 + 40);
    v16 = 32LL * ((v13 - 1) & v14);
    *(_DWORD *)(v16 + v15) = 1414754413;
    *(_QWORD *)(v16 + v15 + 8) = v5;
    *(_QWORD *)(v16 + v15 + 16) = 0LL;
    *(_QWORD *)(v16 + v15 + 24) = 0LL;
  }
  return (unsigned int)v5;
}
