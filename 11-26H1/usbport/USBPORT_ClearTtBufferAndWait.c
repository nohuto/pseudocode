/*
 * XREFs of USBPORT_ClearTtBufferAndWait @ 0x18001EFC0
 * Callers:
 *     USBPORT_CloseEndpoint @ 0x18001D430 (USBPORT_CloseEndpoint.c)
 * Callees:
 *     USBPORT_ClearTtBuffer @ 0x180027620 (USBPORT_ClearTtBuffer.c)
 */

int __fastcall USBPORT_ClearTtBufferAndWait(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  bool v4; // zf
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct _KEVENT Object; // [rsp+30h] [rbp-28h] BYREF

  LODWORD(v3) = 0;
  v4 = (*(_DWORD *)(a3 + 32) & 0x1000) == 0;
  memset(&Object, 0, sizeof(Object));
  if ( !v4 )
  {
    KeInitializeEvent(&Object, NotificationEvent, 0);
    LODWORD(v3) = USBPORT_ClearTtBuffer(a1, a2, a3, &Object);
    if ( (_DWORD)v3 == 259 )
    {
      v8 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v8 + 40) )
      {
        v9 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32);
        v10 = *(_QWORD *)(v8 + 40);
        v9 *= 32LL;
        *(_DWORD *)(v9 + v10) = 827815028;
        *(_QWORD *)(v9 + v10 + 8) = 0LL;
        *(_QWORD *)(v9 + v10 + 16) = 0LL;
        *(_QWORD *)(v9 + v10 + 24) = 0LL;
      }
      LODWORD(v3) = KeWaitForSingleObject(&Object, Suspended, 0, 0, 0LL);
      v11 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v11 + 40) )
      {
        v12 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32);
        v3 = *(_QWORD *)(v11 + 40);
        v12 *= 32LL;
        *(_DWORD *)(v12 + v3) = 844592244;
        *(_QWORD *)(v12 + v3 + 8) = 0LL;
        *(_QWORD *)(v12 + v3 + 16) = 0LL;
        *(_QWORD *)(v12 + v3 + 24) = 0LL;
      }
    }
  }
  return v3;
}
