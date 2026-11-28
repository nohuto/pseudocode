/*
 * XREFs of UQoSUpdatePolicyInternal @ 0x1401830BC
 * Callers:
 *     EQoSDispatchIoctl @ 0x14017F210 (EQoSDispatchIoctl.c)
 *     UQoSUpdatePolicy @ 0x1401830A0 (UQoSUpdatePolicy.c)
 * Callees:
 *     EQoSUpdateActiveStoreNetPolicy @ 0x140152528 (EQoSUpdateActiveStoreNetPolicy.c)
 *     UQoSpParseDescriptor @ 0x1401832C4 (UQoSpParseDescriptor.c)
 *     WPP_SF_dZqSD @ 0x1401847E4 (WPP_SF_dZqSD.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall UQoSUpdatePolicyInternal(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int active; // ebx
  int v9; // r8d
  __int64 v10; // rdx
  size_t Size; // [rsp+20h] [rbp-E0h]
  size_t v13; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+48h] [rbp-B8h] BYREF
  int v15[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v16[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v17[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v18; // [rsp+80h] [rbp-80h]
  __int128 v19; // [rsp+90h] [rbp-70h]
  _OWORD v20[7]; // [rsp+A0h] [rbp-60h] BYREF

  v14 = 0LL;
  LODWORD(v13) = 0;
  *(_OWORD *)v16 = 0LL;
  *(_OWORD *)v15 = 0LL;
  memset(v20, 0, 0x6CuLL);
  *(_OWORD *)v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  active = UQoSpParseDescriptor(a3, a4, (int)v16, (int)v15, (__int64)&v14, (__int64)&v13, v20, (__int64)v17);
  if ( active >= 0 )
  {
    LODWORD(Size) = v13;
    active = EQoSUpdateActiveStoreNetPolicy(
               a2,
               (__int64)v16,
               a1,
               (void *)v14,
               Size,
               (__int128 *)((unsigned __int64)v15 & -(__int64)(*(_QWORD *)&v15[2] != 0LL)),
               v20,
               (__int64)v17);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    if ( a2 )
      v10 = 0LL;
    else
      v10 = a3 + *(_QWORD *)(a3 + 16);
    WPP_SF_dZqSD(*((_QWORD *)WPP_GLOBAL_Control + 3), v10, v9, active, a1 + 40, a2, v10, a4);
  }
  return (unsigned int)active;
}
