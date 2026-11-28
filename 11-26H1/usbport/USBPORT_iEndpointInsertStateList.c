/*
 * XREFs of USBPORT_iEndpointInsertStateList @ 0x18001DD24
 * Callers:
 *     USBPORT_SetEp_PAUSE @ 0x1800143C8 (USBPORT_SetEp_PAUSE.c)
 *     USBPORT_SetEp_REMOVE @ 0x180023684 (USBPORT_SetEp_REMOVE.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_iReferenceEndpoint @ 0x18001DE30 (USBPORT_iReferenceEndpoint.c)
 */

__int64 __fastcall USBPORT_iEndpointInsertStateList(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // r14
  _QWORD *v5; // rbx
  int v6; // r8d
  __int64 v8; // r9
  signed __int32 v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rdx
  _QWORD *v12; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v5 = (_QWORD *)(a2 + 328);
  if ( *(_QWORD *)(a2 + 328) && *(_QWORD *)(a2 + 336) )
  {
    return (unsigned int)-1073741823;
  }
  else
  {
    v6 = USBPORT_iReferenceEndpoint(a1, a2, (int)a2 + 576, a2, 1953714245);
    if ( v6 >= 0 )
    {
      v8 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v8 + 40) )
      {
        v9 = _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 24), 0xFFFFFFFF);
        v10 = *(_QWORD *)(v8 + 40);
        v11 = 32LL * ((unsigned int)(v9 - 1) & *(_DWORD *)(v8 + 32));
        *(_DWORD *)(v11 + v10) = 727807091;
        *(_QWORD *)(v11 + v10 + 8) = a2;
        *(_QWORD *)(v11 + v10 + 16) = v2 + 4568;
        *(_QWORD *)(v11 + v10 + 24) = 0LL;
      }
      v12 = *(_QWORD **)(v2 + 4576);
      if ( *v12 != v2 + 4568 )
        __fastfail(3u);
      *v5 = v2 + 4568;
      *(_QWORD *)(a2 + 336) = v12;
      *v12 = v5;
      *(_QWORD *)(v2 + 4576) = v5;
    }
  }
  return (unsigned int)v6;
}
