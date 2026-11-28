/*
 * XREFs of UQoSCreatePolicyInternal @ 0x1401828E4
 * Callers:
 *     EQoSDispatchIoctl @ 0x14017F210 (EQoSDispatchIoctl.c)
 *     UQoSCreatePolicy @ 0x1401828B0 (UQoSCreatePolicy.c)
 * Callees:
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     EQoSCreateActiveStoreNetPolicy @ 0x14017F930 (EQoSCreateActiveStoreNetPolicy.c)
 *     UQoSpParseDescriptor @ 0x1401832C4 (UQoSpParseDescriptor.c)
 *     WPP_SF_dZZDDq @ 0x1401844F0 (WPP_SF_dZZDDq.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall UQoSCreatePolicyInternal(__int64 a1, int a2, char a3, int a4, int a5, __int64 *a6)
{
  char v10; // di
  char v11; // si
  int active; // ebx
  int v13; // r8d
  size_t Size; // [rsp+20h] [rbp-E0h]
  size_t v16; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+58h] [rbp-A8h] BYREF
  int v18[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+70h] [rbp-90h] BYREF
  int v20[4]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v21[2]; // [rsp+88h] [rbp-78h] BYREF
  __int128 v22; // [rsp+98h] [rbp-68h]
  __int128 v23; // [rsp+A8h] [rbp-58h]
  __int64 v24[14]; // [rsp+C0h] [rbp-40h] BYREF

  v19 = 0LL;
  LODWORD(v16) = 0;
  *(_OWORD *)v18 = 0LL;
  *(_OWORD *)v20 = 0LL;
  memset(v24, 0, 0x6CuLL);
  v10 = 0;
  v17 = 0LL;
  *(_OWORD *)v21 = 0LL;
  v11 = a3 & 1;
  v22 = 0LL;
  v23 = 0LL;
  active = UQoSpParseDescriptor(a4, a5, (int)v18, (int)v20, (__int64)&v19, (__int64)&v16, v24, (__int64)v21);
  if ( active >= 0 )
  {
    if ( !v11 || *(_QWORD *)&v18[2] )
    {
      v13 = 0;
      if ( !v11 )
        v13 = a2;
      LODWORD(Size) = v16;
      active = EQoSCreateActiveStoreNetPolicy(
                 (unsigned __int64)v18 & -(__int64)(*(_QWORD *)&v18[2] != 0LL),
                 a1,
                 v13,
                 (void *)v19,
                 Size,
                 (__int128 *)((unsigned __int64)v20 & -(__int64)(*(_QWORD *)&v20[2] != 0LL)),
                 (__int64)v24,
                 (__int64)v21,
                 &v17);
      if ( active >= 0 && a6 )
      {
        v10 = v17;
        *a6 = v17;
      }
      else
      {
        v10 = v17;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Bu, (__int64)&WPP_cd13e9c6b2de33b347947e0cd4a148bd_Traceguids);
      }
      active = -1073741811;
    }
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_dZZDDq(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      a1 + 40,
      (unsigned __int64)v18 & -(__int64)(*(_QWORD *)&v18[2] != 0LL),
      active,
      a1 + 40,
      (unsigned __int64)v18 & -(__int64)(*(_QWORD *)&v18[2] != 0LL),
      v11,
      a5,
      v10);
  }
  return (unsigned int)active;
}
