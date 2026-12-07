/*
 * XREFs of UQoSUpdatePolicyInternal
 * Callers:
 *     EQoSDispatchIoctl
 *     UQoSUpdatePolicy
 * Callees:
 *     __security_check_cookie
 *     EQoSUpdateActiveStoreNetPolicy
 *     memset
 *     UQoSpParseDescriptor
 *     WPP_SF_dZqSD
 */

__int64 __fastcall UQoSUpdatePolicyInternal(__int64 a1, _QWORD *a2, __int64 a3, unsigned int a4)
{
  int active; // ebx
  __int64 v9; // r8
  __int64 v10; // rdx
  size_t Size; // [rsp+20h] [rbp-E0h]
  __int64 v13; // [rsp+38h] [rbp-C8h]
  size_t v14; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h] BYREF
  int v16[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v17[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v18[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v19; // [rsp+80h] [rbp-80h]
  __int128 v20; // [rsp+90h] [rbp-70h]
  char v21[112]; // [rsp+A0h] [rbp-60h] BYREF

  v15 = 0LL;
  LODWORD(v14) = 0;
  *(_OWORD *)v17 = 0LL;
  *(_OWORD *)v16 = 0LL;
  memset(v21, 0, 0x6CuLL);
  *(_OWORD *)v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  active = UQoSpParseDescriptor(a3, a4, (__int64)v17, (__int64)v16, &v15, &v14, v21, (__int64)v18);
  if ( active >= 0 )
  {
    LODWORD(Size) = v14;
    active = EQoSUpdateActiveStoreNetPolicy(
               a2,
               (const void **)v17,
               a1,
               (void *)v15,
               Size,
               (unsigned __int16 *)((unsigned __int64)v16 & -(__int64)(*(_QWORD *)&v16[2] != 0LL)),
               v21,
               v18);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
  {
    if ( a2 )
    {
      v10 = 0LL;
    }
    else
    {
      v10 = a3 + *(_QWORD *)(a3 + 16);
    }
    LODWORD(v13) = a4;
    WPP_SF_dZqSD(WPP_GLOBAL_Control->Logger, v10, v9, active, (unsigned __int16 *)(a1 + 40), a2, v10, v13);
  }
  return (unsigned int)active;
}
