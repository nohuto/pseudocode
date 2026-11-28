/*
 * XREFs of FlpSetDirectWolPattern @ 0x1C009548C
 * Callers:
 *     FlSetInterface @ 0x1C00971E0 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C005C258 (RoReferenceEx.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C0096144 (FlpDereferenceWolProviderInterface.c)
 *     FlpNdisRequestUnderReference @ 0x1C0097D48 (FlpNdisRequestUnderReference.c)
 *     FlpInitializeWolPattern @ 0x1C0098EE8 (FlpInitializeWolPattern.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 */

__int64 __fastcall FlpSetDirectWolPattern(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebp
  int v5; // ebx
  _DWORD *v6; // r14
  int v7; // esi
  _DWORD *v9; // rcx
  int v10; // eax
  _DWORD *v11; // rcx
  _DWORD *v12; // [rsp+40h] [rbp-158h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-150h] BYREF
  _DWORD v14[68]; // [rsp+60h] [rbp-138h] BYREF

  v3 = a2;
  v5 = 0;
  memset(v14, 0, 268);
  if ( (!(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3) || *(_DWORD *)(a1 + 1008) == 14)
    && RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
  {
    if ( *(_DWORD *)(a1 + 216) || (*(_DWORD *)(a1 + 712) & 1) == 0 )
    {
      v7 = -1073741637;
      goto LABEL_8;
    }
    v6 = (_DWORD *)(a1 + 816);
    if ( v3 == -50265846 )
    {
      if ( *v6 )
        goto LABEL_7;
      FlpInitializeWolPattern(v14, 6LL, &BitMapHeader, &v12);
      v9 = v12;
      *v12 = *(_DWORD *)(a1 + 1264);
      *((_WORD *)v9 + 2) = *(_WORD *)(a1 + 1268);
      RtlSetBits(&BitMapHeader, 0, 6u);
      v10 = 206;
      v14[2] = 70;
      v11 = v14;
    }
    else
    {
      if ( !*v6 )
      {
LABEL_7:
        v7 = 0;
LABEL_8:
        FlpDereferenceWolProviderInterface(a1);
        return (unsigned int)v7;
      }
      v10 = 4;
      v11 = (_DWORD *)(a1 + 816);
    }
    v7 = FlpNdisRequestUnderReference(a1, 0, 1, v3, (__int64)v11, v10, 0LL);
    if ( v7 >= 0 )
    {
      if ( v3 == -50265846 )
        v5 = v14[37];
      *v6 = v5;
    }
    else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        13LL,
        &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
        *(unsigned int *)(a1 + 936),
        v7);
    }
    goto LABEL_8;
  }
  return 3221225473LL;
}
